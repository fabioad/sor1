/* Onihime e Yasha (58)
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x15848 estado_despacha_banco1 */
void estado_despacha_banco1(void)

{
  int in_A0;
  int in_A1;
  
                    /* WARNING: Could not recover jumptable at 0x00015858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)CONCAT22(1,*(undefined2 *)
                        (in_A1 + (short)((short)CONCAT31(0x100,*(undefined1 *)(in_A0 + 0x30)) * 2)))
  )();
  return;
}

/* 0x1585A  */
void sub_1585a(void)

{
  ushort uVar1;
  ushort in_D0w;
  byte *in_A0;
  int iVar2;
  byte *pbVar3;
  
  if ((in_A0[9] & 2) == 0) {
    in_D0w = in_D0w | 2;
  }
  iVar2 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(in_A0 + 8) = in_D0w;
  in_A0[10] = 0;
  iVar2 = *(short *)(iVar2 + (short)in_D0w) + iVar2;
  pbVar3 = (byte *)(iVar2 + 1);
  in_A0[0xc] = *pbVar3;
  in_A0[0xd] = *pbVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  pbVar3 = pbVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar3 = pbVar3 + 2;
  }
  in_A0[2] = *pbVar3;
  in_A0[3] = pbVar3[1];
  return;
}

/* 0x15868  */
void sub_15868(void)

{
  ushort uVar1;
  short sVar2;
  byte *in_A0;
  int iVar3;
  byte *pbVar4;
  
  sVar2 = 0;
  if ((in_A0[9] & 2) != 0) {
    sVar2 = 2;
  }
  iVar3 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(in_A0 + 8) = sVar2;
  in_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  in_A0[0xc] = *pbVar4;
  in_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  in_A0[2] = *pbVar4;
  in_A0[3] = pbVar4[1];
  return;
}

/* 0x1586A  */
void sub_1586a(void)

{
  ushort uVar1;
  ushort in_D0w;
  byte *in_A0;
  int iVar2;
  byte *pbVar3;
  
  if ((in_A0[9] & 2) != 0) {
    in_D0w = in_D0w | 2;
  }
  iVar2 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(in_A0 + 8) = in_D0w;
  in_A0[10] = 0;
  iVar2 = *(short *)(iVar2 + (short)in_D0w) + iVar2;
  pbVar3 = (byte *)(iVar2 + 1);
  in_A0[0xc] = *pbVar3;
  in_A0[0xd] = *pbVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  pbVar3 = pbVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar3 = pbVar3 + 2;
  }
  in_A0[2] = *pbVar3;
  in_A0[3] = pbVar3[1];
  return;
}

/* 0x15878  */
void sub_15878(void)

{
  ushort uVar1;
  ushort in_D0w;
  byte *in_A0;
  int iVar2;
  byte *pbVar3;
  
  if (in_A0[0x60] == 0) {
    in_D0w = in_D0w | 2;
  }
  iVar2 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(in_A0 + 8) = in_D0w;
  in_A0[10] = 0;
  iVar2 = *(short *)(iVar2 + (short)in_D0w) + iVar2;
  pbVar3 = (byte *)(iVar2 + 1);
  in_A0[0xc] = *pbVar3;
  in_A0[0xd] = *pbVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  pbVar3 = pbVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar3 = pbVar3 + 2;
  }
  in_A0[2] = *pbVar3;
  in_A0[3] = pbVar3[1];
  return;
}

/* 0x15884  */
void sub_15884(void)

{
  ushort uVar1;
  ushort in_D0w;
  byte *in_A0;
  int iVar2;
  byte *pbVar3;
  
  if (in_A0[0x60] != 0) {
    in_D0w = in_D0w | 2;
  }
  iVar2 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(in_A0 + 8) = in_D0w;
  in_A0[10] = 0;
  iVar2 = *(short *)(iVar2 + (short)in_D0w) + iVar2;
  pbVar3 = (byte *)(iVar2 + 1);
  in_A0[0xc] = *pbVar3;
  in_A0[0xd] = *pbVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  pbVar3 = pbVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar3 = pbVar3 + 2;
  }
  in_A0[2] = *pbVar3;
  in_A0[3] = pbVar3[1];
  return;
}

/* 0x15888  */
void sub_15888(void)

{
  ushort uVar1;
  short sVar2;
  byte *in_A0;
  int iVar3;
  byte *pbVar4;
  
  sVar2 = 0;
  if (in_A0[0x60] != 0) {
    sVar2 = 2;
  }
  iVar3 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(in_A0 + 8) = sVar2;
  in_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  in_A0[0xc] = *pbVar4;
  in_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  in_A0[2] = *pbVar4;
  in_A0[3] = pbVar4[1];
  return;
}

/* 0x1588A  */
void sub_1588a(void)

{
  ushort uVar1;
  ushort in_D0w;
  byte *in_A0;
  int iVar2;
  byte *pbVar3;
  
  if (in_A0[0x60] != 0) {
    in_D0w = in_D0w | 2;
  }
  iVar2 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(in_A0 + 8) = in_D0w;
  in_A0[10] = 0;
  iVar2 = *(short *)(iVar2 + (short)in_D0w) + iVar2;
  pbVar3 = (byte *)(iVar2 + 1);
  in_A0[0xc] = *pbVar3;
  in_A0[0xd] = *pbVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  pbVar3 = pbVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar3 = pbVar3 + 2;
  }
  in_A0[2] = *pbVar3;
  in_A0[3] = pbVar3[1];
  return;
}

/* 0x15896  */
void sub_15896(void)

{
  ushort uVar1;
  short sVar2;
  byte *in_A0;
  int iVar3;
  byte *pbVar4;
  
  sVar2 = *(short *)(in_A0 + 8);
  iVar3 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(in_A0 + 8) = sVar2;
  in_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  in_A0[0xc] = *pbVar4;
  in_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  in_A0[2] = *pbVar4;
  in_A0[3] = pbVar4[1];
  return;
}

/* 0x15898  */
void sub_15898(void)

