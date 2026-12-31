/* Camera, rolagem, montagem do mapa, carga da fase, VBlank
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x18AF8 camera_executa */
void camera_executa(void)

{
  camera_estado_A();
  sub_18b3c();
  camera_estado_B();
  sub_18b3c();
  _DAT_ffffe00a = 0;
  _DAT_ffffe016 = 0;
  _DAT_ffffe10a = 0;
  _DAT_ffffe116 = 0;
  return;
}

/* 0x18B3C  */
void sub_18b3c(void)

{
  short sVar1;
  int in_A1;
  int extraout_A1;
  int extraout_A1_00;
  undefined2 *unaff_A4;
  int iVar2;
  
  if (*(char *)(in_A1 + 0xb3) == '\0') {
    iVar2 = in_A1 + 0x46;
    sVar1 = *(short *)(in_A1 + 0x44);
    do {
      if (((*(ushort *)(iVar2 + 0xc) ^ *(ushort *)(iVar2 + 10)) & 0xfff0) != 0) {
        mapa_calcula_endereco();
        mapa_monta_coluna();
        in_A1 = extraout_A1;
      }
      iVar2 = iVar2 + 0x12;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    *unaff_A4 = 0;
    iVar2 = in_A1 + 0x46;
    sVar1 = *(short *)(in_A1 + 0x44);
    do {
      if (*(char *)(in_A1 + 0xb2) != '\0') {
        return;
      }
      if (((*(ushort *)(iVar2 + 0x10) ^ *(ushort *)(iVar2 + 0xe)) & 0xfff0) != 0) {
        mapa_calcula_endereco();
        mapa_monta_linha();
        in_A1 = extraout_A1_00;
      }
      iVar2 = iVar2 + 0x12;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x18B8A  */
undefined2 sub_18b8a(void)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined2 uVar3;
  short unaff_D7w;
  short sVar4;
  int extraout_A1;
  int extraout_A1_00;
  int iVar5;
  undefined2 *unaff_A4;
  int unaff_A6;
  int iVar6;
  
  do {
    mapa_calcula_endereco();
    uVar3 = mapa_monta_coluna();
    iVar6 = unaff_A6;
    do {
      unaff_A6 = iVar6 + 0x12;
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == -1) {
        *unaff_A4 = 0;
        iVar6 = extraout_A1 + 0x46;
        sVar4 = *(short *)(extraout_A1 + 0x44);
        iVar5 = extraout_A1;
        do {
          if (*(char *)(iVar5 + 0xb2) != '\0') {
            return uVar3;
          }
          uVar3 = 0;
          if (((*(ushort *)(iVar6 + 0x10) ^ *(ushort *)(iVar6 + 0xe)) & 0xfff0) != 0) {
            mapa_calcula_endereco();
            uVar3 = mapa_monta_linha();
            iVar5 = extraout_A1_00;
          }
          iVar6 = iVar6 + 0x12;
          sVar4 = sVar4 + -1;
        } while (sVar4 != -1);
        return uVar3;
      }
      puVar1 = (ushort *)(iVar6 + 0x1c);
      puVar2 = (ushort *)(iVar6 + 0x1e);
      uVar3 = 0;
      iVar6 = unaff_A6;
    } while (((*puVar2 ^ *puVar1) & 0xfff0) == 0);
  } while( true );
}

/* 0x18BF0  */
undefined2 sub_18bf0(void)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined2 uVar3;
  short unaff_D7w;
  int extraout_A1;
  int unaff_A6;
  int iVar4;
  
  do {
    mapa_calcula_endereco();
    uVar3 = mapa_monta_linha();
    iVar4 = unaff_A6;
    do {
      unaff_A6 = iVar4 + 0x12;
      unaff_D7w = unaff_D7w + -1;
      if ((unaff_D7w == -1) || (*(char *)(extraout_A1 + 0xb2) != '\0')) {
        return uVar3;
      }
      puVar1 = (ushort *)(iVar4 + 0x20);
      puVar2 = (ushort *)(iVar4 + 0x22);
      uVar3 = 0;
      iVar4 = unaff_A6;
    } while (((*puVar2 ^ *puVar1) & 0xfff0) == 0);
  } while( true );
}

/* 0x18C22 camera_estado_A */
void camera_estado_A(void)

{
  short *in_A1;
  
                    /* WARNING: Could not recover jumptable at 0x00018c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(*in_A1 * 2) + 0x18c34) + 0x18c34))();
  return;
}

/* 0x18C26  */
void sub_18c26(void)

{
  short *in_A1;
  int unaff_A5;
  
                    /* WARNING: Could not recover jumptable at 0x00018c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(unaff_A5 + *(short *)(unaff_A5 + (short)(*in_A1 * 2))))();
  return;
}

/* 0x18C4A  */
void sub_18c4a(void)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int extraout_A1;
  undefined1 *extraout_A1_00;
  short *psVar6;
  short *psVar7;
  undefined2 *puVar8;
  short *psVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  
  cena_avanca();
  sub_192a4();
  sub_19282();
  sub_18f5c();
  if (DAT_fffffa56 != '\0') {
    *(undefined4 *)(extraout_A1 + 10) = 0xfffc0000;
  }
  sub_19074();
  psVar6 = (short *)0xff5000;
  sVar5 = *(short *)(extraout_A1_00 + 2);
  sVar4 = *(short *)(extraout_A1_00 + 0x44);
  psVar9 = (short *)(extraout_A1_00 + 0x46);
  do {
    while( true ) {
      sVar3 = *psVar9 * 2 + 1;
      if ((_fase == 4) && (extraout_A1_00 == &camera_B)) break;
      psVar9[6] = psVar9[5];
      sVar2 = (short)(((int)sVar5 * (int)psVar9[3]) / (int)psVar9[4]);
      psVar9[5] = sVar2;
      psVar7 = psVar9 + 8;
      psVar9[7] = *(short *)(extraout_A1_00 + 0xe);
      psVar9 = psVar9 + 9;
      *psVar7 = *(short *)(extraout_A1_00 + 0x12);
      psVar7 = psVar6;
      do {
        psVar6 = psVar7 + 1;
        *psVar7 = -sVar2;
        sVar3 = sVar3 + -1;
        psVar7 = psVar6;
      } while (sVar3 != -1);
      sVar4 = sVar4 + -1;
      if (sVar4 == -1) {
        if (_fase != 2) {
          return;
        }
        puVar8 = (undefined2 *)0xff5000;
        puVar10 = (undefined2 *)0xff5a00;
        if (extraout_A1_00 != (undefined1 *)0xffffe000) {
          puVar8 = (undefined2 *)0xff5400;
          puVar10 = (undefined2 *)0xff5800;
        }
        if (_camera_y != 0) {
          puVar10 = puVar10 + -3;
        }
        sVar5 = 0x1f;
        do {
          uVar1 = *puVar8;
          *puVar10 = uVar1;
          puVar10[1] = uVar1;
          puVar10[2] = uVar1;
          puVar10[3] = uVar1;
          puVar10[4] = uVar1;
          puVar10[5] = uVar1;
          puVar11 = puVar10 + 7;
          puVar10[6] = uVar1;
          puVar10 = puVar10 + 8;
          *puVar11 = uVar1;
          sVar5 = sVar5 + -1;
          puVar8 = puVar8 + 1;
        } while (sVar5 != -1);
        return;
      }
    }
    sVar5 = _camera_x - _DAT_ffffe006;
    sVar2 = *(short *)((short)(sVar4 * 2) + 0x19196);
    psVar7 = psVar9 + 5;
    psVar9[6] = *psVar7;
    sVar2 = (short)(((int)(short)(sVar5 + sVar2) * (int)psVar9[3]) / (int)psVar9[4]);
    *psVar7 = sVar2 + *psVar7;
    psVar7 = psVar9 + 8;
    psVar9[7] = _DAT_ffffe10e;
    psVar9 = psVar9 + 9;
    *psVar7 = _DAT_ffffe112;
    psVar7 = psVar6;
    do {
      psVar6 = psVar7 + 1;
      *psVar7 = *psVar7 - sVar2;
      sVar3 = sVar3 + -1;
      psVar7 = psVar6;
    } while (sVar3 != -1);
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  _DAT_ffffe1ae = _DAT_ffffe1aa + _DAT_ffffe1ae;
  DAT_ffffe1a8 = DAT_ffffe1a8 + -1;
  if (DAT_ffffe1a8 == '\0') {
    DAT_ffffe1a8 = cRamffffe1a9;
    _DAT_ffffe1aa = -_DAT_ffffe1aa;
  }
  _DAT_ffffe012 = _camera_y;
  _camera_y = _DAT_ffffe1ae + _camera_y;
  return;
}

/* 0x18C70  */
void sub_18c70(void)

{
  int extraout_A1;
  
  cena_avanca();
  sub_192a4();
  sub_19282();
  sub_18f5c();
  sub_19074();
  *(undefined2 *)(extraout_A1 + 0x50) = *(undefined2 *)(extraout_A1 + 2);
  *(undefined2 *)(extraout_A1 + 0x52) = *(undefined2 *)(extraout_A1 + 6);
  return;
}

/* 0x18C92  */
void sub_18c92(void)

{
  int extraout_A1;
  
  sub_18eca();
  sub_18f32();
  sub_18f5c();
  sub_18fe8();
  sub_19074();
  sub_190aa();
  *(undefined2 *)(extraout_A1 + 0x50) = *(undefined2 *)(extraout_A1 + 2);
  *(undefined2 *)(extraout_A1 + 0x52) = *(undefined2 *)(extraout_A1 + 6);
  *(undefined2 *)(extraout_A1 + 0x54) = *(undefined2 *)(extraout_A1 + 0xe);
  *(undefined2 *)(extraout_A1 + 0x56) = *(undefined2 *)(extraout_A1 + 0x12);
  return;
}

/* 0x18CC4  */
void sub_18cc4(void)

{
  short sVar1;
  int in_A1;
  int extraout_A1;
  undefined4 extraout_A1_00;
  undefined1 *unaff_A6;
  
  *(undefined4 *)(in_A1 + 10) = 0xfff00000;
  sub_19074();
  sub_190e0();
  if ((DAT_fffffa1d == '\0') &&
     (*(ushort *)(extraout_A1 + 2) <= (ushort)(*(short *)(extraout_A1 + 0x8c) - 0x200U))) {
    sub_07ebe();
    sVar1 = sub_103d0(extraout_A1_00);
    *unaff_A6 = 5;
    *(undefined2 *)(unaff_A6 + 0x14) = 0x40;
    *(undefined2 *)(unaff_A6 + 0x18) = 0xa8;
    if (_fase == 3) {
      *(undefined2 *)(unaff_A6 + 0x14) = 0x20;
    }
    DAT_fffffa1d = '\x01';
    sVar1 = sVar1 + -0x140;
    if (_fase == 6) {
      *(short *)(unaff_A6 + 0x18) = (0x500 - _DAT_ffffe190) + *(short *)(unaff_A6 + 0x18);
      sVar1 = -0x40;
    }
    *(short *)(unaff_A6 + 0x10) = sVar1;
  }
  return;
}

/* 0x18CD4  */
void sub_18cd4(void)

{
  short sVar1;
  int in_A1;
  undefined4 extraout_A1;
  undefined1 *unaff_A6;
  
  if ((DAT_fffffa1d == '\0') &&
     (*(ushort *)(in_A1 + 2) <= (ushort)(*(short *)(in_A1 + 0x8c) - 0x200U))) {
    sub_07ebe();
    sVar1 = sub_103d0(extraout_A1);
    *unaff_A6 = 5;
    *(undefined2 *)(unaff_A6 + 0x14) = 0x40;
    *(undefined2 *)(unaff_A6 + 0x18) = 0xa8;
    if (_fase == 3) {
      *(undefined2 *)(unaff_A6 + 0x14) = 0x20;
    }
    DAT_fffffa1d = '\x01';
    sVar1 = sVar1 + -0x140;
    if (_fase == 6) {
      *(short *)(unaff_A6 + 0x18) = (0x500 - _DAT_ffffe190) + *(short *)(unaff_A6 + 0x18);
      sVar1 = -0x40;
    }
    *(short *)(unaff_A6 + 0x10) = sVar1;
  }
  return;
}

/* 0x18D46  */
void sub_18d46(void)

{
  short sVar1;
  undefined4 extraout_A1;
  int in_A1;
  int extraout_A1_00;
  undefined1 *unaff_A6;
  
  *(undefined4 *)(in_A1 + 10) = 0xfff00000;
  sub_19074();
  *(undefined2 *)(extraout_A1_00 + 0x50) = *(undefined2 *)(extraout_A1_00 + 2);
  *(undefined2 *)(extraout_A1_00 + 0x52) = *(undefined2 *)(extraout_A1_00 + 6);
  if ((DAT_fffffa1d == '\0') &&
     (*(ushort *)(extraout_A1_00 + 2) <= (ushort)(*(short *)(extraout_A1_00 + 0x8c) - 0x200U))) {
    sub_07ebe();
    sVar1 = sub_103d0(extraout_A1);
    *unaff_A6 = 5;
    *(undefined2 *)(unaff_A6 + 0x14) = 0x40;
    *(undefined2 *)(unaff_A6 + 0x18) = 0xa8;
    if (_fase == 3) {
      *(undefined2 *)(unaff_A6 + 0x14) = 0x20;
    }
    DAT_fffffa1d = '\x01';
    sVar1 = sVar1 + -0x140;
    if (_fase == 6) {
      *(short *)(unaff_A6 + 0x18) = (0x500 - _DAT_ffffe190) + *(short *)(unaff_A6 + 0x18);
      sVar1 = -0x40;
    }
    *(short *)(unaff_A6 + 0x10) = sVar1;
  }
  return;
}

/* 0x18D62  */
void sub_18d62(void)

{
  int in_A1;
  int extraout_A1;
  
  *(int *)(in_A1 + 10) = _DAT_ffffe102 - _DAT_ffffe106;
  *(int *)(in_A1 + 0x16) = _DAT_ffffe10e - _DAT_ffffe112;
  sub_19074();
  sub_194e4();
  *(undefined2 *)(extraout_A1 + 0x50) = *(undefined2 *)(extraout_A1 + 2);
  *(undefined2 *)(extraout_A1 + 0x52) = *(undefined2 *)(extraout_A1 + 6);
  *(undefined2 *)(extraout_A1 + 0x54) = *(undefined2 *)(extraout_A1 + 0xe);
  *(undefined2 *)(extraout_A1 + 0x56) = *(undefined2 *)(extraout_A1 + 0x12);
  if ((*(char *)(extraout_A1 + 0xa6) != '\0') &&
     (*(undefined4 *)(extraout_A1 + 0x22) = *(undefined4 *)(extraout_A1 + 0xe),
     *(ushort *)(extraout_A1 + 0xe) < 8)) {
    *(undefined1 *)(extraout_A1 + 0xa6) = 0;
    *(undefined4 *)(extraout_A1 + 0x22) = 0;
    *(undefined4 *)(extraout_A1 + 0xe) = 0;
    _camera_A = 3;
  }
  return;
}

/* 0x18DC2  */
void sub_18dc2(void)

{
  undefined1 uVar1;
  int in_A1;
  undefined2 *extraout_A1;
  undefined2 *extraout_A1_00;
  undefined2 *puVar2;
  int extraout_A1_01;
  undefined1 *unaff_A6;
  
  *(undefined4 *)(in_A1 + 10) = 0x100000;
  sub_19074();
  sub_190e0();
  puVar2 = extraout_A1;
  if (DAT_fffffa1d != '\0') {
    sub_18e3c();
    puVar2 = extraout_A1_00;
  }
  if ((ushort)puVar2[0x46] <= (ushort)puVar2[1]) {
    *(undefined4 *)(puVar2 + 0xd) = *(undefined4 *)(puVar2 + 0x4b);
    *(undefined4 *)(puVar2 + 0xf) = *(undefined4 *)(puVar2 + 0x4d);
    *(undefined4 *)(puVar2 + 0x11) = *(undefined4 *)(puVar2 + 0x4f);
    *(undefined4 *)(puVar2 + 0x13) = *(undefined4 *)(puVar2 + 0x51);
    *puVar2 = puVar2[0x4a];
    sub_07ebe();
    uVar1 = 0xe;
    if (DAT_fffffa1c != '\0') {
      uVar1 = 0xd;
    }
    *unaff_A6 = uVar1;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A1_01 + 2);
  }
  return;
}

/* 0x18DD2  */
void sub_18dd2(void)

{
  undefined1 uVar1;
  undefined2 *in_A1;
  undefined2 *extraout_A1;
  int extraout_A1_00;
  undefined1 *unaff_A6;
  
  if (DAT_fffffa1d != '\0') {
    sub_18e3c();
    in_A1 = extraout_A1;
  }
  if ((ushort)in_A1[0x46] <= (ushort)in_A1[1]) {
    *(undefined4 *)(in_A1 + 0xd) = *(undefined4 *)(in_A1 + 0x4b);
    *(undefined4 *)(in_A1 + 0xf) = *(undefined4 *)(in_A1 + 0x4d);
    *(undefined4 *)(in_A1 + 0x11) = *(undefined4 *)(in_A1 + 0x4f);
    *(undefined4 *)(in_A1 + 0x13) = *(undefined4 *)(in_A1 + 0x51);
    *in_A1 = in_A1[0x4a];
    sub_07ebe();
    uVar1 = 0xe;
    if (DAT_fffffa1c != '\0') {
      uVar1 = 0xd;
    }
    *unaff_A6 = uVar1;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A1_00 + 2);
  }
  return;
}

/* 0x18E20  */
void sub_18e20(void)

{
  undefined1 uVar1;
  undefined2 *extraout_A1;
  undefined2 *puVar2;
  int extraout_A1_00;
  int in_A1;
  undefined2 *extraout_A1_01;
  undefined1 *unaff_A6;
  
  *(undefined4 *)(in_A1 + 10) = 0x100000;
  sub_19074();
  extraout_A1_01[0x28] = extraout_A1_01[1];
  extraout_A1_01[0x29] = extraout_A1_01[3];
  puVar2 = extraout_A1_01;
  if (DAT_fffffa1d != '\0') {
    sub_18e3c();
    puVar2 = extraout_A1;
  }
  if ((ushort)puVar2[0x46] <= (ushort)puVar2[1]) {
    *(undefined4 *)(puVar2 + 0xd) = *(undefined4 *)(puVar2 + 0x4b);
    *(undefined4 *)(puVar2 + 0xf) = *(undefined4 *)(puVar2 + 0x4d);
    *(undefined4 *)(puVar2 + 0x11) = *(undefined4 *)(puVar2 + 0x4f);
    *(undefined4 *)(puVar2 + 0x13) = *(undefined4 *)(puVar2 + 0x51);
    *puVar2 = puVar2[0x4a];
    sub_07ebe();
    uVar1 = 0xe;
    if (DAT_fffffa1c != '\0') {
      uVar1 = 0xd;
    }
    *unaff_A6 = uVar1;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A1_00 + 2);
  }
  return;
}