{
  ushort uVar1;
  short sVar2;
  byte *in_A0;
  int iVar3;
  byte *pbVar4;
  
  sVar2 = *(short *)(in_A0 + 8);
  iVar3 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(in_A0 + 8) = sVar2;
  in_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  in_A0[0xc] = *pbVar4;
  in_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  in_A0[2] = *pbVar4;
  in_A0[3] = pbVar4[1];
  return;
}

/* 0x1589C  */
void sub_1589c(void)

{
  ushort uVar1;
  short in_D0w;
  byte *in_A0;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(in_A0 + 8) = in_D0w;
  in_A0[10] = 0;
  iVar2 = *(short *)(iVar2 + in_D0w) + iVar2;
  pbVar3 = (byte *)(iVar2 + 1);
  in_A0[0xc] = *pbVar3;
  in_A0[0xd] = *pbVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  pbVar3 = pbVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar3 = pbVar3 + 2;
  }
  in_A0[2] = *pbVar3;
  in_A0[3] = pbVar3[1];
  return;
}

/* 0x158C4  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b888 */

/* 0x158EE ia58_inicio_onihime_yasha */
void ia58_inicio_onihime_yasha(void)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *puVar4;
  undefined2 extraout_A1w;
  
  *(undefined1 *)(in_A0 + 1) = 1;
  if (DAT_fffffa5a == '\0') {
    *(byte *)(in_A0 + 0x40) = *(byte *)(in_A0 + 0x40) & 0x7f;
    if ((*(char *)(in_A0 + 0x40) != '\0') ||
       (bVar2 = *(byte *)(in_A0 + 0x78), *(byte *)(in_A0 + 0x78) = bVar2 | 1, (bVar2 & 1) != 0)) {
      *(undefined4 *)(in_A0 + 0x4c) = *(undefined4 *)(in_A0 + 0x18);
      sub_17f2e();
      sub_15946();
      *(undefined2 *)(extraout_A0 + 100) = extraout_A1w;
      *(undefined1 *)(extraout_A0 + 0x7b) = *(undefined1 *)(extraout_A0 + 0x5d);
      *(undefined1 *)(extraout_A0 + 1) = 0x1c;
      chefe_le_parametros();
      *(char *)(extraout_A0_00 + 0x30) = *(char *)(extraout_A0_00 + 0x30) + '\x01';
      *(undefined4 *)(extraout_A0_00 + 4) = 0x2dd70;
      *(undefined2 *)(extraout_A0_00 + 0xe) = 0x2000;
      *(undefined2 *)(extraout_A0_00 + 8) = 0;
      *(undefined1 *)(extraout_A0_00 + 10) = 0;
      iVar3 = (int)sRam0002dd70;
      puVar4 = (undefined1 *)(iVar3 + 0x2dd71);
      *(undefined1 *)(extraout_A0_00 + 0xc) = *puVar4;
      *(undefined1 *)(extraout_A0_00 + 0xd) = *puVar4;
      uVar1 = *(ushort *)(iVar3 + 0x2dd72);
      puVar4 = puVar4 + (short)(uVar1 & 0x7fff);
      if ((uVar1 & 0x8000) != 0) {
        puVar4 = puVar4 + 2;
      }
      *(undefined1 *)(extraout_A0_00 + 2) = *puVar4;
      *(undefined1 *)(extraout_A0_00 + 3) = puVar4[1];
      return;
    }
    DAT_fffffa5a = '\x01';
  }
  return;
}

/* 0x15946  */
void sub_15946(void)

{
  char extraout_D1b;
  ushort uVar1;
  undefined2 unaff_D2w;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  undefined2 uVar3;
  
  *(undefined1 *)(in_A0 + 0x79) = 0;
  if (*(char *)(in_A0 + 0x66) != '\0') {
    return;
  }
  if (jogadores_ativos < 2) {
sub_159ac:
    uVar3 = 0xb800;
  }
  else {
    if (jogadores_ativos != 2) {
      sub_179f8();
      sub_179f8();
      in_A0 = extraout_A0;
      if (*(char *)(extraout_A0 + 0x77) == '\0') {
        if (extraout_D1b == '\0') goto sub_159a6;
      }
      else if (extraout_D1b != '\0') goto sub_159ac;
      if (*(char *)(extraout_A0 + 0x74) != '\0') {
        return;
      }
      uVar1 = *(short *)(extraout_A0 + 0x10) - _DAT_ffffb810;
      if ((short)uVar1 < 0) {
        uVar1 = -uVar1;
      }
      uVar2 = CONCAT11((char)((ushort)unaff_D2w >> 8),(char)*(short *)(extraout_A0 + 0x10)) -
              _DAT_ffffb890;
      if ((short)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      if (uVar1 <= uVar2) goto sub_159ac;
    }
sub_159a6:
    uVar3 = 0xb880;
  }
  *(undefined2 *)(in_A0 + 0x72) = uVar3;
  *(undefined1 *)(in_A0 + 0x74) = 1;
  return;
}

/* 0x159A6  */
void sub_159a6(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x72) = 0xb880;
  *(undefined1 *)(in_A0 + 0x74) = 1;
  return;
}

/* 0x159AC  */
void sub_159ac(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x72) = 0xb800;
  *(undefined1 *)(in_A0 + 0x74) = 1;
  return;
}

/* 0x159B0  */
void sub_159b0(void)

{
  int in_A0;
  undefined2 in_A1w;
  
  *(undefined2 *)(in_A0 + 0x72) = in_A1w;
  *(undefined1 *)(in_A0 + 0x74) = 1;
  return;
}

/* 0x159C2 ia58_ronda_e_salta */
void ia58_ronda_e_salta(void)

{
  bool bVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  short unaff_D7w;
  int in_A0;
  byte *extraout_A0;
  int iVar5;
  byte *pbVar6;
  int extraout_A1;
  
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 1;
  *(undefined1 *)(in_A0 + 0x34) = 0;
  sub_15946();
  sub_179f8();
  sub_17b0c();
  chefe_recebe_dano();
  chefe_agarrado_comando();
  chefe_contato();
  if ((extraout_A0[0x7b] & 2) == 0) {
    if (unaff_D7w == 1) {
      *(undefined1 *)(extraout_A1 + 0x7c) = 0;
    }
    bVar3 = extraout_A0[0x4b];
    extraout_A0[0x4b] = bVar3 & 0xfe;
    if (((bVar3 & 1) != 0) && (extraout_A0[0x5d] == 0)) {
      extraout_A0[0x7b] = extraout_A0[0x7b] | 2;
      return;
    }
    if ((((extraout_A0[0x77] == 0) && (extraout_A0[0x67] != 2)) &&
        (*(ushort *)(extraout_A0 + 0x52) < 0x20)) &&
       ((0xf < *(ushort *)(extraout_A0 + 0x52) && (*(ushort *)(extraout_A0 + 0x50) < 0x70)))) {
      extraout_A0[0x67] = 0;
      extraout_A0[0x30] = extraout_A0[0x30] + 1;
      if (3 < *(ushort *)(extraout_A0 + 8)) {
        extraout_A0[0x78] = 9;
        return;
      }
      extraout_A0[0x78] = 0;
      uVar2 = 0x28;
      if (extraout_A0[0x60] != 0) {
        uVar2 = 0x2a;
      }
      goto sub_1589c;
    }
    iVar5 = 0x15a5e;
    goto despacha_subestado_67;
  }
  if (unaff_D7w == 1) {
    if ((extraout_A0[0x77] == 0) && (extraout_A0[0x67] != 3)) {
      if (*(short *)(extraout_A0 + 0x4c) == *(short *)(extraout_A0 + 0x18)) {
        extraout_A0[0x78] = 0;
      }
      else {
        if (*(short *)(extraout_A0 + 0x4c) != *(short *)(extraout_A1 + 0x18)) goto LAB_00015b52;
        extraout_A0[0x78] = 0xf8;
        *(undefined4 *)(extraout_A0 + 0x18) = *(undefined4 *)(extraout_A0 + 0x4c);
      }
      extraout_A0[0x67] = 0;
      extraout_A0[0x30] = extraout_A0[0x30] + 1;
      *(short *)(extraout_A0 + 0x72) = (short)extraout_A1;
      if (*(ushort *)(extraout_A0 + 0x10) < *(ushort *)(extraout_A1 + 0x10)) {
        bVar1 = false;
        if ((*(byte *)(extraout_A1 + 9) & 2) == 0) goto LAB_00015b98;
sub_15ba2:
        bVar3 = 2;
        uVar2 = 0x30;
        sVar4 = 0x2c;
      }
      else {
        bVar1 = true;
        if ((*(byte *)(extraout_A1 + 9) & 2) == 0) goto sub_15ba2;
LAB_00015b98:
        bVar3 = 3;
        uVar2 = 0x34;
        sVar4 = 0x18;
      }
      *(byte *)(extraout_A1 + 0x7d) = bVar3;
      extraout_A0[0x79] = bVar3;
      *(undefined4 *)(extraout_A1 + 0x14) = *(undefined4 *)(extraout_A0 + 0x14);
      *(undefined4 *)(extraout_A1 + 0x18) = *(undefined4 *)(extraout_A0 + 0x4c);
      if (bVar1) {
        uVar2 = uVar2 | 2;
        sVar4 = -sVar4;
      }
      *(short *)(extraout_A1 + 0x10) = sVar4 + *(short *)(extraout_A0 + 0x10);
sub_1589c:
      iVar5 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
      *(ushort *)(extraout_A0 + 8) = uVar2;
      extraout_A0[10] = 0;
      iVar5 = *(short *)(iVar5 + (short)uVar2) + iVar5;
      pbVar6 = (byte *)(iVar5 + 1);
      extraout_A0[0xc] = *pbVar6;
      extraout_A0[0xd] = *pbVar6;
      uVar2 = *(ushort *)(iVar5 + 2);
      pbVar6 = pbVar6 + (short)(uVar2 & 0x7fff);
      if ((uVar2 & 0x8000) != 0) {
        pbVar6 = pbVar6 + 2;
      }
      extraout_A0[2] = *pbVar6;
      extraout_A0[3] = pbVar6[1];
      return;
    }
LAB_00015b52:
    *(undefined1 *)(extraout_A1 + 0x7c) = 0;
  }
  iVar5 = 0x15be0;
despacha_subestado_67:
                    /* WARNING: Could not recover jumptable at 0x00017a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(iVar5 + *(short *)(iVar5 + (short)((extraout_A0[0x67] & 0x7f) * 2))))();
  return;
}

/* 0x15A64  */
void sub_15a64(void)

{
  ushort uVar1;
  short sVar2;
  byte *in_A0;
  int iVar3;
  byte *pbVar4;
  
  if (*(ushort *)(in_A0 + 0x50) < 0x60) {
    in_A0[0x78] = 0;
    in_A0[0x67] = 2;
    sVar2 = 0x40;
    if (in_A0[0x60] != 0) {
      sVar2 = 0x42;
    }
    iVar3 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(in_A0 + 8) = sVar2;
    in_A0[10] = 0;
    iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
    pbVar4 = (byte *)(iVar3 + 1);
    in_A0[0xc] = *pbVar4;
    in_A0[0xd] = *pbVar4;
    uVar1 = *(ushort *)(iVar3 + 2);
    pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      pbVar4 = pbVar4 + 2;
    }
    in_A0[2] = *pbVar4;
    in_A0[3] = pbVar4[1];
    return;
  }
  return;
}

/* 0x15A7E  */
void sub_15a7e(void)