/* 0x18E3C  */
void sub_18e3c(void)

{
  short sVar1;
  ushort uVar2;
  int *piVar3;
  short *psVar4;
  int in_A1;
  int *piVar5;
  int *piVar6;
  
  if ((_plc_fila != 0) ||
     (paleta_suja = 1, *(ushort *)(in_A1 + 2) < (ushort)(*(short *)(in_A1 + 0x8c) - 0x220U))) {
    return;
  }
  DAT_fffffa1d = 0;
  if ((DAT_fffffa05 & 0x40) == 0) {
    sub_10454();
    if (DAT_fffffa63 == 0) {
      if (DAT_fffffa61 == '\0') {
        return;
      }
      uVar2 = (ushort)(byte)(DAT_fffffa61 - 1) * 3 + 0xc;
      goto plc_enfileira;
    }
  }
  else {
    sub_10454();
    if (_fase == 4) {
      DAT_fffffa5a = 1;
      return;
    }
  }
  uVar2 = (ushort)DAT_fffffa63;
plc_enfileira:
  psVar4 = (short *)(*(short *)((short)(uVar2 * 2) + 0x8672) + 0x8672);
  for (piVar5 = (int *)&plc_fila; *piVar5 != 0; piVar5 = (int *)((int)piVar5 + 6)) {
  }
  sVar1 = *psVar4;
  if (-1 < sVar1) {
    do {
      piVar3 = (int *)(psVar4 + 1);
      psVar4 = psVar4 + 3;
      piVar6 = piVar5 + 1;
      *piVar5 = *piVar3;
      piVar5 = (int *)((int)piVar5 + 6);
      *(short *)piVar6 = *psVar4;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x18EBC  */
void sub_18ebc(void)

{
  short sVar1;
  short in_D0w;
  int *piVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  
  psVar3 = (short *)(*(short *)((short)(in_D0w * 2) + 0x8672) + 0x8672);
  for (piVar4 = (int *)&plc_fila; *piVar4 != 0; piVar4 = (int *)((int)piVar4 + 6)) {
  }
  sVar1 = *psVar3;
  if (-1 < sVar1) {
    do {
      piVar2 = (int *)(psVar3 + 1);
      psVar3 = psVar3 + 3;
      piVar5 = piVar4 + 1;
      *piVar4 = *piVar2;
      piVar4 = (int *)((int)piVar4 + 6);
      *(short *)piVar5 = *psVar3;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x18ECA  */
void sub_18eca(void)

{
  int in_A1;
  
  if ((DAT_fffffa14 != '\0') && (DAT_fffffa12 = DAT_fffffa12 + -1, DAT_fffffa12 == '\0')) {
    DAT_fffffa12 = DAT_fffffa13;
    _DAT_fffffb36 = _DAT_fffffb36 + 1;
    if (_DAT_fffffb36 < 3) {
      DAT_fffffa27 = 1;
      *(short *)(in_A1 + 0xe) =
           *(short *)((short)(_DAT_fffffb36 * 2) + 0x18f2c) + *(short *)(in_A1 + 0xe);
    }
    else {
      DAT_fffffa14 = '\0';
      if (DAT_fffffa16 == '\0') {
        DAT_fffffa16 = 1;
        DAT_fffffa15 = 1;
        _DAT_ffffe126 = *(undefined2 *)((short)(_cena * 2) + 0x18f20);
        return;
      }
    }
  }
  return;
}

/* 0x18F32  */
void sub_18f32(void)

{
  byte bVar1;
  
  bVar1 = DAT_fffffa0d & 1;
  DAT_fffffa0d = DAT_fffffa0d & 0xfe;
  if (bVar1 != 0) {
    _cena = _cena + 1;
    DAT_fffffa14 = 1;
    _DAT_fffffa12 = 0x202;
    _DAT_fffffb36 = 0;
    DAT_fffffa16 = 0;
    _DAT_fffffc20 = 0;
    _DAT_fffffb00 = 0x40;
    if (_fase < 4) {
      if (2 < _cena) {
        _DAT_fffffb00 = 0x50;
      }
    }
    else {
      _DAT_fffffb00 = 0x50;
      if (_fase == 7) {
        _DAT_fffffb00 = 0x60;
      }
      else if (4 < _cena) {
        _DAT_fffffb00 = 0x50;
      }
    }
    _tempo_divisor = 0x5a;
    sub_10ccc();
    return;
  }
  return;
}

/* 0x18F5C  */
void sub_18f5c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int in_A1;
  
  if (jogadores_ativos == 3) {
    uVar1 = _DAT_ffffb828;
    uVar3 = _DAT_ffffb8a8;
    if (_DAT_ffffb828 < _DAT_ffffb8a8) {
      uVar1 = _DAT_ffffb8a8;
      uVar3 = _DAT_ffffb828;
    }
    uVar2 = uVar1 + 0xfed00000;
    if (uVar1 < 0x1300000) {
      if (0x10fffff < uVar3) {
        return;
      }
      if ((int)uVar2 < (int)(uVar3 + 0xfef00000)) {
        uVar2 = uVar3 + 0xfef00000;
      }
    }
    else {
      if (uVar3 < 0x1100000) {
        return;
      }
      if (uVar3 + 0xfef00000 <= uVar2) {
        uVar2 = uVar3 + 0xfef00000;
      }
    }
  }
  else {
    uVar1 = _DAT_ffffb828;
    if (((jogadores_ativos & 1) == 0) && (uVar1 = _DAT_ffffb8a8, (jogadores_ativos & 2) == 0)) {
      return;
    }
    uVar2 = uVar1 + 0xfef00000;
    if ((0x10fffff < uVar1) && (uVar2 = uVar1 + 0xfed00000, uVar1 < 0x1300000)) {
      return;
    }
  }
  uVar1 = 0xfffd0000;
  if (((int)uVar2 < -0x30000) || (uVar1 = 0x30000, 0x30000 < (int)uVar2)) {
    uVar2 = uVar1;
  }
  *(uint *)(in_A1 + 10) = uVar2;
  return;
}

/* 0x18FCC  */
void sub_18fcc(void)

{
  int iVar1;
  int in_D0;
  int in_A1;
  
  iVar1 = -0x30000;
  if ((in_D0 < -0x30000) || (iVar1 = 0x30000, 0x30000 < in_D0)) {
    in_D0 = iVar1;
  }
  *(int *)(in_A1 + 10) = in_D0;
  return;
}

/* 0x18FE8  */
void sub_18fe8(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int in_A1;
  
  if (jogadores_ativos == 3) {
    uVar1 = _DAT_ffffb82c;
    uVar3 = _DAT_ffffb8ac;
    if (_DAT_ffffb82c < _DAT_ffffb8ac) {
      uVar1 = _DAT_ffffb8ac;
      uVar3 = _DAT_ffffb82c;
    }
    uVar2 = uVar1 - 0xa80000;
    if ((uVar1 < 0xa80000) || (uVar3 < 0x780000)) {
      if (0x77ffff < uVar3) {
        return;
      }
      if ((int)uVar2 < (int)(uVar3 - 0x780000)) {
        uVar2 = uVar3 - 0x780000;
      }
    }
    else if (uVar3 - 0x780000 <= uVar2) {
      uVar2 = uVar3 - 0x780000;
    }
  }
  else {
    uVar1 = _DAT_ffffb82c;
    if (((jogadores_ativos & 1) == 0) && (uVar1 = _DAT_ffffb8ac, (jogadores_ativos & 2) == 0)) {
      return;
    }
    uVar2 = uVar1 - 0x780000;
    if ((0x77ffff < uVar1) && (uVar2 = uVar1 - 0xa80000, uVar1 < 0xa80000)) {
      return;
    }
  }
  uVar1 = 0xfffc0000;
  if (((int)uVar2 < -0x40000) || (uVar1 = 0x40000, 0x40000 < (int)uVar2)) {
    uVar2 = uVar1;
  }
  *(uint *)(in_A1 + 0x16) = uVar2;
  return;
}

/* 0x19058  */
void sub_19058(void)

{
  int iVar1;
  int in_D0;
  int in_A1;
  
  iVar1 = -0x40000;
  if ((in_D0 < -0x40000) || (iVar1 = 0x40000, 0x40000 < in_D0)) {
    in_D0 = iVar1;
  }
  *(int *)(in_A1 + 0x16) = in_D0;
  return;
}

/* 0x19074  */
void sub_19074(void)

{
  int iVar1;
  int in_A1;
  
  *(undefined4 *)(in_A1 + 6) = *(undefined4 *)(in_A1 + 2);
  *(int *)(in_A1 + 2) = *(int *)(in_A1 + 10) + *(int *)(in_A1 + 2);
  iVar1 = *(int *)(in_A1 + 0x1e);
  if ((*(int *)(in_A1 + 2) <= *(int *)(in_A1 + 0x1e)) ||
     (iVar1 = *(int *)(in_A1 + 0x1a), *(int *)(in_A1 + 0x1a) <= *(int *)(in_A1 + 2))) {
    *(int *)(in_A1 + 2) = iVar1;
  }
  *(ushort *)(in_A1 + 2) = *(ushort *)(in_A1 + 2) & 0x3fff;
  *(ushort *)(in_A1 + 6) = *(ushort *)(in_A1 + 6) & 0x3fff;
  return;
}

/* 0x190AA  */
void sub_190aa(void)

{
  int in_A1;
  
  *(undefined4 *)(in_A1 + 0x12) = *(undefined4 *)(in_A1 + 0xe);
  *(int *)(in_A1 + 0xe) = *(int *)(in_A1 + 0x16) + *(int *)(in_A1 + 0xe);
  if ((*(int *)(in_A1 + 0xe) <= *(int *)(in_A1 + 0x26)) ||
     (*(int *)(in_A1 + 0x22) <= *(int *)(in_A1 + 0xe))) {
    *(undefined4 *)(in_A1 + 0xe) = *(undefined4 *)(in_A1 + 0x12);
  }
  *(ushort *)(in_A1 + 2) = *(ushort *)(in_A1 + 2) & 0x3fff;
  *(ushort *)(in_A1 + 6) = *(ushort *)(in_A1 + 6) & 0x3fff;
  return;
}

/* 0x190E0  */
void sub_190e0(void)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined1 *in_A1;
  short *psVar6;
  short *psVar7;
  undefined2 *puVar8;
  short *psVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  
  psVar6 = (short *)0xff5000;
  sVar5 = *(short *)(in_A1 + 2);
  sVar4 = *(short *)(in_A1 + 0x44);
  psVar9 = (short *)(in_A1 + 0x46);
  do {
    while( true ) {
      sVar3 = *psVar9 * 2 + 1;
      if ((_fase == 4) && (in_A1 == &camera_B)) break;
      psVar9[6] = psVar9[5];
      sVar2 = (short)(((int)sVar5 * (int)psVar9[3]) / (int)psVar9[4]);
      psVar9[5] = sVar2;
      psVar7 = psVar9 + 8;
      psVar9[7] = *(short *)(in_A1 + 0xe);
      psVar9 = psVar9 + 9;
      *psVar7 = *(short *)(in_A1 + 0x12);
      psVar7 = psVar6;
      do {
        psVar6 = psVar7 + 1;
        *psVar7 = -sVar2;
        sVar3 = sVar3 + -1;
        psVar7 = psVar6;
      } while (sVar3 != -1);
      sVar4 = sVar4 + -1;
      if (sVar4 == -1) {
        if (_fase != 2) {
          return;
        }
        puVar8 = (undefined2 *)0xff5000;
        puVar10 = (undefined2 *)0xff5a00;
        if (in_A1 != (undefined1 *)0xffffe000) {
          puVar8 = (undefined2 *)0xff5400;
          puVar10 = (undefined2 *)0xff5800;
        }
        if (_camera_y != 0) {
          puVar10 = puVar10 + -3;
        }
        sVar5 = 0x1f;
        do {
          uVar1 = *puVar8;
          *puVar10 = uVar1;
          puVar10[1] = uVar1;
          puVar10[2] = uVar1;
          puVar10[3] = uVar1;
          puVar10[4] = uVar1;
          puVar10[5] = uVar1;
          puVar11 = puVar10 + 7;
          puVar10[6] = uVar1;
          puVar10 = puVar10 + 8;
          *puVar11 = uVar1;
          sVar5 = sVar5 + -1;
          puVar8 = puVar8 + 1;
        } while (sVar5 != -1);
        return;
      }
    }
    sVar5 = _camera_x - _DAT_ffffe006;
    sVar2 = *(short *)((short)(sVar4 * 2) + 0x19196);
    psVar7 = psVar9 + 5;
    psVar9[6] = *psVar7;
    sVar2 = (short)(((int)(short)(sVar5 + sVar2) * (int)psVar9[3]) / (int)psVar9[4]);
    *psVar7 = sVar2 + *psVar7;
    psVar7 = psVar9 + 8;
    psVar9[7] = _DAT_ffffe10e;
    psVar9 = psVar9 + 9;
    *psVar7 = _DAT_ffffe112;
    psVar7 = psVar6;
    do {
      psVar6 = psVar7 + 1;
      *psVar7 = *psVar7 - sVar2;
      sVar3 = sVar3 + -1;
      psVar7 = psVar6;
    } while (sVar3 != -1);
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  _DAT_ffffe1ae = _DAT_ffffe1aa + _DAT_ffffe1ae;
  DAT_ffffe1a8 = DAT_ffffe1a8 + -1;
  if (DAT_ffffe1a8 == '\0') {
    DAT_ffffe1a8 = cRamffffe1a9;
    _DAT_ffffe1aa = -_DAT_ffffe1aa;
  }
  _DAT_ffffe012 = _camera_y;
  _camera_y = _DAT_ffffe1ae + _camera_y;
  return;
}

/* 0x190EA  */
void sub_190ea(void)

{
  undefined2 uVar1;
  short in_D0w;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined1 *in_A1;
  short *unaff_A2;
  short *psVar5;
  undefined2 *puVar6;
  short *psVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  
  sVar4 = *(short *)(in_A1 + 0x44);
  psVar7 = (short *)(in_A1 + 0x46);
  do {
    while( true ) {
      sVar3 = *psVar7 * 2 + 1;
      if ((_fase == 4) && (in_A1 == &camera_B)) break;
      psVar7[6] = psVar7[5];
      sVar2 = (short)(((int)in_D0w * (int)psVar7[3]) / (int)psVar7[4]);
      psVar7[5] = sVar2;
      psVar5 = psVar7 + 8;
      psVar7[7] = *(short *)(in_A1 + 0xe);
      psVar7 = psVar7 + 9;
      *psVar5 = *(short *)(in_A1 + 0x12);
      psVar5 = unaff_A2;
      do {
        unaff_A2 = psVar5 + 1;
        *psVar5 = -sVar2;
        sVar3 = sVar3 + -1;
        psVar5 = unaff_A2;
      } while (sVar3 != -1);
      sVar4 = sVar4 + -1;
      if (sVar4 == -1) {
        if (_fase != 2) {
          return;
        }
        puVar6 = (undefined2 *)0xff5000;
        puVar8 = (undefined2 *)0xff5a00;
        if (in_A1 != (undefined1 *)0xffffe000) {
          puVar6 = (undefined2 *)0xff5400;
          puVar8 = (undefined2 *)0xff5800;
        }
        if (_camera_y != 0) {
          puVar8 = puVar8 + -3;
        }
        sVar4 = 0x1f;
        do {
          uVar1 = *puVar6;
          *puVar8 = uVar1;
          puVar8[1] = uVar1;
          puVar8[2] = uVar1;
          puVar8[3] = uVar1;
          puVar8[4] = uVar1;
          puVar8[5] = uVar1;
          puVar9 = puVar8 + 7;
          puVar8[6] = uVar1;
          puVar8 = puVar8 + 8;
          *puVar9 = uVar1;
          sVar4 = sVar4 + -1;
          puVar6 = puVar6 + 1;
        } while (sVar4 != -1);
        return;
      }
    }
    in_D0w = _camera_x - _DAT_ffffe006;
    sVar2 = *(short *)((short)(sVar4 * 2) + 0x19196);
    psVar5 = psVar7 + 5;
    psVar7[6] = *psVar5;
    sVar2 = (short)(((int)(short)(in_D0w + sVar2) * (int)psVar7[3]) / (int)psVar7[4]);
    *psVar5 = sVar2 + *psVar5;
    psVar5 = psVar7 + 8;
    psVar7[7] = _DAT_ffffe10e;
    psVar7 = psVar7 + 9;
    *psVar5 = _DAT_ffffe112;
    psVar5 = unaff_A2;
    do {
      unaff_A2 = psVar5 + 1;
      *psVar5 = *psVar5 - sVar2;
      sVar3 = sVar3 + -1;
      psVar5 = unaff_A2;
    } while (sVar3 != -1);
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  _DAT_ffffe1ae = _DAT_ffffe1aa + _DAT_ffffe1ae;
  DAT_ffffe1a8 = DAT_ffffe1a8 + -1;
  if (DAT_ffffe1a8 == '\0') {
    DAT_ffffe1a8 = cRamffffe1a9;
    _DAT_ffffe1aa = -_DAT_ffffe1aa;
  }
  _DAT_ffffe012 = _camera_y;
  _camera_y = _DAT_ffffe1ae + _camera_y;
  return;
}

/* 0x191E0  */
void sub_191e0(void)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  short *psVar4;
  short *psVar5;
  undefined4 *puVar6;
  short *psVar7;
  
  _DAT_fffffb34 = _DAT_fffffb34 + -1;
  if (_DAT_fffffb34 == 0) {
    _DAT_fffffb34 = _DAT_fffffb32;
    _DAT_fffffc18 = -_DAT_fffffc18;
  }
  sVar1 = 0x1e;
  puVar3 = (undefined4 *)0xff5000;
  puVar6 = (undefined4 *)0xff5100;
  do {
    *puVar3 = *puVar6;
    sVar1 = sVar1 + -1;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  } while (sVar1 != -1);
  sVar1 = 0x1e;
  puVar3 = (undefined4 *)0xff5100;
  puVar6 = (undefined4 *)0xff5104;
  do {
    *puVar3 = *puVar6;
    sVar1 = sVar1 + -1;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  } while (sVar1 != -1);
  _DAT_00ff517c = _DAT_fffffc18 + _DAT_fffffc1c;
  sVar1 = -_camera_x >> 1;
  sVar2 = 0x61;
  psVar7 = (short *)0xff5800;
  _DAT_fffffc1c = _DAT_00ff517c;
  do {
    psVar4 = psVar7 + 1;
    *psVar7 = sVar1;
    sVar2 = sVar2 + -1;
    psVar7 = psVar4;
  } while (sVar2 != -1);
  psVar7 = (short *)0xff5000;
  sVar2 = 7;
  do {
    psVar5 = psVar4 + 1;
    *psVar4 = sVar1 + (-*psVar7 >> 1);
    psVar7 = psVar7 + 2;
    sVar2 = sVar2 + -1;
    psVar4 = psVar5;
  } while (sVar2 != -1);
  sVar2 = 0x17;
  do {
    *psVar5 = sVar1 - *psVar7;
    psVar7 = psVar7 + 2;
    sVar2 = sVar2 + -1;
    psVar5 = psVar5 + 1;
  } while (sVar2 != -1);
  sVar2 = 0xff;
  sVar1 = -_camera_x;
  psVar7 = (short *)0xff5a00;
  do {
    *psVar7 = sVar1;
    sVar2 = sVar2 + -1;
    psVar7 = psVar7 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x19282  */
void sub_19282(void)

{
  short sVar1;
  int in_A1;
  
  if (DAT_fffffa44 != '\0') {
    DAT_fffffa45 = DAT_fffffa45 - 1;
    if (DAT_fffffa45 == 0) {
      DAT_fffffa44 = '\0';
    }
    sVar1 = 3;
    if ((DAT_fffffa45 & 1) == 0) {
      sVar1 = -3;
    }
    *(short *)(in_A1 + 0xe) = sVar1 + *(short *)(in_A1 + 0xe);
  }
  return;
}

/* 0x192A4  */
void sub_192a4(void)

{
  int iVar1;
  short *in_A1;
  
  if ((DAT_fffffa1b & 1) != 0) {
    *(undefined4 *)(in_A1 + 0x4b) = *(undefined4 *)(in_A1 + 0xd);
    *(undefined4 *)(in_A1 + 0x4d) = *(undefined4 *)(in_A1 + 0xf);
    *(undefined4 *)(in_A1 + 0x4f) = *(undefined4 *)(in_A1 + 0x11);
    *(undefined4 *)(in_A1 + 0x51) = *(undefined4 *)(in_A1 + 0x13);
    *(int *)(in_A1 + 0x46) = *(int *)(in_A1 + 1);
    *(undefined4 *)(in_A1 + 0x48) = *(undefined4 *)(in_A1 + 7);
    in_A1[0x4a] = *in_A1;
    if (_fase == 6) {
      *in_A1 = *in_A1 + 1;
      in_A1[0x11] = 0x500;
      in_A1[0x12] = 0;
      in_A1[0xf] = 0;
      in_A1[0x10] = 0;
      _DAT_ffffe022 = CONCAT22(0x500 - in_A1[0x48],DAT_ffffe022_2);
      _DAT_ffffe01e = 0;
      _camera_A = _camera_A + 4;
      _DAT_ffffe09e = _DAT_ffffe022;
      _DAT_ffffe0a2 = _DAT_ffffe026;
      _DAT_ffffe08c = _camera_x;
      _DAT_ffffe090 = _camera_y;
      return;
    }
    *in_A1 = *in_A1 + 4;
    iVar1 = *(int *)(in_A1 + 1) + -0x3000000;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    *(int *)(in_A1 + 0xf) = iVar1;
  }
  return;
}

/* 0x19332 camera_estado_B */
void camera_estado_B(void)

{
  short *in_A1;
  
                    /* WARNING: Could not recover jumptable at 0x00018c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(*in_A1 * 2) + 0x1933a) + 0x1933a))();
  return;
}

/* 0x1934A  */
void sub_1934a(void)

{
  int extraout_A1;
  
  sub_190ea();
  if (_fase != 4) {
    *(undefined4 *)(extraout_A1 + 0xe) = _camera_y;
  }
  return;
}

/* 0x19368  */
void sub_19368(void)

{
  short sVar1;
  int in_A1;
  
  *(undefined4 *)(in_A1 + 6) = *(undefined4 *)(in_A1 + 2);
  sVar1 = _camera_x;
  if (_fase != 0) {
    sVar1 = _camera_x >> 2;
  }
  *(short *)(in_A1 + 2) = sVar1;
  *(short *)(in_A1 + 0x50) = sVar1;
  *(undefined2 *)(in_A1 + 0x52) = *(undefined2 *)(in_A1 + 6);
  return;
}

/* 0x1938A  */
void sub_1938a(void)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  short *psVar4;
  short *psVar5;
  undefined4 *puVar6;
  short *psVar7;
  
  _DAT_fffffb34 = _DAT_fffffb34 + -1;
  if (_DAT_fffffb34 == 0) {
    _DAT_fffffb34 = _DAT_fffffb32;
    _DAT_fffffc18 = -_DAT_fffffc18;
  }
  sVar1 = 0x1e;
  puVar3 = (undefined4 *)0xff5000;
  puVar6 = (undefined4 *)0xff5100;
  do {
    *puVar3 = *puVar6;
    sVar1 = sVar1 + -1;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  } while (sVar1 != -1);
  sVar1 = 0x1e;
  puVar3 = (undefined4 *)0xff5100;
  puVar6 = (undefined4 *)0xff5104;
  do {
    *puVar3 = *puVar6;
    sVar1 = sVar1 + -1;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  } while (sVar1 != -1);
  _DAT_00ff517c = _DAT_fffffc18 + _DAT_fffffc1c;
  sVar1 = -_camera_x >> 1;
  sVar2 = 0x61;
  psVar7 = (short *)0xff5800;
  _DAT_fffffc1c = _DAT_00ff517c;
  do {
    psVar4 = psVar7 + 1;
    *psVar7 = sVar1;
    sVar2 = sVar2 + -1;
    psVar7 = psVar4;
  } while (sVar2 != -1);
  psVar7 = (short *)0xff5000;
  sVar2 = 7;
  do {
    psVar5 = psVar4 + 1;
    *psVar4 = sVar1 + (-*psVar7 >> 1);
    psVar7 = psVar7 + 2;
    sVar2 = sVar2 + -1;
    psVar4 = psVar5;
  } while (sVar2 != -1);
  sVar2 = 0x17;
  do {
    *psVar5 = sVar1 - *psVar7;
    psVar7 = psVar7 + 2;
    sVar2 = sVar2 + -1;
    psVar5 = psVar5 + 1;
  } while (sVar2 != -1);
  sVar2 = 0xff;
  sVar1 = -_camera_x;
  psVar7 = (short *)0xff5a00;
  do {
    *psVar7 = sVar1;
    sVar2 = sVar2 + -1;
    psVar7 = psVar7 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x1938E  */
void sub_1938e(void)

{
  int in_A1;
  int extraout_A1;
  
  if (DAT_fffffa15 != '\0') {
    if (*(short *)(in_A1 + 0xe) == *(short *)(in_A1 + 0x26)) {
      DAT_fffffa15 = '\0';
      _DAT_fffffb36 = 0;
      DAT_fffffa14 = 1;
    }
    else {
      *(undefined4 *)(in_A1 + 0x16) = 0xffff0000;
    }
  }
  *(undefined4 *)(in_A1 + 0x22) = *(undefined4 *)(in_A1 + 0xe);
  sub_192a4();
  sub_19074();
  sub_194e4();
  *(undefined2 *)(extraout_A1 + 0x50) = *(undefined2 *)(extraout_A1 + 2);
  *(undefined2 *)(extraout_A1 + 0x52) = *(undefined2 *)(extraout_A1 + 6);
  *(undefined2 *)(extraout_A1 + 0x54) = *(undefined2 *)(extraout_A1 + 0xe);
  *(undefined2 *)(extraout_A1 + 0x56) = *(undefined2 *)(extraout_A1 + 0x12);
  return;
}

/* 0x193B8  */
void sub_193b8(void)

{
  int in_A1;
  int extraout_A1;
  
  *(undefined4 *)(in_A1 + 0x22) = *(undefined4 *)(in_A1 + 0xe);
  sub_192a4();
  sub_19074();
  sub_194e4();
  *(undefined2 *)(extraout_A1 + 0x50) = *(undefined2 *)(extraout_A1 + 2);
  *(undefined2 *)(extraout_A1 + 0x52) = *(undefined2 *)(extraout_A1 + 6);
  *(undefined2 *)(extraout_A1 + 0x54) = *(undefined2 *)(extraout_A1 + 0xe);
  *(undefined2 *)(extraout_A1 + 0x56) = *(undefined2 *)(extraout_A1 + 0x12);
  return;
}

/* 0x193E4  */
void sub_193e4(void)

{
  int in_A1;
  short *extraout_A1;
  
  *(undefined4 *)(in_A1 + 0x16) = 0x100000;
  sub_19074();
  sub_194e4();
  extraout_A1[0x2a] = extraout_A1[7];
  extraout_A1[0x2b] = extraout_A1[9];
  if (0x4ff < (ushort)extraout_A1[7]) {
    *extraout_A1 = *extraout_A1 + 1;
  }
  return;
}

/* 0x1940E  */
void sub_1940e(void)

{
  short sVar1;
  undefined4 extraout_A1;
  int in_A1;
  int extraout_A1_00;
  undefined1 *unaff_A6;
  
  *(undefined4 *)(in_A1 + 10) = 0xfff00000;
  sub_19074();
  sub_194e4();
  *(undefined2 *)(extraout_A1_00 + 0x50) = *(undefined2 *)(extraout_A1_00 + 2);
  *(undefined2 *)(extraout_A1_00 + 0x52) = *(undefined2 *)(extraout_A1_00 + 6);
  if ((DAT_fffffa1d == '\0') &&
     (*(ushort *)(extraout_A1_00 + 2) <= (ushort)(*(short *)(extraout_A1_00 + 0x8c) - 0x200U))) {
    sub_07ebe();
    sVar1 = sub_103d0(extraout_A1);
    *unaff_A6 = 5;
    *(undefined2 *)(unaff_A6 + 0x14) = 0x40;
    *(undefined2 *)(unaff_A6 + 0x18) = 0xa8;
    if (_fase == 3) {
      *(undefined2 *)(unaff_A6 + 0x14) = 0x20;
    }
    DAT_fffffa1d = '\x01';
    sVar1 = sVar1 + -0x140;
    if (_fase == 6) {
      *(short *)(unaff_A6 + 0x18) = (0x500 - _DAT_ffffe190) + *(short *)(unaff_A6 + 0x18);
      sVar1 = -0x40;
    }
    *(short *)(unaff_A6 + 0x10) = sVar1;
  }
  return;
}

/* 0x1942E  */
void sub_1942e(void)

{
  int in_A1;
  short *extraout_A1;
  short *extraout_A1_00;
  short *psVar1;
  
  *(undefined4 *)(in_A1 + 10) = 0x100000;
  sub_19074();
  sub_194e4();
  extraout_A1[0x28] = extraout_A1[1];
  extraout_A1[0x29] = extraout_A1[3];
  psVar1 = extraout_A1;
  if (DAT_fffffa1d != '\0') {
    sub_18e3c();
    psVar1 = extraout_A1_00;
  }
  if (0x2ff < (ushort)psVar1[1]) {
    psVar1[1] = 0x300;
    psVar1[0xd] = 0x300;
    psVar1[0xf] = 0x300;
    _DAT_ffffe01a = 0x300;
    _DAT_ffffe01e = 0x300;
    _camera_x = 0x300;
    *psVar1 = *psVar1 + 1;
    DAT_ffffe0a6 = 1;
  }
  return;
}

/* 0x19484  */
void sub_19484(void)

{
  undefined1 uVar1;
  int in_A1;
  undefined2 *extraout_A1;
  int extraout_A1_00;
  undefined1 *unaff_A6;
  
  *(undefined4 *)(in_A1 + 0x16) = 0xfff00000;
  sub_19074();
  sub_194e4();
  extraout_A1[0x2a] = extraout_A1[7];
  extraout_A1[0x2b] = extraout_A1[9];
  if ((ushort)extraout_A1[7] <= (ushort)extraout_A1[0x51]) {
    *(undefined4 *)(extraout_A1 + 0x11) = *(undefined4 *)(extraout_A1 + 0x4f);
    *extraout_A1 = extraout_A1[0x4a];
    _DAT_ffffe022 = _DAT_ffffe09e;
    _DAT_ffffe026 = _DAT_ffffe0a2;
    _camera_y = _DAT_ffffe090;
    sub_07ebe();
    uVar1 = 0xe;
    if (DAT_fffffa1c != '\0') {
      uVar1 = 0xd;
    }
    *unaff_A6 = uVar1;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A1_00 + 2);
  }
  return;
}

/* 0x194E4  */
void sub_194e4(void)

{
  int iVar1;
  int in_A1;
  
  *(undefined4 *)(in_A1 + 0x12) = *(undefined4 *)(in_A1 + 0xe);
  *(int *)(in_A1 + 0xe) = *(int *)(in_A1 + 0x16) + *(int *)(in_A1 + 0xe);
  iVar1 = *(int *)(in_A1 + 0x26);
  if ((*(int *)(in_A1 + 0xe) <= *(int *)(in_A1 + 0x26)) ||
     (iVar1 = *(int *)(in_A1 + 0x22), *(int *)(in_A1 + 0x22) <= *(int *)(in_A1 + 0xe))) {
    *(int *)(in_A1 + 0xe) = iVar1;
  }
  *(ushort *)(in_A1 + 2) = *(ushort *)(in_A1 + 2) & 0x3fff;
  *(ushort *)(in_A1 + 6) = *(ushort *)(in_A1 + 6) & 0x3fff;
  return;
}

/* 0x1951A mapa_monta_linha */
void mapa_monta_linha(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  undefined2 unaff_D2w;
  int in_A1;
  undefined4 *unaff_A3;
  byte *unaff_A5;
  
  *(undefined2 *)unaff_A3 = unaff_D2w;
  sVar3 = 0x1f;
  iVar1 = *(int *)(in_A1 + 0x32);
  *(undefined2 *)((int)unaff_A3 + 2) = 0x1f;
  do {
    bVar2 = *unaff_A5;
    unaff_A3[1] = *(undefined4 *)(iVar1 + (short)((ushort)bVar2 << 3));
    unaff_A3[0x21] = *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar2 << 3));
    sVar3 = sVar3 + -1;
    unaff_A5 = unaff_A5 + 1;
    unaff_A3 = unaff_A3 + 1;
  } while (sVar3 != -1);
  return;
}

/* 0x1953A mapa_monta_coluna */
void mapa_monta_coluna(void)

{
  int iVar1;
  short sVar2;
  byte bVar3;
  undefined2 unaff_D2w;
  short sVar4;
  int in_A1;
  undefined4 *unaff_A4;
  undefined4 *puVar5;
  byte *unaff_A5;
  short *unaff_A6;
  
  *(undefined2 *)unaff_A4 = unaff_D2w;
  sVar4 = *unaff_A6;
  if (*(short *)(in_A1 + 0x42) == 2) {
    sVar4 = 0xf;
  }
  *(short *)((int)unaff_A4 + 2) = sVar4 * 2 + 1;
  iVar1 = *(int *)(in_A1 + 0x32);
  sVar2 = *(short *)(in_A1 + 0x2e);
  do {
    puVar5 = unaff_A4 + 1;
    bVar3 = *unaff_A5;
    unaff_A4 = unaff_A4 + 2;
    *puVar5 = *(undefined4 *)(iVar1 + (short)((ushort)bVar3 << 3));
    *unaff_A4 = *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar3 << 3));
    unaff_A5 = unaff_A5 + sVar2;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x19570 cena_avanca */
void cena_avanca(void)

{
  byte bVar1;
  short sVar2;
  int in_A1;
  int extraout_A1;
  short *psVar3;
  
  bVar1 = DAT_fffffa0d & 1;
  DAT_fffffa0d = DAT_fffffa0d & 0xfe;
  if (bVar1 != 0) {
    _cena = _cena + 1;
    sVar2 = _cena * 2;
    psVar3 = (short *)(in_A1 + 0x1a);
    if (_fase == 7) {
      sVar2 = sVar2 + 0xe;
      psVar3 = (short *)(in_A1 + 0x1e);
    }
    sVar2 = *(short *)(sVar2 + 0x195d8);
    *psVar3 = sVar2;
    if (sVar2 < 0) {
      _cena = _cena + -1;
      saindo_da_fase = 1;
      _passos_fade = 0x40;
    }
    else {
      if (_fase == 2) {
        sub_19d08();
      }
      sub_19646();
      sub_195f6();
      in_A1 = extraout_A1;
    }
  }
  if (_fase != 7) {
    *(undefined4 *)(in_A1 + 0x1e) = *(undefined4 *)(in_A1 + 2);
    return;
  }
  *(undefined4 *)(in_A1 + 0x1a) = *(undefined4 *)(in_A1 + 2);
  return;
}

/* 0x195C0  */
void sub_195c0(void)

{
  int in_A1;
  
  if (_fase != 7) {
    *(undefined4 *)(in_A1 + 0x1e) = *(undefined4 *)(in_A1 + 2);
    return;
  }
  *(undefined4 *)(in_A1 + 0x1a) = *(undefined4 *)(in_A1 + 2);
  return;
}

/* 0x195F6  */
void sub_195f6(void)

{
  _DAT_fffffb00 = 0x40;
  if (_fase < 4) {
    if (2 < _cena) {
      _DAT_fffffb00 = 0x50;
    }
  }
  else {
    _DAT_fffffb00 = 0x50;
    if (_fase == 7) {
      _DAT_fffffb00 = 0x60;
    }
    else if (4 < _cena) {
      _DAT_fffffb00 = 0x50;
    }
  }
  _tempo_divisor = 0x5a;
  sub_10ccc();
  return;
}

/* 0x19626  */
void sub_19626(void)

{
  undefined2 in_D0w;
  
  _tempo_divisor = 0x5a;
  _DAT_fffffb00 = in_D0w;
  sub_10ccc();
  return;
}

/* 0x19646  */
void sub_19646(void)

{
  undefined1 *unaff_A6;
  undefined1 in_ZF;
  
  sub_07ebe();
  if ((bool)in_ZF) {
    *unaff_A6 = 0x48;
  }
  return;
}

/* 0x19656 mapa_calcula_endereco */
undefined4 mapa_calcula_endereco(void)

{
  short in_D0w;
  undefined4 uVar1;
  short in_D1w;
  short unaff_D4w;
  short unaff_D5w;
  short unaff_D6w;
  int in_A1;
  
  uVar1 = CONCAT22(in_D0w / unaff_D4w,
                   (unaff_D6w + ((ushort)(in_D1w % unaff_D5w) >> 4)) * *(short *)(in_A1 + 0x2e) +
                   ((ushort)(in_D0w % unaff_D4w) >> 4));
  if (in_A1 != -0x2000) {
    return uVar1;
  }
  return uVar1;
}

/* 0x196A4 scroll_envia */
void scroll_envia(void)

{
                    /* WARNING: Could not recover jumptable at 0x000196ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(_camera_A * 2) + 0x196b2) + 0x196b2))();
  return;
}

/* 0x196CA  */
void sub_196ca(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort *extraout_A0;
  undefined4 *extraout_A1;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  if (_fase == 2) {
    DAT_00c00004_2 = 0x9401;
  }
  else {
    DAT_00c00004_2 = 0x9400;
  }
  _DAT_fffffc00 = 0x74020083;
  _DAT_00c00004 = CONCAT22(0x8f02,DAT_00c00004_2);
  _DAT_00a11100 = 0;
  sub_19800();
  puVar3 = (ushort *)0xffffeb20;
  puVar4 = (ushort *)0xffffece0;
  while (uVar1 = *puVar4, uVar1 != 0) {
    *puVar4 = 0;
    uVar2 = puVar4[1];
    puVar5 = puVar4 + 2;
    do {
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      puVar4 = puVar5 + 2;
      *extraout_A1 = *(undefined4 *)puVar5;
      uVar1 = uVar1 + 0x80 & 0xefff;
      uVar2 = uVar2 - 1;
      puVar5 = puVar4;
    } while (uVar2 != 0xffff);
  }
  while( true ) {
    uVar1 = *puVar3;
    if (uVar1 == 0) {
      return;
    }
    *puVar3 = 0;
    uVar2 = puVar3[1];
    if (uVar2 == 0) break;
    puVar4 = puVar3 + 0x42;
    puVar5 = puVar3;
    do {
      puVar5 = puVar5 + 2;
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      *extraout_A1 = *(undefined4 *)puVar5;
      *extraout_A0 = uVar1 + 0x80;
      *extraout_A0 = 3;
      puVar3 = puVar4 + 2;
      *extraout_A1 = *(undefined4 *)puVar4;
      uVar1 = uVar1 + 4 & 0xff7f;
      uVar2 = uVar2 - 1;
      puVar4 = puVar3;
    } while (uVar2 != 0xffff);
  }
  return;
}

/* 0x19758  */
void sub_19758(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort *extraout_A0;
  undefined4 *extraout_A1;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  _DAT_fffffc00 = 0x74020083;
  _DAT_00c00004 = 0x8f029401;
  _DAT_00a11100 = 0;
  sub_19800();
  puVar3 = (ushort *)0xffffeb20;
  puVar4 = (ushort *)0xffffece0;
  while (uVar1 = *puVar4, uVar1 != 0) {
    *puVar4 = 0;
    uVar2 = puVar4[1];
    puVar5 = puVar4 + 2;
    do {
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      puVar4 = puVar5 + 2;
      *extraout_A1 = *(undefined4 *)puVar5;
      uVar1 = uVar1 + 0x80 & 0xefff;
      uVar2 = uVar2 - 1;
      puVar5 = puVar4;
    } while (uVar2 != 0xffff);
  }
  while( true ) {
    uVar1 = *puVar3;
    if (uVar1 == 0) {
      return;
    }
    *puVar3 = 0;
    uVar2 = puVar3[1];
    if (uVar2 == 0) break;
    puVar4 = puVar3 + 0x42;
    puVar5 = puVar3;
    do {
      puVar5 = puVar5 + 2;
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      *extraout_A1 = *(undefined4 *)puVar5;
      *extraout_A0 = uVar1 + 0x80;
      *extraout_A0 = 3;
      puVar3 = puVar4 + 2;
      *extraout_A1 = *(undefined4 *)puVar4;
      uVar1 = uVar1 + 4 & 0xff7f;
      uVar2 = uVar2 - 1;
      puVar4 = puVar3;
    } while (uVar2 != 0xffff);
  }
  return;
}

/* 0x197D8  */
void sub_197d8(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort *extraout_A0;
  undefined4 *extraout_A1;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  sub_19800();
  puVar3 = (ushort *)0xffffeb20;
  puVar4 = (ushort *)0xffffece0;
  while (uVar1 = *puVar4, uVar1 != 0) {
    *puVar4 = 0;
    uVar2 = puVar4[1];
    puVar5 = puVar4 + 2;
    do {
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      puVar4 = puVar5 + 2;
      *extraout_A1 = *(undefined4 *)puVar5;
      uVar1 = uVar1 + 0x80 & 0xefff;
      uVar2 = uVar2 - 1;
      puVar5 = puVar4;
    } while (uVar2 != 0xffff);
  }
  while( true ) {
    uVar1 = *puVar3;
    if (uVar1 == 0) {
      return;
    }
    *puVar3 = 0;
    uVar2 = puVar3[1];
    if (uVar2 == 0) break;
    puVar4 = puVar3 + 0x42;
    puVar5 = puVar3;
    do {
      puVar5 = puVar5 + 2;
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      *extraout_A1 = *(undefined4 *)puVar5;
      *extraout_A0 = uVar1 + 0x80;
      *extraout_A0 = 3;
      puVar3 = puVar4 + 2;
      *extraout_A1 = *(undefined4 *)puVar4;
      uVar1 = uVar1 + 4 & 0xff7f;
      uVar2 = uVar2 - 1;
      puVar4 = puVar3;
    } while (uVar2 != 0xffff);
  }
  return;
}

/* 0x19800  */
void sub_19800(void)

{
  ushort uVar1;
  short unaff_D2w;
  ushort unaff_D3w;
  ushort unaff_D4w;
  ushort unaff_D5w;
  ushort uVar2;
  ushort *in_A0;
  undefined4 *in_A1;
  ushort *unaff_A3;
  ushort *puVar3;
  ushort *unaff_A4;
  ushort *puVar4;
  
  while (uVar1 = *unaff_A4, uVar1 != 0) {
    *unaff_A4 = 0;
    uVar2 = unaff_A4[1];
    puVar4 = unaff_A4 + 2;
    do {
      *in_A0 = uVar1;
      *in_A0 = unaff_D4w;
      unaff_A4 = puVar4 + 2;
      *in_A1 = *(undefined4 *)puVar4;
      uVar1 = unaff_D3w & unaff_D2w + uVar1;
      uVar2 = uVar2 - 1;
      puVar4 = unaff_A4;
    } while (uVar2 != 0xffff);
  }
  while( true ) {
    uVar1 = *unaff_A3;
    if (uVar1 == 0) {
      return;
    }
    *unaff_A3 = 0;
    uVar2 = unaff_A3[1];
    if (uVar2 == 0) break;
    puVar4 = unaff_A3 + 0x42;
    puVar3 = unaff_A3;
    do {
      puVar3 = puVar3 + 2;
      *in_A0 = uVar1;
      *in_A0 = unaff_D4w;
      *in_A1 = *(undefined4 *)puVar3;
      *in_A0 = unaff_D2w + uVar1;
      *in_A0 = unaff_D4w;
      unaff_A3 = puVar4 + 2;
      *in_A1 = *(undefined4 *)puVar4;
      uVar1 = unaff_D5w & uVar1 + 4;
      uVar2 = uVar2 - 1;
      puVar4 = unaff_A3;
    } while (uVar2 != 0xffff);
  }
  return;
}

/* 0x19818  */
void sub_19818(void)

{
  ushort uVar1;
  short unaff_D2w;
  ushort unaff_D4w;
  ushort unaff_D5w;
  ushort uVar2;
  ushort *in_A0;
  undefined4 *in_A1;
  ushort *unaff_A3;
  ushort *puVar3;
  ushort *puVar4;
  
  while( true ) {
    uVar1 = *unaff_A3;
    if (uVar1 == 0) {
      return;
    }
    *unaff_A3 = 0;
    uVar2 = unaff_A3[1];
    if (uVar2 == 0) break;
    puVar4 = unaff_A3 + 0x42;
    puVar3 = unaff_A3;
    do {
      puVar3 = puVar3 + 2;
      *in_A0 = uVar1;
      *in_A0 = unaff_D4w;
      *in_A1 = *(undefined4 *)puVar3;
      *in_A0 = unaff_D2w + uVar1;
      *in_A0 = unaff_D4w;
      unaff_A3 = puVar4 + 2;
      *in_A1 = *(undefined4 *)puVar4;
      uVar1 = unaff_D5w & uVar1 + 4;
      uVar2 = uVar2 - 1;
      puVar4 = unaff_A3;
    } while (uVar2 != 0xffff);
  }
  return;
}

/* 0x19848 fase_carrega */
void fase_carrega(void)

{
  byte bVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short sVar6;
  uint uVar5;
  ushort uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int extraout_A1;
  int extraout_A1_00;
  undefined4 *puVar10;
  int iVar11;
  short *psVar12;
  byte *pbVar13;
  byte *pbVar14;
  short *psVar15;
  
  sub_0804c();
  sVar6 = 0x7f;
  do {
    sub_103d0();
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  puVar10 = (undefined4 *)(*(short *)((short)(_fase * 2) + 0x5f5b8) + 0x5f5b8);
  uVar5 = 1;
  do {
    _DAT_00c00004 = *puVar10;
    puVar10 = puVar10 + 2;
    kosinski();
    sVar6 = 0x96;
    do {
      sub_10496();
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    uVar7 = (short)uVar5 - 1;
    uVar5 = (uint)uVar7;
  } while (uVar7 != 0xffff);
  sVar6 = 2;
  iVar11 = 0x199aa;
  do {
    puVar10 = puVar10 + 1;
    iVar11 = iVar11 + 4;
    if (sVar6 == 0) {
      kosinski(0,puVar10,iVar11);
    }
    else {
      enigma();
    }
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  pbVar14 = (byte *)(puVar10 + 1);
  paleta_carrega_alvo();
  _DAT_ffffe032 = 0xff4000;
  _DAT_ffffe132 = 0xff4800;
  sub_19922();
  sub_19922();
  sub_19bd8();
  sub_19af4();
  uVar2 = _DAT_ffffe10e;
  puVar9 = &camera_B;
  psVar12 = (short *)0xffffeb20;
  if (sRamffffe142 == 2) {
    sVar6 = 0xf;
    do {
      psVar15 = psVar12;
      mapa_calcula_endereco();
      *psVar12 = sVar6;
      iVar11 = *(int *)(extraout_A1_00 + 0x32);
      sVar4 = 0x1f;
      psVar12[1] = 0x1f;
      pbVar13 = pbVar14;
      do {
        pbVar14 = pbVar13 + 1;
        bVar1 = *pbVar13;
        *(undefined4 *)(psVar12 + 2) = *(undefined4 *)(iVar11 + (short)((ushort)bVar1 << 3));
        *(undefined4 *)(psVar12 + 0x42) =
             *(undefined4 *)(iVar11 + 4 + (int)(short)((ushort)bVar1 << 3));
        sVar4 = sVar4 + -1;
        pbVar13 = pbVar14;
        psVar12 = psVar12 + 2;
      } while (sVar4 != -1);
      psVar12 = psVar15;
      scroll_envia();
      *(short *)(puVar9 + 0xe) = *(short *)(puVar9 + 0xe) + 0x10;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    *(undefined4 *)(puVar9 + 0xe) = uVar2;
    return;
  }
  puVar8 = &camera_B;
  sVar6 = sRamffffe144;
  do {
    sVar4 = *(short *)(puVar8 + 0x46);
    do {
      psVar15 = psVar12;
      mapa_calcula_endereco();
      *psVar12 = sVar6;
      iVar11 = *(int *)(extraout_A1 + 0x32);
      sVar3 = 0x1f;
      psVar12[1] = 0x1f;
      pbVar13 = pbVar14;
      do {
        pbVar14 = pbVar13 + 1;
        bVar1 = *pbVar13;
        *(undefined4 *)(psVar12 + 2) = *(undefined4 *)(iVar11 + (short)((ushort)bVar1 << 3));
        *(undefined4 *)(psVar12 + 0x42) =
             *(undefined4 *)(iVar11 + 4 + (int)(short)((ushort)bVar1 << 3));
        sVar3 = sVar3 + -1;
        pbVar13 = pbVar14;
        psVar12 = psVar12 + 2;
      } while (sVar3 != -1);
      psVar12 = psVar15;
      scroll_envia();
      *(short *)(puVar9 + 0xe) = *(short *)(puVar9 + 0xe) + 0x10;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    puVar8 = puVar8 + 0x12;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  *(undefined4 *)(puVar9 + 0xe) = uVar2;
  return;
}

/* 0x198DE  */
void sub_198de(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined1 *puVar7;
  int extraout_A1;
  int extraout_A1_00;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  short in_stack_00000002;
  
  while (in_stack_00000002 = in_stack_00000002 + -1, in_stack_00000002 != -1) {
    param_1 = param_1 + 4;
    if (in_stack_00000002 == 0) {
      kosinski();
    }
    else {
      enigma();
    }
  }
  pbVar8 = (byte *)(param_1 + 4);
  paleta_carrega_alvo();
  _DAT_ffffe032 = 0xff4000;
  _DAT_ffffe132 = 0xff4800;
  sub_19922();
  sub_19922();
  sub_19bd8();
  sub_19af4();
  uVar3 = _DAT_ffffe10e;
  if (sRamffffe142 == 2) {
    sVar5 = 0xf;
    do {
      mapa_calcula_endereco();
      iVar1 = *(int *)(extraout_A1_00 + 0x32);
      sVar6 = 0x1f;
      uRamffffeb22 = 0x1f;
      pbVar10 = pbVar8;
      puVar9 = (undefined4 *)0xffffeb20;
      sRamffffeb20 = sVar5;
      do {
        pbVar8 = pbVar10 + 1;
        bVar2 = *pbVar10;
        puVar9[1] = *(undefined4 *)(iVar1 + (short)((ushort)bVar2 << 3));
        puVar9[0x21] = *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar2 << 3));
        sVar6 = sVar6 + -1;
        pbVar10 = pbVar8;
        puVar9 = puVar9 + 1;
      } while (sVar6 != -1);
      scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
      _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
    _DAT_ffffe10e = uVar3;
    return;
  }
  puVar7 = &camera_B;
  sVar5 = sRamffffe144;
  do {
    sVar6 = *(short *)(puVar7 + 0x46);
    do {
      mapa_calcula_endereco();
      iVar1 = *(int *)(extraout_A1 + 0x32);
      sVar4 = 0x1f;
      uRamffffeb22 = 0x1f;
      pbVar10 = pbVar8;
      puVar9 = (undefined4 *)0xffffeb20;
      sRamffffeb20 = sVar5;
      do {
        pbVar8 = pbVar10 + 1;
        bVar2 = *pbVar10;
        puVar9[1] = *(undefined4 *)(iVar1 + (short)((ushort)bVar2 << 3));
        puVar9[0x21] = *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar2 << 3));
        sVar4 = sVar4 + -1;
        pbVar10 = pbVar8;
        puVar9 = puVar9 + 1;
      } while (sVar4 != -1);
      scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
      _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    puVar7 = puVar7 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  _DAT_ffffe10e = uVar3;
  return;
}

/* 0x19922  */
void sub_19922(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *in_A1;
  undefined2 *unaff_A2;
  undefined4 unaff_A4;
  
  *(undefined4 *)(in_A1 + 0x15) = unaff_A4;
  in_A1[0x17] = *unaff_A2;
  in_A1[0x18] = unaff_A2[1];
  sVar2 = unaff_A2[2];
  in_A1[0x21] = sVar2;
  sVar2 = sVar2 * 8;
  if ((_fase == 6) && (in_A1 == (undefined2 *)&camera_A)) {
    sVar2 = sVar2 + 8;
  }
  in_A1[0x13] = *(undefined2 *)(sVar2 + 0x1998a);
  in_A1[0x11] = *(undefined2 *)(sVar2 + 0x1998c);
  in_A1[0xf] = *(undefined2 *)(sVar2 + 0x1998e);
  in_A1[0xd] = *(undefined2 *)(sVar2 + 0x19990);
  uVar1 = unaff_A2[3];
  in_A1[1] = uVar1;
  in_A1[3] = uVar1;
  uVar1 = unaff_A2[4];
  in_A1[7] = uVar1;
  in_A1[9] = uVar1;
  *in_A1 = unaff_A2[5];
  fase_expande_chunks();
  return;
}

/* 0x199C6 fase_expande_chunks */
void fase_expande_chunks(void)

{
  short in_D0w;
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int in_A1;
  short *psVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_A4;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  
  psVar6 = (short *)(*(short *)(in_D0w + 0x5f788) + 0x5f78c);
  kosinski();
  *(short *)(in_A1 + 0x44) = *psVar6;
  sVar5 = 0;
  while( true ) {
    sVar3 = psVar6[1];
    if (sVar3 < 0) {
      return;
    }
    *(short *)(in_A1 + 0x46 + (int)sVar5) = sVar3;
    *(short *)(in_A1 + 0x4a + (int)sVar5) = *(short *)(in_A1 + 0x2e) + -1;
    *(undefined4 *)(in_A1 + 0x4c + (int)sVar5) = *(undefined4 *)(psVar6 + 2);
    psVar7 = psVar6 + 5;
    *(short *)(in_A1 + 0x48 + (int)sVar5) = psVar6[4];
    if (*(short *)(in_A1 + 0x42) == 2) break;
    sVar1 = 0x140;
    puVar10 = unaff_A4;
    if (_fase == 7) {
      sVar1 = 0x130;
    }
    while( true ) {
      psVar6 = psVar7 + 1;
      if (*psVar7 < 0) break;
      puVar8 = (undefined4 *)((short)(*psVar7 * 0x100) + 0xff8000);
      puVar11 = puVar10;
      sVar4 = sVar3;
      do {
        sVar2 = 3;
        puVar9 = puVar8;
        do {
          puVar8 = puVar9 + 1;
          puVar12 = puVar11 + 1;
          *puVar11 = *puVar9;
          sVar2 = sVar2 + -1;
          puVar9 = puVar8;
          puVar11 = puVar12;
        } while (sVar2 != -1);
        puVar11 = (undefined4 *)((int)puVar12 + (int)sVar1);
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      puVar10 = puVar10 + 4;
      psVar7 = psVar6;
    }
    unaff_A4 = (undefined4 *)((int)unaff_A4 + (int)*psVar6);
    sVar5 = sVar5 + 0x12;
  }
  sVar5 = 5;
  do {
    sVar3 = 4;
    psVar6 = psVar7;
    do {
      psVar7 = psVar6 + 1;
      iVar13 = (short)(*psVar6 << 8) + 0xff8000;
      sVar1 = 0xf;
      do {
        sub_1048c(iVar13);
        sVar1 = sVar1 + -1;
      } while (sVar1 != -1);
      sVar3 = sVar3 + -1;
      psVar6 = psVar7;
    } while (sVar3 != -1);
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x199FA  */
void sub_199fa(void)

{
  short sVar1;
  short unaff_D2w;
  short sVar2;
  short sVar3;
  short sVar4;
  int in_A1;
  short *unaff_A2;
  short *psVar5;
  short *psVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_A4;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  
  while( true ) {
    sVar4 = *unaff_A2;
    if (sVar4 < 0) {
      return;
    }
    *(short *)(in_A1 + 0x46 + (int)unaff_D2w) = sVar4;
    *(short *)(in_A1 + 0x4a + (int)unaff_D2w) = *(short *)(in_A1 + 0x2e) + -1;
    *(undefined4 *)(in_A1 + 0x4c + (int)unaff_D2w) = *(undefined4 *)(unaff_A2 + 1);
    psVar5 = unaff_A2 + 4;
    *(short *)(in_A1 + 0x48 + (int)unaff_D2w) = unaff_A2[3];
    if (*(short *)(in_A1 + 0x42) == 2) break;
    sVar1 = 0x140;
    puVar9 = unaff_A4;
    if (_fase == 7) {
      sVar1 = 0x130;
    }
    while( true ) {
      if (*psVar5 < 0) break;
      puVar7 = (undefined4 *)((short)(*psVar5 * 0x100) + 0xff8000);
      puVar10 = puVar9;
      sVar3 = sVar4;
      do {
        sVar2 = 3;
        puVar8 = puVar7;
        do {
          puVar7 = puVar8 + 1;
          puVar11 = puVar10 + 1;
          *puVar10 = *puVar8;
          sVar2 = sVar2 + -1;
          puVar8 = puVar7;
          puVar10 = puVar11;
        } while (sVar2 != -1);
        puVar10 = (undefined4 *)((int)puVar11 + (int)sVar1);
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      puVar9 = puVar9 + 4;
      psVar5 = psVar5 + 1;
    }
    unaff_A2 = psVar5 + 2;
    unaff_A4 = (undefined4 *)((int)unaff_A4 + (int)psVar5[1]);
    unaff_D2w = unaff_D2w + 0x12;
  }
  sVar4 = 5;
  do {
    sVar1 = 4;
    psVar6 = psVar5;
    do {
      psVar5 = psVar6 + 1;
      iVar12 = (short)(*psVar6 << 8) + 0xff8000;
      sVar3 = 0xf;
      do {
        sub_1048c(iVar12);
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      sVar1 = sVar1 + -1;
      psVar6 = psVar5;
    } while (sVar1 != -1);
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x19A36  */
void sub_19a36(void)

{
  short in_D1w;
  short unaff_D2w;
  short sVar1;
  short sVar2;
  short sVar3;
  short unaff_D7w;
  int in_A0;
  int in_A1;
  short *unaff_A2;
  short *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_A4;
  undefined4 *unaff_A5;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  
  while( true ) {
    while( true ) {
      if (*unaff_A2 < 0) break;
      puVar5 = (undefined4 *)(in_A0 + (short)(*unaff_A2 * 0x100));
      puVar7 = unaff_A5;
      sVar3 = unaff_D7w;
      do {
        sVar1 = 3;
        puVar6 = puVar5;
        do {
          puVar5 = puVar6 + 1;
          puVar8 = puVar7 + 1;
          *puVar7 = *puVar6;
          sVar1 = sVar1 + -1;
          puVar6 = puVar5;
          puVar7 = puVar8;
        } while (sVar1 != -1);
        puVar7 = (undefined4 *)((int)puVar8 + (int)in_D1w);
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      unaff_A2 = unaff_A2 + 1;
      unaff_A5 = unaff_A5 + 4;
    }
    unaff_A4 = (undefined4 *)((int)unaff_A4 + (int)unaff_A2[1]);
    unaff_D2w = unaff_D2w + 0x12;
    unaff_D7w = unaff_A2[2];
    if (unaff_D7w < 0) break;
    *(short *)(in_A1 + 0x46 + (int)unaff_D2w) = unaff_D7w;
    *(short *)(in_A1 + 0x4a + (int)unaff_D2w) = *(short *)(in_A1 + 0x2e) + -1;
    psVar4 = unaff_A2 + 5;
    *(undefined4 *)(in_A1 + 0x4c + (int)unaff_D2w) = *(undefined4 *)(unaff_A2 + 3);
    unaff_A2 = unaff_A2 + 6;
    *(short *)(in_A1 + 0x48 + (int)unaff_D2w) = *psVar4;
    if (*(short *)(in_A1 + 0x42) == 2) {
      sVar3 = 5;
      do {
        sVar1 = 4;
        psVar4 = unaff_A2;
        do {
          unaff_A2 = psVar4 + 1;
          iVar9 = (short)(*psVar4 << 8) + 0xff8000;
          sVar2 = 0xf;
          do {
            sub_1048c(iVar9);
            sVar2 = sVar2 + -1;
          } while (sVar2 != -1);
          sVar1 = sVar1 + -1;
          psVar4 = unaff_A2;
        } while (sVar1 != -1);
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      return;
    }
    in_A0 = 0xff8000;
    in_D1w = 0x140;
    unaff_A5 = unaff_A4;
    if (_fase == 7) {
      in_D1w = 0x130;
    }
  }
  return;
}

/* 0x19A6A  */
void sub_19a6a(void)

{
  return;
}

/* 0x19AD6 fase_desenha_tela_inicial */
void fase_desenha_tela_inicial(void)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined1 *puVar7;
  int extraout_A1;
  int extraout_A1_00;
  undefined4 *puVar8;
  byte *unaff_A5;
  byte *pbVar9;
  
  sub_19af4();
  uVar3 = _DAT_ffffe10e;
  if (sRamffffe142 == 2) {
    sVar5 = 0xf;
    do {
      mapa_calcula_endereco();
      iVar1 = *(int *)(extraout_A1_00 + 0x32);
      sVar6 = 0x1f;
      uRamffffeb22 = 0x1f;
      pbVar9 = unaff_A5;
      puVar8 = (undefined4 *)0xffffeb20;
      sRamffffeb20 = sVar5;
      do {
        unaff_A5 = pbVar9 + 1;
        bVar2 = *pbVar9;
        puVar8[1] = *(undefined4 *)(iVar1 + (short)((ushort)bVar2 << 3));
        puVar8[0x21] = *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar2 << 3));
        sVar6 = sVar6 + -1;
        pbVar9 = unaff_A5;
        puVar8 = puVar8 + 1;
      } while (sVar6 != -1);
      scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
      _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
    _DAT_ffffe10e = uVar3;
    return;
  }
  puVar7 = &camera_B;
  sVar5 = sRamffffe144;
  do {
    sVar6 = *(short *)(puVar7 + 0x46);
    do {
      mapa_calcula_endereco();
      iVar1 = *(int *)(extraout_A1 + 0x32);
      sVar4 = 0x1f;
      uRamffffeb22 = 0x1f;
      pbVar9 = unaff_A5;
      puVar8 = (undefined4 *)0xffffeb20;
      sRamffffeb20 = sVar5;
      do {
        unaff_A5 = pbVar9 + 1;
        bVar2 = *pbVar9;
        puVar8[1] = *(undefined4 *)(iVar1 + (short)((ushort)bVar2 << 3));
        puVar8[0x21] = *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar2 << 3));
        sVar4 = sVar4 + -1;
        pbVar9 = unaff_A5;
        puVar8 = puVar8 + 1;
      } while (sVar4 != -1);
      scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
      _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    puVar7 = puVar7 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  _DAT_ffffe10e = uVar3;
  return;
}

/* 0x19AF4  */
void sub_19af4(void)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int in_A1;
  int extraout_A1;
  int extraout_A1_00;
  short *unaff_A3;
  short *psVar8;
  byte *unaff_A5;
  byte *pbVar9;
  
  uVar1 = *(undefined4 *)(in_A1 + 0xe);
  if (*(short *)(in_A1 + 0x42) == 2) {
    sVar5 = 0xf;
    do {
      mapa_calcula_endereco();
      *unaff_A3 = sVar5;
      iVar7 = *(int *)(extraout_A1_00 + 0x32);
      sVar6 = 0x1f;
      unaff_A3[1] = 0x1f;
      pbVar9 = unaff_A5;
      psVar8 = unaff_A3;
      do {
        unaff_A5 = pbVar9 + 1;
        bVar3 = *pbVar9;
        *(undefined4 *)(psVar8 + 2) = *(undefined4 *)(iVar7 + (short)((ushort)bVar3 << 3));
        *(undefined4 *)(psVar8 + 0x42) =
             *(undefined4 *)(iVar7 + 4 + (int)(short)((ushort)bVar3 << 3));
        sVar6 = sVar6 + -1;
        pbVar9 = unaff_A5;
        psVar8 = psVar8 + 2;
      } while (sVar6 != -1);
      scroll_envia();
      *(short *)(in_A1 + 0xe) = *(short *)(in_A1 + 0xe) + 0x10;
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
    *(undefined4 *)(in_A1 + 0xe) = uVar1;
    return;
  }
  sVar5 = *(short *)(in_A1 + 0x44);
  iVar7 = in_A1;
  do {
    sVar6 = *(short *)(iVar7 + 0x46);
    do {
      mapa_calcula_endereco();
      *unaff_A3 = sVar5;
      iVar2 = *(int *)(extraout_A1 + 0x32);
      sVar4 = 0x1f;
      unaff_A3[1] = 0x1f;
      pbVar9 = unaff_A5;
      psVar8 = unaff_A3;
      do {
        unaff_A5 = pbVar9 + 1;
        bVar3 = *pbVar9;
        *(undefined4 *)(psVar8 + 2) = *(undefined4 *)(iVar2 + (short)((ushort)bVar3 << 3));
        *(undefined4 *)(psVar8 + 0x42) =
             *(undefined4 *)(iVar2 + 4 + (int)(short)((ushort)bVar3 << 3));
        sVar4 = sVar4 + -1;
        pbVar9 = unaff_A5;
        psVar8 = psVar8 + 2;
      } while (sVar4 != -1);
      scroll_envia();
      *(short *)(in_A1 + 0xe) = *(short *)(in_A1 + 0xe) + 0x10;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    iVar7 = iVar7 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  *(undefined4 *)(in_A1 + 0xe) = uVar1;
  return;
}

/* 0x19BD8  */
void sub_19bd8(void)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = (int)*(short *)((short)(_fase * 2) + 0x19c04);
  psVar2 = (short *)(iVar1 + 0x19c04);
  _DAT_fffffc34 = (int)psVar2 + (int)*psVar2;
  _DAT_fffffc38 = (int)psVar2 + (int)*(short *)(iVar1 + 0x19c06);
                    /* WARNING: Could not recover jumptable at 0x00019c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(_fase * 2) + 0x19c4c) + 0x19c4c))();
  return;
}

/* 0x19C5C  */
void sub_19c5c(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  
  sub_19d08();
  sub_19cc6();
  uVar3 = _DAT_ffffe10e;
  sVar2 = _DAT_ffffe102;
  sVar1 = sRamffffe12e + -1;
  iVar6 = -0x1eba;
  sVar5 = sRamffffe144;
  do {
    *(short *)(iVar6 + 4) = sVar1;
    uVar4 = (undefined2)(((int)sVar2 * (int)*(short *)(iVar6 + 6)) / (int)*(short *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 10) = uVar4;
    *(undefined2 *)(iVar6 + 0xc) = uVar4;
    *(undefined2 *)(iVar6 + 0xe) = uVar3;
    *(undefined2 *)(iVar6 + 0x10) = uVar3;
    iVar6 = iVar6 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x19C62  */
void sub_19c62(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  
  DAT_ffffe0b2 = 1;
  DAT_ffffe1b2 = 1;
  DAT_ffffe1b3 = 1;
  _DAT_fffffb50 = 0x20;
  _DAT_ffffe1aa = 0xfffff800;
  _DAT_ffffe1a8 = 0x1428;
  _DAT_ffffe1ae = 0;
  sub_19cc6();
  uVar3 = _DAT_ffffe10e;
  sVar2 = _DAT_ffffe102;
  sVar1 = sRamffffe12e + -1;
  iVar6 = -0x1eba;
  sVar5 = sRamffffe144;
  do {
    *(short *)(iVar6 + 4) = sVar1;
    uVar4 = (undefined2)(((int)sVar2 * (int)*(short *)(iVar6 + 6)) / (int)*(short *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 10) = uVar4;
    *(undefined2 *)(iVar6 + 0xc) = uVar4;
    *(undefined2 *)(iVar6 + 0xe) = uVar3;
    *(undefined2 *)(iVar6 + 0x10) = uVar3;
    iVar6 = iVar6 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}


//@@ 19c86 sub_19c86 SEM_FUNCAO

/* 0x19C92  */
void sub_19c92(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  
  _DAT_fffffc18 = 0x4000;
  _DAT_fffffc1c = 0x20000;
  _DAT_fffffb32 = 0x100010;
  sVar4 = 0x1f;
  do {
    sub_191e0();
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  sub_19cc6();
  uVar2 = _DAT_ffffe10e;
  sVar1 = _DAT_ffffe102;
  sVar4 = sRamffffe12e + -1;
  iVar6 = -0x1eba;
  sVar5 = sRamffffe144;
  do {
    *(short *)(iVar6 + 4) = sVar4;
    uVar3 = (undefined2)(((int)sVar1 * (int)*(short *)(iVar6 + 6)) / (int)*(short *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 10) = uVar3;
    *(undefined2 *)(iVar6 + 0xc) = uVar3;
    *(undefined2 *)(iVar6 + 0xe) = uVar2;
    *(undefined2 *)(iVar6 + 0x10) = uVar2;
    iVar6 = iVar6 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x19CBC  */
void sub_19cbc(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  
  sub_19cc6();
  uVar3 = _DAT_ffffe10e;
  sVar2 = _DAT_ffffe102;
  sVar1 = sRamffffe12e + -1;
  iVar6 = -0x1eba;
  sVar5 = sRamffffe144;
  do {
    *(short *)(iVar6 + 4) = sVar1;
    uVar4 = (undefined2)(((int)sVar2 * (int)*(short *)(iVar6 + 6)) / (int)*(short *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 10) = uVar4;
    *(undefined2 *)(iVar6 + 0xc) = uVar4;
    *(undefined2 *)(iVar6 + 0xe) = uVar3;
    *(undefined2 *)(iVar6 + 0x10) = uVar3;
    iVar6 = iVar6 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x19CC6  */
void sub_19cc6(void)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  int in_A1;
  int iVar6;
  
  sVar1 = *(short *)(in_A1 + 2);
  uVar2 = *(undefined2 *)(in_A1 + 0xe);
  sVar3 = *(short *)(in_A1 + 0x2e);
  sVar5 = *(short *)(in_A1 + 0x44);
  iVar6 = in_A1 + 0x46;
  do {
    *(short *)(iVar6 + 4) = sVar3 + -1;
    uVar4 = (undefined2)(((int)sVar1 * (int)*(short *)(iVar6 + 6)) / (int)*(short *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 10) = uVar4;
    *(undefined2 *)(iVar6 + 0xc) = uVar4;
    *(undefined2 *)(iVar6 + 0xe) = uVar2;
    *(undefined2 *)(iVar6 + 0x10) = uVar2;
    iVar6 = iVar6 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x19D06  */
void sub_19d06(void)

{
  return;
}

/* 0x19D08  */
void sub_19d08(void)

{
  DAT_fffffa55 = 4;
  _DAT_fffffb50 = 0x238;
  return;
}

/* 0x19D16 vblank */
undefined8 vblank(void)

{
  byte bVar1;
  undefined4 in_D0;
  char cVar2;
  undefined4 in_D1;
  undefined8 uVar3;
  
  cVar2 = vblank_pronto;
  if (vblank_pronto != '\0') {
    vblank_pronto = '\0';
    if (cVar2 != '\x02') {
      _DAT_00c00004 = 0x40000010;
      _DAT_00c00000 = _DAT_ffffe10e;
      bVar1 = paleta_suja & 1;
      paleta_suja = paleta_suja & 0xfe;
      if (bVar1 != 0) {
        _DAT_00c00004 = 0xc0000080;
        _DAT_00a11100 = 0;
      }
                    /* WARNING: Could not recover jumptable at 0x00019d8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(sub_19d92 + (short)(_modo_vblank * 4)))();
      return uVar3;
    }
    controles_le();
    plc_descomprime_vblank();
  }
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar2 = sub_10690();
    if (cVar2 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return CONCAT44(in_D0,in_D1);
}

/* 0x19D92  */
undefined8 sub_19d92(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  sub_19da6();
  jogadores_dma();
  sub_181bc();
  _DAT_fffffc00 = 0x70000083;
  _DAT_00c00004 = 0x839401;
  _DAT_00a11100 = 0;
  sub_10f80();
  sub_114da();
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19D96  */
undefined8 sub_19d96(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  sub_19da6();
  sub_01802();
  _DAT_fffffc00 = 0x70000083;
  _DAT_00c00004 = 0x839401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19D9A  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001ecd8 */

/* 0x19D9E  */
undefined8 sub_19d9e(void)

{
  int iVar1;
  char cVar2;
  undefined8 in_stack_00000000;
  
  sub_19da6();
  iVar1 = _DAT_fffff914;
  if (_DAT_fffff914 != 0) {
    _DAT_fffff914 = 0;
    _DAT_00c00004 = iVar1;
    _DAT_00c00000 = _DAT_fffff918;
  }
  if (_DAT_fffff926 != 0) {
    _DAT_fffff926 = 0;
    _DAT_00c00004 = CONCAT22(3,(short)_DAT_00c00004);
    sub_104b2();
  }
  _DAT_fffffc00 = 0x70000083;
  _DAT_00c00004 = 0x839401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar2 = sub_10690();
    if (cVar2 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19DA2  */
undefined8 sub_19da2(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  sub_19da6();
  sub_10f80();
  sub_18a96();
  sub_18a02();
  sub_18824();
  _DAT_fffffc00 = 0x70000083;
  _DAT_00c00004 = 0x839401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19DA6  */
void sub_19da6(void)

{
  short *in_A1;
  
  _DAT_00c00004 = 0x74000003;
  *in_A1 = -_camera_x;
  *in_A1 = -_DAT_ffffe102;
                    /* WARNING: Could not recover jumptable at 0x000196ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(_camera_A * 2) + 0x196b2) + 0x196b2))();
  return;
}

/* 0x19DC4  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001ecd8 */

/* 0x19DDE  */
undefined8 sub_19dde(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  _DAT_fffffc00 = 0x78000082;
  _DAT_00c00004 = 0x829401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19DE2  */
undefined8 sub_19de2(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  _DAT_fffffc00 = 0x78000082;
  _DAT_00c00004 = 0x829401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19E1E  */
undefined8 sub_19e1e(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  _DAT_fffffc00 = 0x78000082;
  _DAT_00c00004 = 0x829401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19E5A  */
undefined8 sub_19e5a(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  _DAT_fffffc00 = 0x78000082;
  _DAT_00c00004 = 0x829401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19E96  */
undefined8 sub_19e96(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  _DAT_fffffc00 = 0x78000082;
  _DAT_00c00004 = 0x829401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19ECE  */
undefined8 sub_19ece(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  _DAT_fffffc00 = 0x78000082;
  _DAT_00c00004 = 0x829401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19F42  */
undefined8 sub_19f42(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  sub_19da6();
  sub_10f80();
  sub_18a96();
  sub_18a02();
  sub_18824();
  _DAT_fffffc00 = 0x70000083;
  _DAT_00c00004 = 0x839401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19F5C  */
undefined8 sub_19f5c(void)

{
  int iVar1;
  char cVar2;
  undefined8 in_stack_00000000;
  
  sub_19da6();
  iVar1 = _DAT_fffff914;
  if (_DAT_fffff914 != 0) {
    _DAT_fffff914 = 0;
    _DAT_00c00004 = iVar1;
    _DAT_00c00000 = _DAT_fffff918;
  }
  if (_DAT_fffff926 != 0) {
    _DAT_fffff926 = 0;
    _DAT_00c00004 = CONCAT22(3,(short)_DAT_00c00004);
    sub_104b2();
  }
  _DAT_fffffc00 = 0x70000083;
  _DAT_00c00004 = 0x839401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar2 = sub_10690();
    if (cVar2 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19F9E  */
undefined8 sub_19f9e(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  _DAT_fffffc00 = 0x70000083;
  _DAT_00c00004 = 0x839401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x19FDA  */
undefined8 sub_19fda(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  sub_19da6();
  sub_01802();
  _DAT_fffffc00 = 0x70000083;
  _DAT_00c00004 = 0x839401;
  _DAT_00a11100 = 0;
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x1A01E  */
undefined8 sub_1a01e(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  sub_19da6();
  jogadores_dma();
  sub_181bc();
  _DAT_fffffc00 = 0x70000083;
  _DAT_00c00004 = 0x839401;
  _DAT_00a11100 = 0;
  sub_10f80();
  sub_114da();
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}

/* 0x1A06E  */
undefined8 sub_1a06e(void)

{
  char cVar1;
  undefined8 in_stack_00000000;
  
  if (_temporizador != 0) {
    _temporizador = _temporizador + -1;
  }
  _contador_quadros = _contador_quadros + 1;
  controles_le();
  plc_descomprime_vblank();
  if ((DAT_ffffff44 & 0x40) != 0) {
    cVar1 = sub_10690();
    if (cVar1 == '\0') {
      som_driver_68k();
    }
  }
  som_driver_68k();
  return in_stack_00000000;
}