{
  ushort uVar1;
  int in_A0;
  byte *extraout_A0;
  int iVar2;
  byte *pbVar3;
  
  *(undefined1 *)(in_A0 + 0x74) = 0;
  sub_15a64();
  extraout_A0[0x78] = extraout_A0[0x78] + 1;
  if (extraout_A0[0x78] < 10) {
    if (*(ushort *)(extraout_A0 + 8) < 4) {
      return;
    }
    uVar1 = 0;
  }
  else {
    extraout_A0[0x78] = 0;
    extraout_A0[0x67] = 1;
    uVar1 = 4;
  }
  if (extraout_A0[0x60] != 0) {
    uVar1 = uVar1 | 2;
  }
  iVar2 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(extraout_A0 + 8) = uVar1;
  extraout_A0[10] = 0;
  iVar2 = *(short *)(iVar2 + (short)uVar1) + iVar2;
  pbVar3 = (byte *)(iVar2 + 1);
  extraout_A0[0xc] = *pbVar3;
  extraout_A0[0xd] = *pbVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  pbVar3 = pbVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar3 = pbVar3 + 2;
  }
  extraout_A0[2] = *pbVar3;
  extraout_A0[3] = pbVar3[1];
  return;
}

/* 0x15AAC  */
void sub_15aac(void)

{
  uint uVar1;
  int extraout_A0;
  
  sub_15a64();
  sub_1792c();
  sub_17954();
  *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  uVar1 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(extraout_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
  if (*(uint *)(extraout_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(extraout_A0 + 0x4c);
  }
  *(uint *)(extraout_A0 + 0x18) = uVar1;
  return;
}

/* 0x15AAE  */
void sub_15aae(void)

{
  uint uVar1;
  int extraout_A0;
  
  sub_1792c();
  sub_17954();
  *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  uVar1 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(extraout_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
  if (*(uint *)(extraout_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(extraout_A0 + 0x4c);
  }
  *(uint *)(extraout_A0 + 0x18) = uVar1;
  return;
}

/* 0x15ABA  */
void sub_15aba(void)

{
  ushort uVar1;
  short sVar3;
  uint uVar2;
  int in_A0;
  int extraout_A0;
  byte *extraout_A0_00;
  int iVar4;
  byte *pbVar5;
  
  *(char *)(in_A0 + 0x78) = *(char *)(in_A0 + 0x78) + '\x01';
  if (*(byte *)(in_A0 + 0x78) < 5) {
    if (*(byte *)(in_A0 + 0x78) != 4) {
      return;
    }
    *(undefined4 *)(in_A0 + 0x20) = 0x10000;
    if (*(char *)(in_A0 + 0x61) != '\0') {
      *(int *)(in_A0 + 0x20) = -*(int *)(in_A0 + 0x20);
    }
    *(undefined4 *)(in_A0 + 0x24) = 0xfff8c000;
    sub_17942();
    som_toca();
    in_A0 = extraout_A0;
  }
  else {
    if (*(short *)(in_A0 + 0x18) == *(short *)(in_A0 + 0x4c)) {
      som_toca();
      sub_17b42();
      sVar3 = 0;
      extraout_A0_00[0x78] = 0;
      extraout_A0_00[0x67] = 0;
      extraout_A0_00[0x30] = 1;
      if (extraout_A0_00[0x60] != 0) {
        sVar3 = 2;
      }
      iVar4 = *(int *)((short)((*extraout_A0_00 - 0x55) * 4) + 0x158b4);
      *(short *)(extraout_A0_00 + 8) = sVar3;
      extraout_A0_00[10] = 0;
      iVar4 = *(short *)(iVar4 + sVar3) + iVar4;
      pbVar5 = (byte *)(iVar4 + 1);
      extraout_A0_00[0xc] = *pbVar5;
      extraout_A0_00[0xd] = *pbVar5;
      uVar1 = *(ushort *)(iVar4 + 2);
      pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
      if ((uVar1 & 0x8000) != 0) {
        pbVar5 = pbVar5 + 2;
      }
      extraout_A0_00[2] = *pbVar5;
      extraout_A0_00[3] = pbVar5[1];
      return;
    }
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xc000;
  }
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar2 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0x6fffff < uVar2) {
    uVar2 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar2;
  uVar2 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar2) {
    uVar2 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar2;
  return;
}

/* 0x15ABE  */
void sub_15abe(void)

{
  ushort uVar1;
  short sVar3;
  uint uVar2;
  int in_A0;
  int extraout_A0;
  byte *extraout_A0_00;
  int iVar4;
  byte *pbVar5;
  
  if (*(byte *)(in_A0 + 0x78) < 5) {
    if (*(byte *)(in_A0 + 0x78) != 4) {
      return;
    }
    *(undefined4 *)(in_A0 + 0x20) = 0x10000;
    if (*(char *)(in_A0 + 0x61) != '\0') {
      *(int *)(in_A0 + 0x20) = -*(int *)(in_A0 + 0x20);
    }
    *(undefined4 *)(in_A0 + 0x24) = 0xfff8c000;
    sub_17942();
    som_toca();
    in_A0 = extraout_A0;
  }
  else {
    if (*(short *)(in_A0 + 0x18) == *(short *)(in_A0 + 0x4c)) {
      som_toca();
      sub_17b42();
      sVar3 = 0;
      extraout_A0_00[0x78] = 0;
      extraout_A0_00[0x67] = 0;
      extraout_A0_00[0x30] = 1;
      if (extraout_A0_00[0x60] != 0) {
        sVar3 = 2;
      }
      iVar4 = *(int *)((short)((*extraout_A0_00 - 0x55) * 4) + 0x158b4);
      *(short *)(extraout_A0_00 + 8) = sVar3;
      extraout_A0_00[10] = 0;
      iVar4 = *(short *)(iVar4 + sVar3) + iVar4;
      pbVar5 = (byte *)(iVar4 + 1);
      extraout_A0_00[0xc] = *pbVar5;
      extraout_A0_00[0xd] = *pbVar5;
      uVar1 = *(ushort *)(iVar4 + 2);
      pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
      if ((uVar1 & 0x8000) != 0) {
        pbVar5 = pbVar5 + 2;
      }
      extraout_A0_00[2] = *pbVar5;
      extraout_A0_00[3] = pbVar5[1];
      return;
    }
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xc000;
  }
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar2 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0x6fffff < uVar2) {
    uVar2 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar2;
  uVar2 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar2) {
    uVar2 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar2;
  return;
}

/* 0x15AD6  */
void sub_15ad6(void)

{
  uint uVar1;
  int in_A0;
  int extraout_A0;
  bool in_ZF;
  
  if (!in_ZF) {
    *(int *)(in_A0 + 0x20) = -*(int *)(in_A0 + 0x20);
  }
  *(undefined4 *)(in_A0 + 0x24) = 0xfff8c000;
  sub_17942();
  som_toca();
  *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  uVar1 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(extraout_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
  if (*(uint *)(extraout_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(extraout_A0 + 0x4c);
  }
  *(uint *)(extraout_A0 + 0x18) = uVar1;
  return;
}

/* 0x15AF4  */
void sub_15af4(void)

{
  ushort uVar1;
  short sVar3;
  uint uVar2;
  int in_A0;
  byte *extraout_A0;
  int iVar4;
  byte *pbVar5;
  
  if (*(short *)(in_A0 + 0x18) != *(short *)(in_A0 + 0x4c)) {
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xc000;
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar2 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    else if (0x6fffff < uVar2) {
      uVar2 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar2;
    uVar2 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar2) {
      uVar2 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar2;
    return;
  }
  som_toca();
  sub_17b42();
  sVar3 = 0;
  extraout_A0[0x78] = 0;
  extraout_A0[0x67] = 0;
  extraout_A0[0x30] = 1;
  if (extraout_A0[0x60] != 0) {
    sVar3 = 2;
  }
  iVar4 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar3;
  extraout_A0[10] = 0;
  iVar4 = *(short *)(iVar4 + sVar3) + iVar4;
  pbVar5 = (byte *)(iVar4 + 1);
  extraout_A0[0xc] = *pbVar5;
  extraout_A0[0xd] = *pbVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar5 = pbVar5 + 2;
  }
  extraout_A0[2] = *pbVar5;
  extraout_A0[3] = pbVar5[1];
  return;
}

/* 0x15B06  */
void sub_15b06(void)

{
  uint uVar1;
  int in_A0;
  
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar1 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar1;
  return;
}

/* 0x15B0A  */
void sub_15b0a(void)

{
  ushort uVar1;
  short sVar2;
  byte *extraout_A0;
  int iVar3;
  byte *pbVar4;
  
  som_toca();
  sub_17b42();
  sVar2 = 0;
  extraout_A0[0x78] = 0;
  extraout_A0[0x67] = 0;
  extraout_A0[0x30] = 1;
  if (extraout_A0[0x60] != 0) {
    sVar2 = 2;
  }
  iVar3 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar2;
  extraout_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  extraout_A0[0xc] = *pbVar4;
  extraout_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  extraout_A0[2] = *pbVar4;
  extraout_A0[3] = pbVar4[1];
  return;
}

/* 0x15B6C  */
void sub_15b6c(void)

{
  bool bVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  byte *in_A0;
  int iVar5;
  byte *pbVar6;
  int in_A1;
  
  in_A0[0x67] = 0;
  in_A0[0x30] = in_A0[0x30] + 1;
  *(short *)(in_A0 + 0x72) = (short)in_A1;
  if (*(ushort *)(in_A0 + 0x10) < *(ushort *)(in_A1 + 0x10)) {
    bVar1 = false;
    if ((*(byte *)(in_A1 + 9) & 2) == 0) {
LAB_00015b98:
      bVar3 = 3;
      uVar2 = 0x34;
      sVar4 = 0x18;
      goto sub_15bac;
    }
  }
  else {
    bVar1 = true;
    if ((*(byte *)(in_A1 + 9) & 2) != 0) goto LAB_00015b98;
  }
  bVar3 = 2;
  uVar2 = 0x30;
  sVar4 = 0x2c;
sub_15bac:
  *(byte *)(in_A1 + 0x7d) = bVar3;
  in_A0[0x79] = bVar3;
  *(undefined4 *)(in_A1 + 0x14) = *(undefined4 *)(in_A0 + 0x14);
  *(undefined4 *)(in_A1 + 0x18) = *(undefined4 *)(in_A0 + 0x4c);
  if (bVar1) {
    uVar2 = uVar2 | 2;
    sVar4 = -sVar4;
  }
  *(short *)(in_A1 + 0x10) = sVar4 + *(short *)(in_A0 + 0x10);
  iVar5 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(in_A0 + 8) = uVar2;
  in_A0[10] = 0;
  iVar5 = *(short *)(iVar5 + (short)uVar2) + iVar5;
  pbVar6 = (byte *)(iVar5 + 1);
  in_A0[0xc] = *pbVar6;
  in_A0[0xd] = *pbVar6;
  uVar2 = *(ushort *)(iVar5 + 2);
  pbVar6 = pbVar6 + (short)(uVar2 & 0x7fff);
  if ((uVar2 & 0x8000) != 0) {
    pbVar6 = pbVar6 + 2;
  }
  in_A0[2] = *pbVar6;
  in_A0[3] = pbVar6[1];
  return;
}

/* 0x15BA2  */
void sub_15ba2(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  char unaff_D7b;
  byte *in_A0;
  int iVar4;
  byte *pbVar5;
  int in_A1;
  
  sVar2 = 0x30;
  sVar3 = 0x2c;
  *(undefined1 *)(in_A1 + 0x7d) = 2;
  in_A0[0x79] = 2;
  *(undefined4 *)(in_A1 + 0x14) = *(undefined4 *)(in_A0 + 0x14);
  *(undefined4 *)(in_A1 + 0x18) = *(undefined4 *)(in_A0 + 0x4c);
  if (unaff_D7b != '\0') {
    sVar2 = 0x32;
    sVar3 = -0x2c;
  }
  *(short *)(in_A1 + 0x10) = sVar3 + *(short *)(in_A0 + 0x10);
  iVar4 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(in_A0 + 8) = sVar2;
  in_A0[10] = 0;
  iVar4 = *(short *)(iVar4 + sVar2) + iVar4;
  pbVar5 = (byte *)(iVar4 + 1);
  in_A0[0xc] = *pbVar5;
  in_A0[0xd] = *pbVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar5 = pbVar5 + 2;
  }
  in_A0[2] = *pbVar5;
  in_A0[3] = pbVar5[1];
  return;
}

/* 0x15BAC  */
void sub_15bac(void)

{
  ushort uVar1;
  ushort in_D0w;
  byte in_D1b;
  short unaff_D2w;
  char unaff_D7b;
  byte *in_A0;
  int iVar2;
  byte *pbVar3;
  int in_A1;
  
  *(byte *)(in_A1 + 0x7d) = in_D1b;
  in_A0[0x79] = in_D1b;
  *(undefined4 *)(in_A1 + 0x14) = *(undefined4 *)(in_A0 + 0x14);
  *(undefined4 *)(in_A1 + 0x18) = *(undefined4 *)(in_A0 + 0x4c);
  if (unaff_D7b != '\0') {
    in_D0w = in_D0w | 2;
    unaff_D2w = -unaff_D2w;
  }
  *(short *)(in_A1 + 0x10) = unaff_D2w + *(short *)(in_A0 + 0x10);
  iVar2 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(in_A0 + 8) = in_D0w;
  in_A0[10] = 0;
  iVar2 = *(short *)(iVar2 + (short)in_D0w) + iVar2;
  pbVar3 = (byte *)(iVar2 + 1);
  in_A0[0xc] = *pbVar3;
  in_A0[0xd] = *pbVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  pbVar3 = pbVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar3 = pbVar3 + 2;
  }
  in_A0[2] = *pbVar3;
  in_A0[3] = pbVar3[1];
  return;
}

/* 0x15BD8  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001cbe4 */

/* 0x15BE8  */
void sub_15be8(void)

{
  ushort uVar1;
  short sVar2;
  byte *in_A0;
  int iVar3;
  byte *pbVar4;
  
  if ((((in_A0[0x77] != 0) && (*(ushort *)(in_A0 + 0x50) < 0x90)) &&
      (0x80 < *(short *)(in_A0 + 0x28))) && (*(short *)(in_A0 + 0x28) < 0x1c0)) {
    in_A0[0x78] = 0;
    in_A0[0x67] = 3;
    sVar2 = 0x40;
    if (in_A0[0x60] != 0) {
      sVar2 = 0x42;
    }
    iVar3 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(in_A0 + 8) = sVar2;
    in_A0[10] = 0;
    iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
    pbVar4 = (byte *)(iVar3 + 1);
    in_A0[0xc] = *pbVar4;
    in_A0[0xd] = *pbVar4;
    uVar1 = *(ushort *)(iVar3 + 2);
    pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      pbVar4 = pbVar4 + 2;
    }
    in_A0[2] = *pbVar4;
    in_A0[3] = pbVar4[1];
    return;
  }
  return;
}

/* 0x15C18  */
void sub_15c18(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  int in_A0;
  byte *extraout_A0;
  int iVar4;
  byte *pbVar5;
  
  bVar2 = *(byte *)(in_A0 + 0x4b);
  *(byte *)(in_A0 + 0x4b) = bVar2 & 0xfe;
  if (((bVar2 & 1) != 0) && (*(char *)(in_A0 + 0x5d) == '\0')) {
    *(byte *)(in_A0 + 0x7b) = *(byte *)(in_A0 + 0x7b) & 0xfd;
    return;
  }
  *(undefined1 *)(in_A0 + 0x74) = 0;
  sub_15be8();
  sub_15c72();
  if (extraout_A0[0x77] != 0) {
    return;
  }
  bVar2 = extraout_A0[0x7a];
  extraout_A0[0x7a] = bVar2 ^ 1;
  if (((bVar2 & 1) != 0) && (extraout_A0[0x5d] == 0)) {
    extraout_A0[0x7b] = extraout_A0[0x7b] & 0xfd;
    return;
  }
  extraout_A0[0x67] = 1;
  sVar3 = 4;
  if (extraout_A0[0x60] != 0) {
    sVar3 = 6;
  }
  iVar4 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar3;
  extraout_A0[10] = 0;
  iVar4 = *(short *)(iVar4 + sVar3) + iVar4;
  pbVar5 = (byte *)(iVar4 + 1);
  extraout_A0[0xc] = *pbVar5;
  extraout_A0[0xd] = *pbVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar5 = pbVar5 + 2;
  }
  extraout_A0[2] = *pbVar5;
  extraout_A0[3] = pbVar5[1];
  return;
}

/* 0x15C60  */
void sub_15c60(void)

{
  uint uVar1;
  int extraout_A0;
  
  sub_15be8();
  sub_15c72();
  sub_17924();
  sub_1797e();
  *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  uVar1 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(extraout_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
  if (*(uint *)(extraout_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(extraout_A0 + 0x4c);
  }
  *(uint *)(extraout_A0 + 0x18) = uVar1;
  return;
}

/* 0x15C72  */
void sub_15c72(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  byte *extraout_A0;
  int iVar3;
  byte *pbVar4;
  int in_A1;
  
  if (0x3f < *(ushort *)(in_A0 + 0x50)) {
    if (*(short *)(in_A0 + 0x4c) != *(short *)(in_A1 + 0x18)) {
      return;
    }
    if (0x6f < *(ushort *)(in_A0 + 0x50)) {
      return;
    }
    if (*(char *)(in_A0 + 0x60) == '\0') {
      if (*(short *)(in_A1 + 0x1c) < 0) {
        return;
      }
    }
    else if (-1 < *(short *)(in_A1 + 0x1c)) {
      return;
    }
  }
  if (*(char *)(in_A0 + 0x60) == '\0') {
    if ((*(byte *)(in_A1 + 9) & 2) != 0) goto LAB_00015cb8;
  }
  else if ((*(byte *)(in_A1 + 9) & 2) == 0) {
LAB_00015cb8:
    *(undefined1 *)(in_A0 + 0x67) = 2;
    *(undefined1 *)(in_A0 + 0x78) = 0;
    *(undefined4 *)(in_A0 + 0x24) = 0xfff60000;
    sub_17928();
    chefe_move();
    som_toca();
    sVar2 = 0x44;
    if (extraout_A0[0x60] != 0) {
      sVar2 = 0x46;
    }
    iVar3 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0 + 8) = sVar2;
    extraout_A0[10] = 0;
    iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
    pbVar4 = (byte *)(iVar3 + 1);
    extraout_A0[0xc] = *pbVar4;
    extraout_A0[0xd] = *pbVar4;
    uVar1 = *(ushort *)(iVar3 + 2);
    pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      pbVar4 = pbVar4 + 2;
    }
    extraout_A0[2] = *pbVar4;
    extraout_A0[3] = pbVar4[1];
    return;
  }
  return;
}

/* 0x15CAE  */
void sub_15cae(void)

{
  return;
}

/* 0x15CE0  */
void sub_15ce0(void)

{
  ushort uVar1;
  short sVar3;
  uint uVar2;
  byte *extraout_A0;
  int in_A0;
  int iVar4;
  byte *pbVar5;
  
  if (*(char *)(in_A0 + 0xd) == '\x02') {
    if (*(char *)(in_A0 + 10) == '\x02') {
      *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -0x1c;
    }
    else if (*(char *)(in_A0 + 10) == '\f') {
      *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + 0x1c;
    }
  }
  if (*(short *)(in_A0 + 0x18) != *(short *)(in_A0 + 0x4c)) {
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xc000;
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar2 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    else if (0x6fffff < uVar2) {
      uVar2 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar2;
    uVar2 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar2) {
      uVar2 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar2;
    return;
  }
  som_toca();
  sub_17b42();
  sVar3 = 0;
  extraout_A0[0x78] = 0;
  extraout_A0[0x67] = 0;
  extraout_A0[0x30] = 1;
  if (extraout_A0[0x60] != 0) {
    sVar3 = 2;
  }
  iVar4 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar3;
  extraout_A0[10] = 0;
  iVar4 = *(short *)(iVar4 + sVar3) + iVar4;
  pbVar5 = (byte *)(iVar4 + 1);
  extraout_A0[0xc] = *pbVar5;
  extraout_A0[0xd] = *pbVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar5 = pbVar5 + 2;
  }
  extraout_A0[2] = *pbVar5;
  extraout_A0[3] = pbVar5[1];
  return;
}

/* 0x15D06  */
void sub_15d06(void)

{
  ushort uVar1;
  short sVar3;
  uint uVar2;
  byte *extraout_A0;
  int in_A0;
  int iVar4;
  byte *pbVar5;
  
  if (*(short *)(in_A0 + 0x18) != *(short *)(in_A0 + 0x4c)) {
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xc000;
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar2 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    else if (0x6fffff < uVar2) {
      uVar2 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar2;
    uVar2 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar2) {
      uVar2 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar2;
    return;
  }
  som_toca();
  sub_17b42();
  sVar3 = 0;
  extraout_A0[0x78] = 0;
  extraout_A0[0x67] = 0;
  extraout_A0[0x30] = 1;
  if (extraout_A0[0x60] != 0) {
    sVar3 = 2;
  }
  iVar4 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar3;
  extraout_A0[10] = 0;
  iVar4 = *(short *)(iVar4 + sVar3) + iVar4;
  pbVar5 = (byte *)(iVar4 + 1);
  extraout_A0[0xc] = *pbVar5;
  extraout_A0[0xd] = *pbVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar5 = pbVar5 + 2;
  }
  extraout_A0[2] = *pbVar5;
  extraout_A0[3] = pbVar5[1];
  return;
}

/* 0x15D0C ia58_arremesso_ou_voadora */
void ia58_arremesso_ou_voadora(void)

{
  byte bVar1;
  ushort uVar3;
  uint uVar2;
  byte extraout_D1b;
  byte bVar4;
  short sVar5;
  short unaff_D7w;
  byte *pbVar6;
  byte *extraout_A0;
  int in_A0;
  byte *extraout_A0_00;
  int extraout_A0_01;
  byte *extraout_A0_02;
  byte *extraout_A0_03;
  byte *extraout_A0_04;
  byte *extraout_A0_05;
  int iVar7;
  byte *pbVar8;
  int extraout_A1;
  int extraout_A1_00;
  char *pcVar9;
  
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 1;
  *(undefined1 *)(in_A0 + 0x34) = *(undefined1 *)(in_A0 + 0x4a);
  sub_179f8();
  sub_17a94();
  sub_17b2c();
  chefe_recebe_dano();
  chefe_agarrado_comando();
  chefe_contato();
  if ((extraout_A0_00[0x7b] & 2) == 0) {
    if (unaff_D7w == 1) {
      *(undefined1 *)(extraout_A1 + 0x7d) = 1;
    }
    extraout_A0_00[0x78] = extraout_A0_00[0x78] + 1;
    bVar4 = extraout_A0_00[0x78];
    if (bVar4 != 0x2a) {
      if (bVar4 != 0x2c) {
        if (bVar4 == 10) {
          som_toca();
          *(int *)(extraout_A0_01 + 0x20) =
               *(int *)(extraout_A1_00 + 0x14) - *(int *)(extraout_A0_01 + 0x14) >> 4;
          *(undefined2 *)(extraout_A0_01 + 0x24) = 0xfff6;
          *(undefined4 *)(extraout_A0_01 + 0x1c) = 0x2aaaa;
          if (*(char *)(extraout_A0_01 + 0x60) != '\0') {
            *(int *)(extraout_A0_01 + 0x1c) = -*(int *)(extraout_A0_01 + 0x1c);
          }
          sub_1588a();
          pbVar6 = extraout_A0_02;
        }
        else {
          if (bVar4 < 10) {
            return;
          }
          pbVar6 = extraout_A0_00;
          if (bVar4 == 0x18) {
            som_toca();
            pbVar6 = extraout_A0_03;
            bVar4 = extraout_D1b;
          }
          if (bVar4 == 0x14) {
            sub_1588a();
            pbVar6 = extraout_A0_04;
          }
          if (*(short *)(pbVar6 + 0x4c) == *(short *)(pbVar6 + 0x18)) {
            if (*(int *)(pbVar6 + 0x24) == 0) {
              return;
            }
            som_toca();
            sub_17b42();
            uVar3 = 0x28;
            pbVar6 = extraout_A0_05;
            goto code_r0x0001588a;
          }
          *(int *)(pbVar6 + 0x24) = *(int *)(pbVar6 + 0x24) + 0xc000;
        }
        *(int *)(pbVar6 + 0x10) = *(int *)(pbVar6 + 0x1c) + *(int *)(pbVar6 + 0x10);
        uVar2 = *(int *)(pbVar6 + 0x14) + *(int *)(pbVar6 + 0x20);
        if ((int)uVar2 < 0) {
          uVar2 = 0;
        }
        else if (0x6fffff < uVar2) {
          uVar2 = 0x700000;
        }
        *(uint *)(pbVar6 + 0x14) = uVar2;
        uVar2 = *(int *)(pbVar6 + 0x18) + *(int *)(pbVar6 + 0x24);
        if (*(uint *)(pbVar6 + 0x4c) < uVar2) {
          uVar2 = *(uint *)(pbVar6 + 0x4c);
        }
        *(uint *)(pbVar6 + 0x18) = uVar2;
        return;
      }
      if (extraout_A0_00[0x5d] == 0) {
        extraout_A0_00[0x7b] = extraout_A0_00[0x7b] | 2;
      }
      extraout_A0_00[0x78] = 0;
      extraout_A0_00[0x30] = 1;
    }
    uVar3 = 0;
    pbVar6 = extraout_A0_00;
  }
  else {
    bVar4 = extraout_A0_00[0x79];
    *(byte *)(extraout_A1 + 0x7d) = bVar4;
    extraout_A0_00[0x78] = extraout_A0_00[0x78] + 1;
    bVar1 = extraout_A0_00[0x78];
    if (bVar1 == 0x16) {
      if (bVar4 != 9) {
LAB_00015e40:
        if (bVar1 != 2) {
          return;
        }
        if (bVar4 == 2) {
          bVar4 = 9;
        }
        else {
          bVar4 = 4;
        }
        *(byte *)(extraout_A1 + 0x7d) = bVar4;
        extraout_A0_00[0x79] = bVar4;
        sub_1588a();
        sVar5 = 2;
        pcVar9 = &som_fila;
        do {
          if (*pcVar9 == -0x2d) {
            return;
          }
          sVar5 = sVar5 + -1;
          pcVar9 = pcVar9 + 1;
        } while (sVar5 != -1);
        sVar5 = 2;
        pcVar9 = &som_fila;
        do {
          if (*pcVar9 == '\0') {
            *pcVar9 = -0x2d;
            return;
          }
          pcVar9 = pcVar9 + 1;
          sVar5 = sVar5 + -1;
        } while (sVar5 != -1);
        return;
      }
    }
    else if ((bVar1 != 0x2e) || (bVar4 != 4)) goto LAB_00015e40;
    if (extraout_A0_00[0x5d] == 0) {
      extraout_A0_00[0x7b] = extraout_A0_00[0x7b] & 0xfd;
    }
    som_toca();
    sub_17b42();
    uVar3 = 0;
    extraout_A0[0x78] = 0;
    extraout_A0[0x67] = 0;
    extraout_A0[0x30] = 1;
    pbVar6 = extraout_A0;
  }
code_r0x0001588a:
  if (pbVar6[0x60] != 0) {
    uVar3 = uVar3 | 2;
  }
  iVar7 = *(int *)((short)((*pbVar6 - 0x55) * 4) + 0x158b4);
  *(ushort *)(pbVar6 + 8) = uVar3;
  pbVar6[10] = 0;
  iVar7 = *(short *)(iVar7 + (short)uVar3) + iVar7;
  pbVar8 = (byte *)(iVar7 + 1);
  pbVar6[0xc] = *pbVar8;
  pbVar6[0xd] = *pbVar8;
  uVar3 = *(ushort *)(iVar7 + 2);
  pbVar8 = pbVar8 + (short)(uVar3 & 0x7fff);
  if ((uVar3 & 0x8000) != 0) {
    pbVar8 = pbVar8 + 2;
  }
  pbVar6[2] = *pbVar8;
  pbVar6[3] = pbVar8[1];
  return;
}

/* 0x15DE8  */
void sub_15de8(void)

{
  uint uVar1;
  int in_A0;
  
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar1 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar1;
  return;
}

/* 0x15E30  */
void sub_15e30(void)

{
  ushort uVar1;
  short sVar2;
  byte *extraout_A0;
  int in_A0;
  int iVar3;
  byte *pbVar4;
  
  if (*(char *)(in_A0 + 0x5d) == '\0') {
    *(byte *)(in_A0 + 0x7b) = *(byte *)(in_A0 + 0x7b) & 0xfd;
  }
  som_toca();
  sub_17b42();
  sVar2 = 0;
  extraout_A0[0x78] = 0;
  extraout_A0[0x67] = 0;
  extraout_A0[0x30] = 1;
  if (extraout_A0[0x60] != 0) {
    sVar2 = 2;
  }
  iVar3 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar2;
  extraout_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  extraout_A0[0xc] = *pbVar4;
  extraout_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  extraout_A0[2] = *pbVar4;
  extraout_A0[3] = pbVar4[1];
  return;
}

/* 0x15E5A  */
void sub_15e5a(void)

{
  undefined1 in_D1b;
  short sVar1;
  int in_A0;
  int in_A1;
  char *pcVar2;
  
  *(undefined1 *)(in_A1 + 0x7d) = in_D1b;
  *(undefined1 *)(in_A0 + 0x79) = in_D1b;
  sub_1588a();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x2d) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x2d;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}
