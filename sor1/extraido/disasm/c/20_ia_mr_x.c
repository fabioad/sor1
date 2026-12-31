/* Mr. X sentado (33) e em combate (35)
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x12B5C  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00012b70 */

/* 0x12B94  */
void sub_12b94(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A1;
  undefined1 *extraout_A1_00;
  
  *(undefined4 *)(in_A0 + 4) = 0x3468a;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  sub_140ce();
  objeto_acha_livre();
  *extraout_A1 = 0x34;
  *(short *)(extraout_A0 + 0x50) = (short)extraout_A1;
  *(undefined4 *)(extraout_A1 + 0x10) = *(undefined4 *)(extraout_A0 + 0x10);
  *(short *)(extraout_A1 + 0x10) = *(short *)(extraout_A1 + 0x10) + -8;
  *(undefined4 *)(extraout_A1 + 0x14) = *(undefined4 *)(extraout_A0 + 0x14);
  *(undefined4 *)(extraout_A1 + 0x18) = *(undefined4 *)(extraout_A0 + 0x18);
  objeto_acha_livre();
  *extraout_A1_00 = 0x38;
  *(short *)(extraout_A0_00 + 0x52) = (short)extraout_A1_00;
  *(undefined4 *)(extraout_A1_00 + 0x10) = *(undefined4 *)(extraout_A0_00 + 0x10);
  *(short *)(extraout_A1_00 + 0x10) = *(short *)(extraout_A1_00 + 0x10) + 8;
  *(undefined4 *)(extraout_A1_00 + 0x14) = *(undefined4 *)(extraout_A0_00 + 0x14);
  *(short *)(extraout_A1_00 + 0x14) = *(short *)(extraout_A1_00 + 0x14) + 8;
  *(undefined4 *)(extraout_A1_00 + 0x18) = *(undefined4 *)(extraout_A0_00 + 0x18);
  *(short *)(extraout_A0_00 + 0x18) = *(short *)(extraout_A0_00 + 0x18) + -0x28;
  *(undefined1 *)(extraout_A0_00 + 0x30) = 1;
  return;
}

/* 0x12C0A  */
void sub_12c0a(void)

{
  byte bVar1;
  int in_A0;
  
  bVar1 = DAT_fffffa78 & 1;
  DAT_fffffa78 = DAT_fffffa78 & 0xfe;
  if (bVar1 != 0) {
    *(undefined1 *)(in_A0 + 0x5a) = 2;
    *(undefined2 *)(in_A0 + 0x54) = 0x3c;
    *(undefined1 *)(in_A0 + 0x30) = 0xc;
  }
  return;
}

/* 0x12C26  */
void sub_12c26(void)

{
  int extraout_A0;
  
  DAT_fffffa78 = DAT_fffffa78 | 2;
  sub_12d9e();
  *(undefined1 *)(extraout_A0 + 0x5a) = 3;
  *(undefined1 *)(extraout_A0 + 0x30) = 0xe;
  return;
}

/* 0x12C3E  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00019c86) overlaps instruction at (ram,0x00019c84)
    */
/* WARNING: Removing unreachable block (ram,0x00013896) */
/* WARNING: Removing unreachable block (ram,0x0001c2de) */
/* WARNING: Removing unreachable block (ram,0x00012d8c) */
/* WARNING: Type propagation algorithm not settling */
uint sub_12c3e(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 extraout_D0u;
  ushort uVar5;
  uint in_D0;
  byte bVar7;
  uint uVar3;
  uint uVar4;
  ushort uVar6;
  char extraout_D1b;
  ushort extraout_D1w;
  ushort in_D1w;
  uint extraout_D1;
  byte bVar8;
  undefined3 uVar9;
  undefined3 uVar10;
  uint unaff_D2;
  byte bVar11;
  char cVar12;
  ushort unaff_D3w;
  undefined2 uVar13;
  byte bVar14;
  byte bVar15;
  uint unaff_D4;
  uint unaff_D6;
  short sVar16;
  short unaff_D7w;
  ushort uVar17;
  short sVar18;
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
  ushort *in_A0;
  ushort *extraout_A0_10;
  ushort *extraout_A0_11;
  int extraout_A0_12;
  undefined4 *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  ushort *extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  ushort *extraout_A0_25;
  int extraout_A0_26;
  ushort *extraout_A0_27;
  int extraout_A0_28;
  ushort *extraout_A0_29;
  ushort *extraout_A0_30;
  ushort *extraout_A0_31;
  ushort *extraout_A0_32;
  ushort *extraout_A0_33;
  short extraout_A0w;
  ushort *extraout_A0_34;
  short *psVar19;
  byte *extraout_A1;
  undefined1 *puVar20;
  int extraout_A1_00;
  int extraout_A1_01;
  int extraout_A1_02;
  undefined1 *extraout_A1_03;
  undefined1 *extraout_A1_04;
  char *in_A1;
  int extraout_A1_05;
  char *extraout_A1_06;
  undefined2 extraout_A1w;
  byte *extraout_A1_07;
  int extraout_A1_08;
  char *pcVar21;
  char *extraout_A1_09;
  int extraout_A1_10;
  undefined4 *extraout_A1_11;
  short sVar22;
  byte *pbVar23;
  ushort *unaff_A2;
  int iVar24;
  ushort *unaff_A3;
  undefined4 *puVar25;
  ushort *unaff_A4;
  ushort *puVar26;
  ushort *puVar27;
  ushort *unaff_A6;
  byte *pbVar28;
  ushort *puVar29;
  undefined1 uVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  char *in_stack_00000000;
  byte bStack_6989;
  ushort auStack_40 [30];
  undefined4 uStack_4;
  
  bVar11 = DAT_fffffa78;
  bVar7 = DAT_fffffa78 & 1;
  DAT_fffffa78 = DAT_fffffa78 & 0xfe;
  if (bVar7 == 0) {
    return in_D0;
  }
  bVar7 = bVar11 >> 4;
  uVar5 = *(ushort *)((short)((ushort)(byte)(bVar7 - 1) * 2) + 0x12c5c);
  uVar3 = (uint)uVar5;
  bVar31 = uVar5 == 0;
  sVar16 = (short)unaff_D6;
  bVar8 = (byte)unaff_D7w;
  bVar14 = (byte)uVar5;
  puVar27 = unaff_A2;
  switch(bVar7) {
  case 0:
    cVar12 = *(char *)(in_A0 + 0x2819) + '\b';
    *(char *)(in_A0 + 0x2819) = cVar12;
    bVar31 = cVar12 == '\0';
    uStack_4 = (code *)0x13ede;
    uVar3 = contato_testa();
    if (bVar31) {
      return uVar3;
    }
    bVar31 = *extraout_A1_06 == '\x01';
    in_A0 = extraout_A0_25;
    in_A1 = extraout_A1_06;
code_r0x00013ee8:
    if (bVar31) {
      in_A0[0x2e] = (ushort)in_A1;
    }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),bVar8 - 1) * 2) +
                                 0x13efc) + 0x13efc))();
    return uVar3;
  case 1:
  case 0x3d:
    uStack_4 = (code *)0x12c66;
    uVar3 = sub_12d9e();
    in_A0 = extraout_A0_10;
  case 0x13:
  case 0x65:
  case 0x8f:
  case 0xbb:
    *(undefined1 *)(in_A0 + 0x2d) = 7;
code_r0x00012c6c:
    *(undefined1 *)(in_A0 + 0x18) = 0xe;
    return uVar3;
  case 2:
  case 0x57:
  case 0x58:
  case 0x5b:
    uStack_4 = (code *)0x12c78;
    uVar3 = sub_12d9e();
    extraout_A0_11[0x2b] = 4;
    in_A0 = extraout_A0_11;
    goto code_r0x00012c7e;
  case 3:
  case 0xb:
  case 0x17:
  case 0x23:
  case 0x30:
  case 0x36:
  case 0x41:
  case 0x69:
  case 0x72:
  case 0x87:
  case 0x8a:
  case 0x93:
  case 0x9d:
  case 0xb4:
  case 0xbe:
  case 0xcb:
  case 0xd9:
  case 0xeb:
  case 0xfa:
    goto code_r0x00012c8c;
  case 4:
  case 0xd:
  case 0x19:
  case 0x4b:
  case 0x5f:
  case 0x6b:
  case 0x80:
  case 0x89:
  case 0x99:
  case 0xe5:
  case 0xf3:
  case 0xff:
    uVar5 = uVar5 - in_A0[8];
    bVar31 = (int)((uint)uVar5 << 0x10) < 0;
    *(char *)(in_A0 + 0x30) = -bVar31;
    if (bVar31) {
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
      uVar5 = -uVar5;
    }
    in_A0[0x28] = uVar5;
    uVar5 = *(short *)(in_A1 + 0x14) - in_A0[10];
    bVar31 = (int)((uint)uVar5 << 0x10) < 0;
    *(char *)((int)in_A0 + 0x61) = -bVar31;
    if (bVar31) {
      uVar5 = -uVar5;
    }
    in_A0[0x29] = uVar5;
    return (uint)uVar5;
  case 5:
    *(undefined1 *)(in_A0 + 0x2d) = 4;
    return uVar3;
  default:
    goto LAB_00013dd8;
  case 7:
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 8:
  case 0x14:
  case 0x20:
  case 0x33:
  case 0x3e:
  case 0x6f:
  case 0x84:
  case 0x90:
  case 0xa0:
  case 0xa3:
  case 200:
  case 0xf9:
    break;
  case 10:
  case 0x16:
  case 0x22:
  case 0x71:
  case 0x86:
  case 0x92:
  case 0x9c:
    *unaff_A2 = *unaff_A2 | 0x117c;
    halt_baddata();
  case 0xc:
  case 0x18:
  case 0x24:
  case 0x37:
  case 0x42:
  case 99:
  case 0x6a:
  case 0x73:
  case 0x78:
  case 0x88:
  case 0x94:
  case 0xa1:
  case 0xac:
  case 0xbf:
  case 0xcc:
  case 0xda:
  case 0xe1:
  case 0xec:
  case 0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
    return uVar3;
  case 0xf:
  case 0x1b:
  case 100:
  case 0x8b:
  case 0xa2:
  case 0xa9:
  case 0xba:
  case 0xd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x10:
  case 0x1c:
  case 0x1f:
  case 0x8c:
  case 0x9f:
  case 0xb3:
  case 0xe8:
    goto code_r0x00012c60;
  case 0x11:
  case 0x1d:
  case 0x66:
  case 0x8d:
  case 0xae:
  case 0xce:
    uVar3 = uVar5 | 6;
    break;
  case 0x1a:
    goto LAB_00012d6c;
  case 0x26:
  case 0x2c:
  case 0x48:
  case 0x4f:
  case 0x75:
  case 0x96:
  case 0xc4:
    goto code_r0x00012c60;
  case 0x27:
  case 0xb9:
  case 0xd4:
    goto code_r0x00012cb4;
  case 0x28:
  case 0x5c:
  case 0xb0:
  case 0xb5:
  case 0xd0:
anim_define_e_avanca:
    *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)(in_A0 + 0x25);
    iVar24 = 0x2e44a;
    uVar5 = 0;
    *(char *)(in_A0 + 0x18) = *(char *)(in_A0 + 0x18) + '\x01';
    in_A0[2] = 2;
    in_A0[3] = 0xe44a;
    in_A0[7] = 0x225c;
    goto anim_define_mesmo_mapa;
  case 0x29:
  case 0xb6:
    bVar31 = *in_A1 == '8';
code_r0x00012cb4:
    if (bVar31) break;
    goto LAB_00012cbc;
  case 0x2a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2b:
    *unaff_A6 = *unaff_A6 | 0x117c;
code_r0x00012c8c:
    uStack_4 = (code *)0x12c90;
    uVar3 = sub_12d9e();
    *(undefined2 *)(extraout_A0_12 + 0x56) = 4;
    *(undefined1 *)(extraout_A0_12 + 0x5a) = 4;
    *(undefined1 *)(extraout_A0_12 + 0x30) = 0xe;
    return uVar3;
  case 0x2d:
  case 0xdd:
    while( true ) {
      unaff_A2 = puVar27 + 1;
      *puVar27 = (ushort)unaff_D2;
      puVar27 = unaff_A3 + 1;
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == -1) break;
      unaff_A3 = unaff_A3 + 2;
      unaff_D2 = (uint)*puVar27;
code_r0x0001925e:
      unaff_D2 = (uint)(ushort)(in_D1w - (short)unaff_D2);
      puVar27 = unaff_A2;
    }
    unaff_D7w = 0xff;
  case 0xc2:
    unaff_A2 = (ushort *)0xff5a00;
code_r0x00019274:
    in_D1w = -_camera_x;
LAB_0001927a:
    do {
      *unaff_A2 = in_D1w;
      unaff_D7w = unaff_D7w + -1;
      unaff_A2 = unaff_A2 + 1;
    } while (unaff_D7w != -1);
    return uVar3;
  case 0x2e:
  case 0x4d:
  case 0xb2:
  case 0xb7:
  case 0xd2:
    if (!bVar31) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
    return uVar3;
  case 0x2f:
  case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
  case 0x40:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x38:
  case 0x43:
  case 0xa5:
    *(byte *)(in_A0 + 0x2d) = bVar14;
    if (in_A1[10] == '\x03') {
      uStack_4 = (code *)0x134ba;
      treme_a_tela();
      uStack_4 = (code *)0x134c4;
      som_toca();
      extraout_A0_17[0x2a] = 10;
      *(undefined1 *)((int)extraout_A0_17 + 0x5b) = 2;
      in_A0 = extraout_A0_17;
    }
    else {
      *(char *)(in_A0 + 5) = *(char *)(in_A0 + 5) + '\x01';
      if (1 < *(byte *)(in_A0 + 5)) {
        *(undefined1 *)(in_A0 + 5) = 2;
      }
    }
    sVar22 = (ushort)*(byte *)((short)in_A0[0x2e] + 0x50) * 2;
    uVar5 = (ushort)*(byte *)((short)in_A0[0x2e] + 10) * 2 + 8;
    sVar16 = *(short *)(*(short *)(sVar22 + 0x35060) + 0x35060 + (int)(short)uVar5);
    sVar22 = *(short *)(*(short *)(sVar22 + 0x35066) + 0x35060 + (int)(short)uVar5);
    if ((short)in_A0[0x2c] < 0) {
      sVar16 = -sVar16;
    }
    in_A0[8] = sVar16 + in_A0[8];
    in_A0[0xc] = sVar22 + in_A0[0xc];
    return (uint)uVar5;
  case 0x39:
  case 0xb8:
  case 0xd3:
  case 0xdf:
  case 0xe9:
  case 0xf7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3a:
  case 0x45:
    *(byte *)unaff_A3 = *(byte *)unaff_A3 | 0xc;
    do {
      puVar27 = (ushort *)((int)unaff_A6 + 1);
      if (*(byte *)unaff_A6 != 0x1b) {
code_r0x000126d8:
        sVar16 = (short)unaff_D4;
        bVar7 = *(byte *)puVar27;
        puVar27 = (ushort *)((int)puVar27 + 1);
        pcVar21 = in_stack_00000000;
        if (bVar7 != 0x1b) goto LAB_000126e2;
      }
      do {
        sVar16 = (short)unaff_D4;
        *(byte *)((int)puVar27 + -1) = 0;
        pcVar21 = in_stack_00000000;
LAB_000126e2:
        sub_1290a();
        uVar3 = sub_1290a();
        unaff_D4 = (uint)(ushort)(sVar16 - 1U);
        if ((ushort)(sVar16 - 1U) == 0xffff) {
          return uVar3;
        }
        sub_12888();
        sub_12888();
        bVar7 = pcVar21[-2];
        pcVar21[-2] = bVar7 & 0x7f;
        if ((bVar7 & 0x80) == 0) {
          pcVar21[-2] = pcVar21[-2] & 0xbf;
        }
        in_stack_00000000 = pcVar21 + 5;
        unaff_A6 = (ushort *)(pcVar21 + 6);
        puVar27 = unaff_A6;
      } while (*in_stack_00000000 == '\x1b');
    } while( true );
  case 0x3b:
    *(undefined4 *)(in_A1 + 6) = *(undefined4 *)(in_A1 + 2);
  case 0x7f:
    uVar3 = (uint)_camera_x;
code_r0x00019372:
    if (_fase != 0) {
      uVar3 = (uint)(ushort)((short)uVar3 >> 2);
    }
    *(short *)(in_A1 + 2) = (short)uVar3;
    *(short *)(in_A1 + 0x50) = (short)uVar3;
    *(undefined2 *)(in_A1 + 0x52) = *(undefined2 *)(in_A1 + 6);
    return uVar3;
  case 0x46:
    if (*(short *)(in_A1 + 0xe) == *(short *)(in_A1 + 0x26)) {
      DAT_fffffa15 = 0;
      _DAT_fffffb36 = 0;
      DAT_fffffa14 = 1;
    }
    else {
      in_A1[0x16] = -1;
      in_A1[0x17] = -1;
      in_A1[0x18] = '\0';
      in_A1[0x19] = '\0';
    }
    *(undefined4 *)(in_A1 + 0x22) = *(undefined4 *)(in_A1 + 0xe);
    uStack_4 = (code *)0x193c2;
    sub_192a4();
    uStack_4 = (code *)0x193c6;
    sub_19074();
    uStack_4 = (code *)0x193ca;
    uVar3 = sub_194e4();
    *(undefined2 *)(extraout_A1_10 + 0x50) = *(undefined2 *)(extraout_A1_10 + 2);
    *(undefined2 *)(extraout_A1_10 + 0x52) = *(undefined2 *)(extraout_A1_10 + 6);
    *(undefined2 *)(extraout_A1_10 + 0x54) = *(undefined2 *)(extraout_A1_10 + 0xe);
    *(undefined2 *)(extraout_A1_10 + 0x56) = *(undefined2 *)(extraout_A1_10 + 0x12);
    return uVar3;
  case 0x47:
    _DAT_fffff502 = SUB42(in_A0,0);
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 8;
    DAT_fffffa56 = 0;
    uStack_4 = sub_13e6c;
    sub_13ebc();
    *(byte *)(extraout_A0_23 + 1) = *(byte *)(extraout_A0_23 + 1) & 0xfb;
    *(byte *)(extraout_A0_23 + 1) = *(byte *)(extraout_A0_23 + 1) | 8;
    *(undefined2 *)(extraout_A0_23 + 0x54) = 5;
    *(undefined1 *)(extraout_A0_23 + 0x5b) = 2;
    *(undefined4 *)(extraout_A0_23 + 4) = 0x3468a;
    uStack_4 = (code *)0x13e96;
    sub_140ce();
    *(char *)(extraout_A0_24 + 10) = *(char *)(extraout_A0_24 + 10) + '\x02';
    uVar5 = *(ushort *)(extraout_A0_24 + 8) >> 1;
    uVar3 = *(int *)(*(short *)(extraout_A0_24 + 0x5c) + 0x10) - *(int *)(extraout_A0_24 + 0x10);
    if ((int)uVar3 < 0) {
      uVar5 = uVar5 | 1;
    }
    else {
      uVar5 = uVar5 & 0xfffe;
    }
    *(ushort *)(extraout_A0_24 + 8) = uVar5 * 2;
    return uVar3;
  case 0x49:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
  case 0x53:
  case 0x56:
    in_A0[0x12] = 0xfff6;
    in_A0[0x13] = 0;
    in_A0[0x31] = 1;
    in_A0[0x32] = 0x2000;
    in_A0[0xe] = 4;
    in_A0[0xf] = 0;
    in_A0[0x2f] = 0;
    in_A0[0x30] = 0x4000;
    if ((short)in_A0[0x2c] < 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
    return uVar3;
  case 0x51:
  case 0x52:
  case 0x9a:
  case 0xca:
    goto code_r0x00012c6c;
  case 0x54:
  case 0x55:
    *(byte *)(in_A0 + unaff_D4 * 4 + -0x23) = *(byte *)(in_A0 + unaff_D4 * 4 + -0x23) | 0x75;
code_r0x00012c7e:
    *(undefined1 *)(in_A0 + 0x2d) = 10;
code_r0x00012c84:
    *(undefined1 *)(in_A0 + 0x18) = 0xe;
    return uVar3;
  case 0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5a:
  case 0xe7:
    goto code_r0x00012c84;
  case 0x5d:
  case 0xb1:
  case 0xd1:
    *unaff_A2 = *unaff_A2 | 0xc29;
  case 0xa4:
  case 0xab:
  case 0xbc:
  case 0xc1:
  case 0xd7:
  case 0xdc:
  case 0xee:
    break;
  case 0x5e:
    *(uint *)(in_A1 + -4) = *(uint *)(in_A1 + -4) | 0x11004df9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x60:
    *(undefined1 *)in_A0 = *(undefined1 *)in_A0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
    uStack_4 = (code *)0x17b5c;
    uVar3 = contato_testa();
    if ((bVar31) || (bVar8 == 0)) {
      return uVar3;
    }
    if (bVar8 == 1) {
      extraout_A1_09[0x7d] = '\0';
      return uVar3;
    }
    if (bVar8 < 3) {
      if (*(char *)(extraout_A0_33 + 0x31) == '\0') {
        if (*(char *)((int)extraout_A0_33 + 0x6d) != '\0') goto LAB_00017c2c;
        *(char *)(extraout_A0_33 + 0x36) = extraout_A1_09[0x34];
        extraout_A0_33[0x38] = (ushort)extraout_A1_09;
      }
      return uVar3;
    }
    if (bVar8 == 3) {
      bVar7 = *(byte *)(extraout_A0_33 + 0x33);
      *(byte *)(extraout_A0_33 + 0x33) = bVar7 | 1;
      if ((bVar7 & 1) == 0) {
        extraout_A0_33[0x32] = (ushort)extraout_A1_09;
      }
      else if (extraout_A1_09 != (char *)(int)(short)((uint)in_stack_00000000 >> 0x10)) {
        extraout_A1_09[0x7c] = '\0';
        extraout_A1_09[0x7d] = '\0';
        return uVar3;
      }
      return uVar3;
    }
    if ((bVar8 < 5) || (bVar8 != 5)) {
      *(byte *)(extraout_A0_33 + 0x33) = *(byte *)(extraout_A0_33 + 0x33) & 0xfe;
      return uVar3;
    }
    if (*(char *)(extraout_A0_33 + 0x31) != '\0') {
      return uVar3;
    }
    if (*(char *)((int)extraout_A0_33 + 0x6d) != '\0') {
LAB_00017c2c:
      extraout_A1_09[0x7c] = '\0';
      extraout_A1_09[0x7d] = '\0';
      return uVar3;
    }
    if (extraout_A1_09 < &DAT_ffffc900) {
      *(undefined1 *)(extraout_A0_33 + 0x36) = 1;
      extraout_A0_33[0x38] = *(ushort *)(extraout_A1_09 + 0x3e);
sub_17c00:
      *(byte *)((int)extraout_A0_33 + 0x37) = *(byte *)((int)extraout_A0_33 + 0x37) | 1;
      uStack_4 = (code *)0x17c10;
      uVar3 = som_toca();
      return uVar3;
    }
    if (*extraout_A1_09 != '\f') {
      *(char *)(extraout_A0_33 + 0x36) = extraout_A1_09[0x34];
      extraout_A0_33[0x38] = *(ushort *)(extraout_A1_09 + 0x52);
      goto sub_17c00;
    }
    if (*(int *)(extraout_A0_33 + 0x26) != *(int *)(extraout_A0_33 + 0xc)) {
      return uVar3;
    }
    extraout_A0_33[0x38] = *(ushort *)(extraout_A1_09 + 0x52);
    *(undefined1 *)(extraout_A0_33 + 0x18) = 9;
    *(undefined1 *)(extraout_A0_33 + 0x31) = 0x1e;
    uVar5 = 0;
    in_A0 = extraout_A0_33;
    if ((*(byte *)((int)extraout_A0_33 + 9) & 2) != 0) {
      uVar5 = 2;
    }
    goto sub_1589c;
  case 0x62:
    *unaff_A4 = *unaff_A4 | 0x4e75;
    in_A0[0x2e] = 0xb800;
    return uVar3;
  case 0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6c:
    goto code_r0x00012cc8;
  case 0x6e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x74:
  case 0x95:
  case 0xc3:
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x18) = 9;
    uVar5 = in_A0[0x19];
    uVar17 = uVar5 - 5;
    in_A0[0x19] = uVar17;
    if (uVar17 == 0 || SBORROW2(uVar5,5) != (int)((uint)uVar17 << 0x10) < 0) {
      *(undefined1 *)((int)in_A0 + 0x5b) = 0;
      *(undefined1 *)(in_A0 + 0x18) = 0xe;
      return uVar3;
    }
    return uVar3;
  case 0x76:
  case 0x7b:
  case 0x7e:
  case 0x97:
  case 0xc5:
  case 0xe0:
    *(byte *)unaff_A3 = *(byte *)unaff_A3 | 6;
    puVar27 = unaff_A6;
    goto code_r0x000126d8;
  case 0x77:
    goto code_r0x0001925e;
  case 0x79:
    pbVar28 = (byte *)((int)in_A0 + (uVar3 - 0x48));
    *pbVar28 = *pbVar28 | 0x75;
    if ((bVar14 | 0x78) == 0) {
      return uVar5 | 0x78;
    }
    *(undefined1 *)(in_A0 + 5) = 0;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    *(undefined1 *)(in_A0 + 0x18) = *(undefined1 *)(in_A0 + 0x2d);
    return uVar5 | 0x78;
  case 0x7a:
    DAT_fffffa78 = bVar11 & 0xf0;
    if (DAT_fffffa78 != 0x20) {
      uStack_4 = (code *)0x12d5e;
      uVar3 = sub_12d9e();
      *(undefined1 *)(extraout_A0_14 + 0x5a) = 0x17;
      *(undefined1 *)(extraout_A0_14 + 0x30) = 0xe;
      return uVar3;
    }
LAB_00012d6c:
    uStack_4 = (code *)0x12d70;
    uVar3 = sub_12d9e();
    *(undefined2 *)(extraout_A0_15 + 0x56) = 4;
    *(undefined1 *)(extraout_A0_15 + 0x5a) = 10;
    *(undefined1 *)(extraout_A0_15 + 0x30) = 0xe;
    return uVar3;
  case 0x7c:
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    if (0 < *(int *)(in_A0 + 0x12)) {
      in_A0[0xe] = 0;
      in_A0[0xf] = 0;
      in_A0[0x31] = 0;
      in_A0[0x32] = 0x3000;
      uStack_4 = (code *)0x138d8;
      sub_140ce();
      *(char *)(extraout_A0_21 + 10) = *(char *)(extraout_A0_21 + 10) + '\x01';
      uStack_4 = (code *)0x138e0;
      uVar3 = sub_14048();
      *(undefined1 *)(extraout_A0_22 + 0x5b) = 2;
      return uVar3;
    }
    *(int *)(in_A0 + 0x12) = *(int *)(in_A0 + 0x31) + *(int *)(in_A0 + 0x12);
    uStack_4 = (code *)0x138b6;
    sub_13a7a();
    *(int *)(extraout_A0_20 + 0x10) =
         *(int *)(extraout_A0_20 + 0x1c) + *(int *)(extraout_A0_20 + 0x10);
    *(int *)(extraout_A0_20 + 0x14) =
         *(int *)(extraout_A0_20 + 0x20) + *(int *)(extraout_A0_20 + 0x14);
    *(int *)(extraout_A0_20 + 0x18) =
         *(uint *)(extraout_A0_20 + 0x24) + *(int *)(extraout_A0_20 + 0x18);
    return *(uint *)(extraout_A0_20 + 0x24);
  case 0x7d:
    *unaff_A6 = *unaff_A6 | 0x117c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x81:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x98:
    goto code_r0x00019372;
  case 0xa7:
    *(undefined4 *)(in_A0 + -2) = *(undefined4 *)((int)in_A0 + unaff_D7w + 0x28);
    uStack_4 = (code *)0x12bac;
    sub_140ce();
    uStack_4 = (code *)0x12bb2;
    objeto_acha_livre();
    *extraout_A1_03 = 0x34;
    *(short *)(extraout_A0_08 + 0x50) = (short)extraout_A1_03;
    *(undefined4 *)(extraout_A1_03 + 0x10) = *(undefined4 *)(extraout_A0_08 + 0x10);
    *(short *)(extraout_A1_03 + 0x10) = *(short *)(extraout_A1_03 + 0x10) + -8;
    *(undefined4 *)(extraout_A1_03 + 0x14) = *(undefined4 *)(extraout_A0_08 + 0x14);
    *(undefined4 *)(extraout_A1_03 + 0x18) = *(undefined4 *)(extraout_A0_08 + 0x18);
    uStack_4 = (code *)0x12bd8;
    uVar3 = objeto_acha_livre();
    *extraout_A1_04 = 0x38;
    *(short *)(extraout_A0_09 + 0x52) = (short)extraout_A1_04;
    *(undefined4 *)(extraout_A1_04 + 0x10) = *(undefined4 *)(extraout_A0_09 + 0x10);
    *(short *)(extraout_A1_04 + 0x10) = *(short *)(extraout_A1_04 + 0x10) + 8;
    *(undefined4 *)(extraout_A1_04 + 0x14) = *(undefined4 *)(extraout_A0_09 + 0x14);
    *(short *)(extraout_A1_04 + 0x14) = *(short *)(extraout_A1_04 + 0x14) + 8;
    *(undefined4 *)(extraout_A1_04 + 0x18) = *(undefined4 *)(extraout_A0_09 + 0x18);
    *(short *)(extraout_A0_09 + 0x18) = *(short *)(extraout_A0_09 + 0x18) + -0x28;
    *(undefined1 *)(extraout_A0_09 + 0x30) = 1;
    return uVar3;
  case 0xa8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaa:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x68;
    *(ushort *)((int)in_A0 + 1) = *(ushort *)((int)in_A0 + 1) | 0x7200;
    uStack_4 = (code *)0x12d1c;
    uVar3 = sub_103d0();
    *extraout_A0_13 = 0;
    extraout_A0_13[1] = 0;
    extraout_A0_13[2] = 0;
    extraout_A0_13[3] = 0;
    extraout_A0_13[4] = 0;
    extraout_A0_13[5] = 0;
    extraout_A0_13[6] = 0;
    extraout_A0_13[7] = 0;
    extraout_A0_13[8] = 0;
    extraout_A0_13[9] = 0;
    extraout_A0_13[10] = 0;
    extraout_A0_13[0xb] = 0;
    extraout_A0_13[0xc] = 0;
    extraout_A0_13[0xd] = 0;
    extraout_A0_13[0xe] = 0;
    extraout_A0_13[0xf] = 0;
    extraout_A0_13[0x10] = 0;
    extraout_A0_13[0x11] = 0;
    extraout_A0_13[0x12] = 0;
    extraout_A0_13[0x13] = 0;
    extraout_A0_13[0x14] = 0;
    extraout_A0_13[0x15] = 0;
    extraout_A0_13[0x16] = 0;
    extraout_A0_13[0x17] = 0;
    extraout_A0_13[0x18] = 0;
    extraout_A0_13[0x19] = 0;
    extraout_A0_13[0x1a] = 0;
    extraout_A0_13[0x1b] = 0;
    extraout_A0_13[0x1c] = 0;
    extraout_A0_13[0x1d] = 0;
    extraout_A0_13[0x1e] = 0;
    extraout_A0_13[0x1f] = 0;
    return uVar3;
  case 0xad:
  case 0xc0:
  case 0xcd:
  case 0xdb:
  case 0xed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaf:
    goto LAB_0001927a;
  case 0xbd:
  case 0xd8:
  case 0xea:
    uStack_4 = (code *)0x17e88;
    sub_17b42();
    uVar3 = 4;
    psVar19 = (short *)0xfffffb24;
    do {
      if (*psVar19 == 0) {
        *psVar19 = extraout_A0w;
        _DAT_fffffb22 = _DAT_fffffb22 + 1;
        return uVar3;
      }
      uVar5 = (short)uVar3 - 1;
      uVar3 = (uint)uVar5;
      psVar19 = psVar19 + 1;
    } while (uVar5 != 0xffff);
    return 0;
  case 199:
    goto code_r0x00012c6c;
  case 0xcf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xde:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    in_A0[0x2a] = 0x28;
    *(undefined1 *)((int)in_A0 + 0x5b) = 1;
    uStack_4 = (code *)0x1356a;
    sub_12aea();
    sVar22 = 0x18;
    *(byte *)(extraout_A0_18 + 9) = *(byte *)(extraout_A0_18 + 9) | 2;
    if ((*(byte *)(extraout_A1_05 + 9) & 2) != 0) {
      *(byte *)(extraout_A0_18 + 9) = *(byte *)(extraout_A0_18 + 9) & 0xfd;
      sVar22 = -0x18;
    }
    *(short *)(extraout_A0_18 + 0x10) = sVar22 + *(short *)(extraout_A0_18 + 0x10);
    uStack_4 = (code *)0x1358c;
    uVar3 = cenario_colisao_le();
    *(short *)(extraout_A0_19 + 0x18) = sVar16;
    *(undefined2 *)(extraout_A0_19 + 0x1a) = 0;
    return uVar3;
  case 0xe2:
  case 0xf0:
  case 0xfc:
    if ((short)uVar5 < 0) {
      *(undefined4 *)(in_A0 + 0x26) = *(undefined4 *)(in_A0 + 0xc);
      uStack_4 = (code *)0x15eaa;
      sub_17f2e();
      uStack_4 = (code *)0x15eae;
      sub_16294();
      *(undefined2 *)(extraout_A0_26 + 100) = extraout_A1w;
      *(undefined4 *)(extraout_A0_26 + 0x1c) = 0xffff0000;
      *(undefined1 *)(extraout_A0_26 + 1) = 0xc;
      uStack_4 = (code *)0x15ec4;
      chefe_le_parametros();
      in_A0 = extraout_A0_27;
      goto anim_define_e_avanca;
    }
    uRam0000007b = uRam0000007b | 0x5228;
    if (*(char *)((int)in_A0 + 0x77) == '\0') {
      uVar5 = in_A0[0x28];
      unaff_D2 = CONCAT22((short)(unaff_D2 >> 0x10),uVar5);
      sVar22 = *(short *)(in_A1 + 0x1c);
      if (sVar22 == 0) {
        if (uVar5 < 0x58) goto sub_15f34;
      }
      else {
        if (*(char *)(in_A0 + 0x30) != '\0') {
          sVar22 = -sVar22;
        }
        if (sVar22 < 0) {
          if (uVar5 < 0x68) goto sub_15f34;
        }
        else if (uVar5 < 0x50) {
sub_15f34:
          if (0x17 < uVar5) {
            if (*(char *)((int)in_A0 + 0x61) == '\0') {
              if (in_A0[0x29] < 0x1c) goto sub_15f52;
            }
            else if (in_A0[0x29] < 10) {
sub_15f52:
              if (*(char *)(in_A0 + 0x33) == '\0') {
                *(undefined1 *)((int)in_A0 + 0x67) = 0;
                *(undefined1 *)((int)in_A0 + 0x7b) = 0;
                *(char *)(in_A0 + 0x18) = *(char *)(in_A0 + 0x18) + '\x01';
                in_A0[4] = in_A0[4] + 4;
                uStack_4 = (code *)0x15f6c;
                uVar3 = sub_15898();
                pcVar21 = (char *)(extraout_A0_28 + 0x80);
                do {
                  if (*pcVar21 == '\0') {
                    *pcVar21 = -0x68;
                    pcVar21[0xe] = '\"';
                    pcVar21[0xf] = '\\';
                    uStack_4 = (code *)0x16c58;
                    sub_17238();
                    uStack_4 = (code *)0x16c5c;
                    uVar3 = sub_16c6e();
                    return uVar3;
                  }
                  pcVar21 = pcVar21 + 0x80;
                } while (pcVar21 < (char *)0xffffd180);
                return uVar3;
              }
            }
          }
        }
      }
      if (*(char *)((int)in_A0 + 0x77) != '\0') {
        *(undefined1 *)((int)in_A0 + 0x7b) = 0;
      }
    }
    uStack_4 = (code *)0x15f7e;
    sub_16234();
    if (9 < *(byte *)(extraout_A0_29 + 0x3c)) {
      *(undefined1 *)(extraout_A0_29 + 0x3c) = 0;
    }
    uVar3 = CONCAT22(extraout_D0u,(ushort)*(byte *)((int)extraout_A0_29 + 0x67)) & 0xffff007f;
    uVar6 = (ushort)uVar3;
    uVar17 = (ushort)(uVar3 >> 0x10);
    uVar5 = *(ushort *)((short)(uVar6 * 2) + 0x15f92);
    uVar4 = CONCAT22(uVar17,uVar5);
    bVar31 = (short)uVar5 < 0;
    bVar32 = uVar5 == 0;
    bVar33 = false;
    bVar34 = false;
    bVar7 = (byte)uVar5;
    uVar10 = (undefined3)(uVar4 >> 8);
    bVar11 = (byte)unaff_D2;
    uVar9 = (undefined3)(unaff_D2 >> 8);
    uVar3 = extraout_D1;
    puVar27 = extraout_A0_29;
    puVar26 = extraout_A0_29;
    pbVar28 = extraout_A1_07;
    puVar29 = unaff_A6;
    in_A0 = extraout_A0_29;
    switch((short)uVar5 + 0x15f92) {
    case 0xdf92:
      if (!bVar31) {
        uVar4 = 0x10;
      }
      extraout_A0_29[0x30] = _camera_x + (short)uVar4;
      extraout_A0_29[0x31] = 0x10;
      uVar30 = 0;
      uStack_4 = (code *)0xdfa8;
      vira_para_o_alvo();
      uStack_4 = (code *)0xdfac;
      vai_ao_ponto();
      if (!(bool)uVar30) {
        *(undefined1 *)(extraout_A0_07 + 10) = 1;
        *(undefined1 *)(extraout_A0_07 + 0xd) = 1;
        uVar5 = *(short *)(*(short *)(extraout_A0_07 + 0x42) + 0x10) -
                *(short *)(extraout_A0_07 + 0x10);
        if ((int)((uint)uVar5 << 0x10) < 0) {
          uVar5 = -uVar5;
        }
        if (uVar5 < 0x58) {
          *(undefined2 *)(extraout_A0_07 + 0x30) = 0x700;
          return (uint)uVar5;
        }
        uVar3 = *(byte *)(*(short *)(extraout_A0_07 + 0x42) + 0x30) & 0xfffffffe;
        cVar12 = (char)uVar3;
        if (((cVar12 != '\\') && (cVar12 != 'z')) && (cVar12 != '\x04')) {
          *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) & 0xfb;
          cVar12 = *(char *)(extraout_A0_07 + 0x50) + -1;
          *(char *)(extraout_A0_07 + 0x50) = cVar12;
          if (cVar12 == '\0') {
            *(undefined2 *)(extraout_A0_07 + 0x30) = 0xa00;
            *(byte *)(extraout_A0_07 + 0x31) = *(byte *)(extraout_A0_07 + 0x31) | 4;
          }
          return uVar3;
        }
        *(undefined2 *)(extraout_A0_07 + 0x30) = 0x1000;
        return uVar3;
      }
      bVar7 = *(byte *)(extraout_A0_07 + 1);
      bVar31 = (bVar7 & 4) == 0;
      *(byte *)(extraout_A0_07 + 1) = bVar7 | 4;
      uStack_4 = (code *)0x9e6c;
      cenario_colisao_le();
      if (bVar31) {
        uStack_4 = (code *)0x9e72;
        sub_09f96();
        uStack_4 = (code *)0x9e76;
        sub_0a00e();
        *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
        if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
           (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
          *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
        }
        iVar24 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
        *(int *)(extraout_A0_02 + 0x18) = iVar24;
        bVar31 = iVar24 == 0;
        uStack_4 = (code *)0x976c;
        cenario_colisao_le();
        if (bVar31) {
          if (0xff < sVar16) {
            extraout_A0[1] = extraout_A0[1] | 0x10;
          }
          if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
            return 0;
          }
        }
        else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
          if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
             (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - sVar16))) {
            if (sVar16 != 0) {
              return 0;
            }
          }
          else {
            *(short *)(extraout_A0 + 0x18) = sVar16;
            if (sVar16 != 0) {
              return 1;
            }
          }
        }
        if (*extraout_A0 != '(') {
          uStack_4 = (code *)0x978e;
          sub_0997e();
          uStack_4 = (code *)0x9792;
          sub_095e8();
          *(undefined2 *)(extraout_A0_00 + 0x30) = 0x600;
        }
        return 0;
      }
      if (bVar8 == 2) {
        *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + 1;
      }
      if (bVar8 == 3) {
        *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + -1;
      }
      if (_fase == 6) {
        if (((*(int *)(extraout_A0_01 + 0x1c) != 0) && (-1 < *(int *)(extraout_A0_01 + 0x1c))) ||
           (iVar24 = extraout_A0_01, -1 < *(int *)(extraout_A0_01 + 0x20))) {
          uStack_4 = (code *)0x9ee8;
          uVar3 = sub_0ad18();
          iVar24 = extraout_A0_05;
          if (0xf0 < sVar16) goto LAB_00009f0a;
        }
        uVar30 = *(int *)(iVar24 + 0x1c) == 0;
        if ((*(int *)(iVar24 + 0x1c) < 0) &&
           (uVar30 = *(int *)(iVar24 + 0x20) == 0, *(int *)(iVar24 + 0x20) < 0)) {
          uStack_4 = (code *)0x9f04;
          uVar3 = sub_0ad30();
          iVar24 = extraout_A0_06;
          if (sVar16 == 0) goto LAB_00009f0a;
          uVar30 = false;
        }
      }
      else {
        if (*(int *)(extraout_A0_01 + 0x20) == 0) {
          bVar31 = true;
        }
        else {
          bVar31 = false;
          if (*(int *)(extraout_A0_01 + 0x20) < 0) {
            bVar31 = false;
          }
        }
        uStack_4 = (code *)0x9ebe;
        uVar3 = sub_0ad30();
        iVar24 = extraout_A0_03;
        if (bVar31) goto LAB_00009f1a;
        uVar30 = false;
        if (sVar16 == 0) {
LAB_00009f0a:
          if (*(char *)(iVar24 + 0x30) == '\a') {
            *(undefined2 *)(iVar24 + 0x30) = 0x100;
            return uVar3;
          }
          goto LAB_00009f1a;
        }
      }
      uStack_4 = (code *)0x9ec8;
      sub_09f96();
      uStack_4 = (code *)0x9ecc;
      sub_0a00e();
      uStack_4 = (code *)0x9ed0;
      uVar3 = colisao_com_objetos();
      iVar24 = extraout_A0_04;
      if ((bool)uVar30) {
        return uVar3;
      }
LAB_00009f1a:
      *(undefined2 *)(iVar24 + 0x30) = 0x700;
      return uVar3;
    case 0x113d5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x113d6:
      do {
        sVar16 = 2;
        pbVar23 = pbVar28;
        do {
          if (*(short *)pbVar23 == 0) break;
          bVar7 = pbVar23[5] - 1;
          pbVar23[5] = bVar7;
          if (bVar7 == 0) {
            pbVar23[0xf] = 1;
            pbVar23[5] = pbVar23[4];
            *(short *)(pbVar23 + 8) = *(short *)(pbVar23 + 8) + 1;
            if (*(ushort *)(pbVar23 + 6) <= *(ushort *)(pbVar23 + 8)) {
              pbVar23[8] = 0;
              pbVar23[9] = 0;
            }
          }
          pbVar23 = pbVar23 + 0x10;
          sVar16 = sVar16 + -1;
        } while (sVar16 != -1);
        pbVar28 = pbVar28 + 0x30;
        uVar5 = (short)unaff_D6 - 1;
        unaff_D6 = (uint)uVar5;
        if (uVar5 == 0xffff) {
          uVar5 = _camera_x - 0x40;
          if ((int)((uint)uVar5 << 0x10) < 0) {
            uVar5 = 0;
          }
          uStack_4 = (code *)0x11444;
          uVar3 = sub_1146e();
          if (extraout_A1_00 + 0x30U < 0xff6600) {
            uStack_4 = (code *)0x11454;
            uVar3 = sub_1146e();
            if (extraout_A1_01 + 0x60U < 0xff6600) {
              uStack_4 = (code *)0x11462;
              uVar3 = sub_1146e();
              puVar27 = (ushort *)(extraout_A1_02 + 0x90);
              if (puVar27 < (ushort *)0xff6600) {
                sVar16 = 2;
                do {
                  bVar7 = *(byte *)((int)puVar27 + 0xf);
                  *(byte *)((int)puVar27 + 0xf) = bVar7 & 0xfe;
                  if (((((bVar7 & 1) != 0) && (uVar17 = *puVar27, uVar17 != 0)) && (uVar5 <= uVar17)
                      ) && (uVar17 < extraout_D1w)) {
                    uVar5 = puVar27[4] * 4;
                    _DAT_ffffed80 = _DAT_ffffed80 + 1;
                    puVar25 = (undefined4 *)(int)_DAT_ffffed82;
                    *puVar25 = *(undefined4 *)
                                ((short)(uVar5 + (ushort)*(byte *)(puVar27 + 7) * 0x10) + 0xff6600);
                    *(ushort *)(puVar25 + 1) = puVar27[5];
                    *(ushort *)((int)puVar25 + 6) = puVar27[6];
                    _DAT_ffffed82 = _DAT_ffffed82 + 10;
                    *(ushort *)(puVar25 + 2) =
                         (puVar27[1] & 0xf8) * 0x10 + ((*puVar27 & 0x1f8) >> 2) | 0x4000;
                  }
                  puVar27 = puVar27 + 8;
                  sVar16 = sVar16 + -1;
                } while (sVar16 != -1);
              }
            }
          }
          return uVar3;
        }
      } while( true );
    case 0x15888:
      *(undefined1 *)(extraout_A0_29 + 0x34) = 0;
      *(undefined1 *)((int)extraout_A0_29 + 0x67) = 0;
      *(undefined1 *)(extraout_A0_29 + 0x18) = 1;
      uVar5 = 0;
      goto sub_1588a;
    case 0x15f92:
code_r0x00015f96:
      *(byte *)(unaff_A4 + uVar4 * 2 + 0x14) =
           *(byte *)(unaff_A4 + uVar4 * 2 + 0x14) ^ '\x01' << (uVar5 & 7);
      uRam0000651c = uRam0000651c | 0x7b;
code_r0x00015fa0:
      *(undefined1 *)((int)extraout_A0_29 + 0x7b) = 0;
      bVar31 = *(char *)((int)extraout_A0_29 + 0x77) == '\0';
code_r0x00015fa8:
      if (bVar31) {
code_r0x00015fac:
        bVar34 = *(ushort *)(extraout_A1_07 + 0x14) < 0x10;
        goto code_r0x00015fb2;
      }
      goto sub_1606a;
    case 0x15f93:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x15f94:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x15f96:
      goto code_r0x00015f96;
    case 0x15f98:
      if (0x77 < *(byte *)((int)extraout_A0_29 + 0x7b)) goto code_r0x00015fa0;
      goto LAB_00015fbc;
    case 0x15f9b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x15fa2:
      uVar17 = *(ushort *)((short)uVar5 + 0x1601b) | 0x4a28;
      *(ushort *)((short)uVar5 + 0x1601b) = uVar17;
      bVar31 = uVar17 == 0;
      goto code_r0x00015fa8;
    case 0x15fa6:
      *(ushort *)((int)auStack_40 + (int)(short)uVar5) =
           *(ushort *)((int)auStack_40 + (int)(short)uVar5) | 0x6600;
      goto code_r0x00015fac;
    case 0x15fab:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x15fae:
      bVar34 = false;
      *(byte *)extraout_A0_29 = *(byte *)extraout_A0_29 | 0x14;
    case 0x15fb2:
code_r0x00015fb2:
      if (!bVar34) {
code_r0x00015fb4:
        *(undefined1 *)((int)extraout_A0_29 + 0x67) = 1;
code_r0x00015fba:
        return uVar4;
      }
LAB_00015fbc:
      uVar5 = extraout_A0_29[0x14];
      uVar3 = (uint)uVar5;
      if (0x7f < (short)uVar5) {
        bVar33 = SBORROW2(uVar5,0x1c0);
        bVar31 = (short)(uVar5 - 0x1c0) < 0;
code_r0x00015fca:
        uVar5 = (ushort)uVar3;
        if (bVar33 != bVar31) {
LAB_0001601a:
          if (0x18 < extraout_A0_29[0x28]) {
code_r0x00016022:
            uVar4 = 0x40000;
            if (*(char *)((int)extraout_A0_29 + 0x5d) == '\x02') {
code_r0x0001602e:
              uVar4 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 + -0x8000);
            }
            if (*(char *)(extraout_A0_29 + 0x30) < '\0') {
              if ((extraout_A1_07[9] & 2) != 0) {
                uVar4 = -uVar4;
                goto LAB_0001604c;
              }
            }
            else if ((extraout_A1_07[9] & 2) == 0) {
LAB_0001604c:
              bVar34 = extraout_A0_29[0x28] < 0x48;
code_r0x00016052:
              puVar27 = extraout_A0_29;
              if ((bVar34) && (extraout_A0_29[0x29] < 0x20)) {
                uVar4 = 0;
              }
sub_1605e:
              *(uint *)(puVar27 + 0xe) = uVar4;
              uStack_4 = (code *)0x16066;
              sub_179ac();
              puVar27 = extraout_A0_30;
              goto chefe_move;
            }
          }
sub_1606a:
          uVar5 = 0x78;
          uVar17 = 0x90;
          if (*(char *)((int)extraout_A0_29 + 0x5d) == '\x02') {
            uVar5 = 0x88;
            uVar17 = 0x98;
          }
          iVar24 = 0x10000;
          if ((extraout_A0_29[0x28] <= uVar5) || (iVar24 = -0x10000, uVar17 <= extraout_A0_29[0x28])
             ) {
            if (*(char *)(extraout_A0_29 + 0x30) == '\0') {
              iVar24 = -iVar24;
            }
            *(int *)(extraout_A0_29 + 0xe) = iVar24;
          }
          if (*(int *)(extraout_A1_07 + 0x20) == 0) {
            sVar16 = *(short *)(extraout_A1_07 + 0x1c);
            if (sVar16 < 0) {
              sVar16 = -sVar16;
            }
            if (sVar16 == 0) goto LAB_000160ba;
code_r0x000160b2:
            iVar24 = -0x10000;
          }
          else {
LAB_000160ba:
            iVar24 = -*(int *)(extraout_A1_07 + 0x20);
            if (*(char *)((int)extraout_A0_29 + 0x5d) == '\x02') {
              iVar24 = CONCAT22((short)((uint)iVar24 >> 0x10),(short)iVar24 + -0x8000);
            }
          }
          *(int *)(extraout_A0_29 + 0x10) = iVar24;
          goto chefe_move;
        }
      }
      extraout_A0_29[0xe] = 4;
      extraout_A0_29[0xf] = 0;
      if (0x11f < (short)uVar5) {
code_r0x00015fda:
        *(int *)(extraout_A0_29 + 0xe) = -*(int *)(extraout_A0_29 + 0xe);
      }
      uVar3 = 0x40000;
      break;
    case 0x15fb4:
      goto code_r0x00015fb4;
    case 0x15fba:
      goto code_r0x00015fba;
    case 0x15fca:
      goto code_r0x00015fca;
    case 0x15fda:
      goto code_r0x00015fda;
    case 0x15fe4:
      break;
    case 0x15fee:
      goto LAB_00015fee;
    case 0x15fef:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x15ff2:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 2;
      goto code_r0x00015ff6;
    case 0x15ff9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x16009:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1600a:
      goto code_r0x0001600a;
    case 0x1600d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x16012:
      goto LAB_00016010;
    case 0x1601a:
      goto LAB_0001601a;
    case 0x16022:
      goto code_r0x00016022;
    case 0x1602a:
      uVar5 = CONCAT11(bRam00015f92,cRam00015f93) | 0x6604;
      bRam00015f92 = (byte)(uVar5 >> 8);
      cRam00015f93 = (char)uVar5;
      goto code_r0x0001602e;
    case 0x16052:
      goto code_r0x00016052;
    case 0x160b2:
      goto code_r0x000160b2;
    case 0x160d0:
      uStack_4 = (code *)0x160d4;
      sub_16234();
      if ((*(ushort *)(extraout_A1_08 + 0x14) < 0x14) || (extraout_A0_31[0x28] < 0x19)) {
        *(undefined1 *)((int)extraout_A0_31 + 0x67) = 0;
      }
      uVar4 = 0x40000;
      if (*(char *)((int)extraout_A0_31 + 0x5d) == '\x02') {
        uVar4 = 0x48000;
      }
      puVar27 = extraout_A0_31;
      if (*(char *)(extraout_A0_31 + 0x30) < '\0') {
        uVar4 = -uVar4;
      }
      goto sub_1605e;
    case 0x16106:
      cVar12 = *(char *)(extraout_A0_29 + 0x2e) + -1;
      *(char *)(extraout_A0_29 + 0x2e) = cVar12;
      if (cVar12 == '\0') {
        *(undefined1 *)((int)extraout_A0_29 + 0x67) = 0;
        extraout_A0_29[0xe] = 0;
        extraout_A0_29[0xf] = 0;
      }
      goto chefe_move;
    case 0x16152:
      *(ushort *)((int)unaff_A4 + (int)(short)uVar5) =
           *(ushort *)((int)unaff_A4 + (int)(short)uVar5) | 0x838;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x165d2:
      cVar12 = *(char *)(extraout_A0_29 + 0x31) + -1;
      *(char *)(extraout_A0_29 + 0x31) = cVar12;
      if (cVar12 != '\0') goto chefe_move;
      uStack_4 = (code *)0x166d0;
      uVar3 = sub_095e8();
      *(undefined1 *)(extraout_A0_32 + 0x33) = 0;
      *(undefined1 *)(extraout_A0_32 + 0x18) = 5;
      if ((short)extraout_A0_32[0x19] < 1) {
        *(undefined1 *)(extraout_A0_32 + 0x31) = 0x6e;
        if ((DAT_fffffa05 & 0x40) == 0) {
          return uVar3;
        }
        if (*(char *)((int)extraout_A0_32 + 0x5d) != '\0') {
          if (0 < *(short *)((short)extraout_A0_32[0x2f] + 0x32)) {
            return uVar3;
          }
          if (*(char *)(extraout_A0_32 + 0x2c) != '\0') {
            return uVar3;
          }
          *(undefined1 *)((short)extraout_A0_32[0x2f] + 0x58) = 1;
        }
        if (jogador1 != '\0') {
          uRamffffb87d = 5;
        }
        if (jogador2 != '\0') {
          uRamffffb8fd = 5;
        }
        _onda_estado = 0xc;
        pbVar28 = &objetos;
        sVar16 = 0x1f;
        do {
          uVar3 = (uint)*pbVar28;
          if (((*pbVar28 != 0) && ((pbVar28[1] & 1) == 0)) &&
             (bVar31 = *(short *)(pbVar28 + 0xe) == 0, !bVar31)) {
            uStack_4 = (code *)0x94dc;
            uVar3 = sub_09350();
            pbVar28 = extraout_A1;
            if (((bVar31) && ((extraout_A1[0x48] & 0x80) == 0)) && (extraout_A1[0x30] != 6)) {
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
          }
          pbVar28 = pbVar28 + 0x80;
          sVar16 = sVar16 + -1;
        } while (sVar16 != -1);
        return uVar3;
      }
      *(undefined1 *)(extraout_A0_32 + 0x31) = 8;
      uVar5 = 0x1c;
      in_A0 = extraout_A0_32;
sub_1588a:
      if (*(char *)(in_A0 + 0x30) != '\0') {
        uVar5 = uVar5 | 2;
      }
sub_1589c:
      iVar24 = *(int *)((short)((*(byte *)in_A0 - 0x55) * 4) + 0x158b4);
anim_define_mesmo_mapa:
      in_A0[4] = uVar5;
      *(undefined1 *)(in_A0 + 5) = 0;
      iVar24 = *(short *)(iVar24 + (short)uVar5) + iVar24;
      puVar20 = (undefined1 *)(iVar24 + 1);
      *(undefined1 *)(in_A0 + 6) = *puVar20;
      *(undefined1 *)((int)in_A0 + 0xd) = *puVar20;
      uVar5 = *(ushort *)(iVar24 + 2);
      uVar3 = uVar5 & 0xffff7fff;
      puVar20 = puVar20 + (short)uVar3;
      if ((uVar5 & 0x8000) != 0) {
        puVar20 = puVar20 + 2;
      }
      *(undefined1 *)(in_A0 + 1) = *puVar20;
      *(undefined1 *)((int)in_A0 + 3) = puVar20[1];
      return uVar3;
    case 0x165d3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x167bb:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x16bd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x16bfa:
      *(byte *)extraout_A0_29 = *(byte *)extraout_A0_29 | 0x10;
      *(ushort *)(extraout_A1_07 + 0x14) = extraout_A0_29[10];
      *(ushort *)(extraout_A1_07 + 0x18) = extraout_A0_29[0xc];
      bVar7 = 3;
      if ((*(char *)((int)extraout_A0_29 + 0x5d) == '\0') && (bVar7 = 4, jogadores_ativos != '\x03')) {
        bVar7 = 5;
      }
      extraout_A1_07[0x78] = bVar7;
      return uVar4;
    case 0x16bfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1710e:
      pbVar28 = (byte *)((int)unaff_A4 + (short)uVar5 + 0x24);
      *pbVar28 = *pbVar28 ^ 0x7c;
      uRam00000067 = uRam00000067 | 0x5228;
      uVar5 = 0x30;
      goto sub_1588a;
    case 0x178da:
      if (bVar32) {
        *(byte *)((int)extraout_A0_29 + 9) = *(byte *)((int)extraout_A0_29 + 9) & 0xfd;
        uVar5 = 0x14;
      }
      else {
        *(byte *)((int)extraout_A0_29 + 9) = *(byte *)((int)extraout_A0_29 + 9) | 2;
        uVar5 = uVar5 - 0x14;
      }
      extraout_A0_29[8] = uVar5;
      extraout_A0_29[10] = *(short *)(extraout_A1_07 + 0x14) + 4;
      sVar16 = *(short *)(extraout_A1_07 + 0x18);
      if ((extraout_A1_07[10] == 0) || (extraout_A1_07[10] == 0x15)) {
        sVar22 = -0x33;
      }
      else {
        sVar22 = -0x34;
      }
      extraout_A0_29[0xc] = sVar16 + sVar22;
      return CONCAT22(uVar17,sVar16 + sVar22);
    case 0x179e2:
      uVar3 = uVar4 << 0x10 | (uint)uVar17;
      *(uint *)(extraout_A0_29 + 0x10) = uVar3;
      return uVar3;
    case 0x17a32:
      extraout_A0_29[4] = uVar5;
      sVar16 = *(short *)(extraout_A1_07 + (short)uVar5);
      *(byte *)(extraout_A0_29 + 6) = extraout_A1_07[sVar16 + 1];
      uVar3 = CONCAT22(uVar17,*(ushort *)(extraout_A1_07 + sVar16 + 2)) & 0xffff7fff;
      pbVar28 = extraout_A1_07 + (int)(short)uVar3 + sVar16 + 1;
      if ((*(ushort *)(extraout_A1_07 + sVar16 + 2) & 0x8000) != 0) {
        pbVar28 = pbVar28 + 2;
      }
      *(byte *)(extraout_A0_29 + 1) = *pbVar28;
      *(byte *)((int)extraout_A0_29 + 3) = pbVar28[1];
      return uVar3;
    case 0x180d2:
      while( true ) {
        *(char *)((int)puVar27 + -1) = *(char *)((int)puVar27 + -1) + -3;
        bVar8 = (byte)uVar3;
        bVar7 = (char)uVar4 + 5;
        uVar4 = (uint)bVar7;
        *(short *)((int)puVar27 + -3) = *(short *)((int)puVar27 + -3) + 6;
        bVar11 = (((char)unaff_D2 - (bVar8 | 0x30)) - (bVar8 | 0x70)) - (bVar8 | 0x70);
        puVar26 = puVar27 + -2;
        *(char *)puVar26 = *(char *)puVar26 + -7;
        bVar8 = bVar8 | 0x70;
        bVar14 = bVar11 - bVar8;
        if (bVar8 <= bVar11 && bVar14 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *unaff_A3 = *unaff_A3 | 0x93c0;
        bVar11 = bVar14 - bVar7;
        if (bVar14 < bVar7) break;
        puVar27 = (ushort *)((int)puVar27 + -5);
        *(char *)puVar27 = -(bVar11 < bVar8 || (byte)(bVar11 - bVar8) == '\0');
        uVar3 = uVar3 | 0xff9370;
        unaff_D2 = (uint)(byte)((bVar11 - bVar8) - (char)uVar3);
        unaff_A3 = unaff_A3 + 1;
      }
      uVar3 = uVar3 | 0xff93f0;
      unaff_D2 = (uint)(byte)(bVar11 - bVar7);
      bVar32 = (byte)(bVar11 - bVar7) == 0;
code_r0x0001810e:
      if (!bVar32) {
        puVar26[-1] = puVar26[-1] - (short)uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (!SBORROW1((char)unaff_D2,(char)uVar4)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x180d3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1810e:
      goto code_r0x0001810e;
    case 0x191ba:
      if (_camera_y != 0) {
        unaff_A3 = unaff_A3 + -3;
      }
      sVar16 = 0x1f;
      do {
        uVar5 = *unaff_A2;
        *unaff_A3 = uVar5;
        unaff_A3[1] = uVar5;
        unaff_A3[2] = uVar5;
        unaff_A3[3] = uVar5;
        unaff_A3[4] = uVar5;
        unaff_A3[5] = uVar5;
        puVar27 = unaff_A3 + 7;
        unaff_A3[6] = uVar5;
        unaff_A3 = unaff_A3 + 8;
        *puVar27 = uVar5;
        sVar16 = sVar16 + -1;
        unaff_A2 = unaff_A2 + 1;
      } while (sVar16 != -1);
      return (uint)uVar5;
    case 0x193ba:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x195ce:
      return uVar4;
    case 0x197ce:
      bcdAdjust((bVar8 - bVar11) - CARRY2(uVar6,uVar6));
      _DAT_00a11100 = 0;
      uStack_4 = (code *)0x197f4;
      sub_19800();
      puVar27 = (ushort *)0xffffeb20;
      puVar26 = (ushort *)0xffffece0;
      while (uVar5 = *puVar26, uVar5 != 0) {
        *puVar26 = 0;
        uVar17 = puVar26[1];
        puVar29 = puVar26 + 2;
        do {
          *extraout_A0_34 = uVar5;
          *extraout_A0_34 = 3;
          puVar26 = puVar29 + 2;
          *extraout_A1_11 = *(undefined4 *)puVar29;
          uVar5 = uVar5 + 0x80 & 0xefff;
          uVar17 = uVar17 - 1;
          puVar29 = puVar26;
        } while (uVar17 != 0xffff);
      }
      while( true ) {
        uVar5 = *puVar27;
        if (uVar5 == 0) {
          return 0;
        }
        *puVar27 = 0;
        uVar17 = puVar27[1];
        if (uVar17 == 0) break;
        puVar26 = puVar27 + 0x42;
        puVar29 = puVar27;
        do {
          puVar29 = puVar29 + 2;
          *extraout_A0_34 = uVar5;
          *extraout_A0_34 = 3;
          *extraout_A1_11 = *(undefined4 *)puVar29;
          *extraout_A0_34 = uVar5 + 0x80;
          *extraout_A0_34 = 3;
          puVar27 = puVar26 + 2;
          *extraout_A1_11 = *(undefined4 *)puVar26;
          uVar5 = uVar5 + 4 & 0xff7f;
          uVar17 = uVar17 - 1;
          puVar26 = puVar27;
        } while (uVar17 != 0xffff);
      }
      return (uint)uVar5;
    case 0x1a1ba:
      bVar11 = bVar11 - (CARRY2(uVar6,uVar6) + bVar7);
      bVar14 = ((byte)unaff_D3w - *extraout_A1_07) - (((byte)unaff_D3w < *extraout_A1_07) + bVar11);
      *(char *)((int)extraout_A0_29 + -1) = *(char *)((int)extraout_A0_29 + -1) - bVar11;
      bVar14 = (bVar14 - *(byte *)unaff_A2) - ((bVar14 < *(byte *)unaff_A2) + bVar11);
      uVar6 = (ushort)CONCAT31(uVar9,bVar11);
      *(short *)((int)extraout_A0_29 + -3) = *(short *)((int)extraout_A0_29 + -3) - uVar6;
      bVar14 = (bVar14 - *(byte *)unaff_A3) - ((bVar14 < *(byte *)unaff_A3) + bVar11);
      sVar22 = (short)extraout_A1_07;
      puVar27 = (ushort *)((int)extraout_A0_29 + sVar22 * 8 + 0x11);
      uVar17 = *puVar27;
      *puVar27 = uVar17 - uVar6;
      bVar8 = bVar14 - ((uVar17 < uVar6) + bVar11);
      sVar16 = uVar6 - ((bVar14 < bVar11 || uVar17 < uVar6 && bVar14 == bVar11) + uVar5);
      bVar11 = bVar8 - bRam00015f92;
      bVar14 = (byte)sVar16;
      bVar15 = bVar11 - ((bVar8 < bRam00015f92) + bVar14);
      uVar10 = (undefined3)(CONCAT22((short)(unaff_D2 >> 0x10),sVar16) >> 8);
      bVar14 = bVar14 - ((bVar11 < bVar14 || bVar8 < bRam00015f92 && bVar11 == bVar14) + bVar7);
      iVar24 = CONCAT31(uVar10,bVar14);
      bVar11 = (bVar15 - *(byte *)unaff_A6) - ((bVar15 < *(byte *)unaff_A6) + bVar14);
      *(int *)((int)extraout_A0_29 + -7) = *(int *)((int)extraout_A0_29 + -7) - iVar24;
      bVar11 = (bVar11 - *(byte *)unaff_A6) - ((bVar11 < *(byte *)unaff_A6) + bVar14);
      pbVar28 = (byte *)((int)extraout_A0_29 + -9);
      sVar16 = (short)iVar24;
      *(short *)pbVar28 = *(short *)pbVar28 - sVar16;
      bVar8 = (byte)((uint)in_stack_00000000 >> 0x18);
      bVar11 = (bVar11 - bVar8) - ((bVar11 < bVar8) + bVar14);
      *pbVar28 = *pbVar28 - bVar14;
      bVar8 = (bVar11 - *pbVar28) - ((bVar11 < *pbVar28) + bVar14);
      pbVar28 = (byte *)((int)unaff_A2 - *(int *)(extraout_A0_29 + -4));
      bVar11 = *(byte *)(extraout_A0_29 + -4);
      bVar11 = (bVar8 - bVar11) - ((bVar8 < bVar11) + bVar14);
      *(int *)((int)extraout_A0_29 + -0xb) = *(int *)((int)extraout_A0_29 + -0xb) - iVar24;
      bVar8 = (bVar11 - *extraout_A1_07) - ((bVar11 < *extraout_A1_07) + bVar14);
      *(short *)((int)extraout_A0_29 + -0xd) = *(short *)((int)extraout_A0_29 + -0xd) - sVar16;
      bVar11 = *pbVar28;
      bVar8 = (bVar8 - bVar11) - ((bVar8 < bVar11) + bVar14);
      bVar11 = pbVar28[1 - *(int *)((int)extraout_A0_29 + -0x11)];
      bVar11 = (bVar8 - bVar11) - ((bVar8 < bVar11) + bVar14);
      psVar19 = (short *)((int)extraout_A0_29 + -0x13);
      *psVar19 = *psVar19 - sVar16;
      bVar11 = (bVar11 - *(byte *)unaff_A3) - ((bVar11 < *(byte *)unaff_A3) + bVar14);
      *psVar19 = *psVar19 - sVar16;
      bVar11 = (bVar11 - *(byte *)unaff_A4) - ((bVar11 < *(byte *)unaff_A4) + bVar14);
      bVar8 = (bVar11 - bRam00015f92) - ((bVar11 < bRam00015f92) + bVar14);
      *(short *)((int)extraout_A0_29 + -0x19) = *(short *)((int)extraout_A0_29 + -0x19) - sVar16;
      bVar11 = bVar8 - *(byte *)unaff_A6;
      cVar12 = bVar14 - ((bVar11 < bVar14 || bVar8 < *(byte *)unaff_A6 && bVar11 == bVar14) + bVar7)
      ;
      iVar24 = CONCAT31(uVar10,cVar12);
      *(int *)((int)extraout_A0_29 + -0x21) = *(int *)((int)extraout_A0_29 + -0x21) - iVar24;
      extraout_A0_29[-0x12] = extraout_A0_29[-0x12] - (short)iVar24;
      *(char *)((int)extraout_A0_29 + -0x25) = *(char *)((int)extraout_A0_29 + -0x25) - cVar12;
      *(int *)(extraout_A0_29 + sVar22 * 4) = *(int *)(extraout_A0_29 + sVar22 * 4) - iVar24;
      *(int *)(extraout_A0_29 + sVar22 * 4) = *(int *)(extraout_A0_29 + sVar22 * 4) - iVar24;
      *(short *)((int)extraout_A0_29 + -0x29) =
           *(short *)((int)extraout_A0_29 + -0x29) - (short)iVar24;
      puVar27 = extraout_A0_29 + -0x15;
      *(char *)puVar27 = *(char *)puVar27 - cVar12;
      *(int *)puVar27 = *(int *)puVar27 - iVar24;
      *(int *)(extraout_A0_29 + -0x17) = *(int *)(extraout_A0_29 + -0x17) - iVar24;
      cRam00015f93 = cRam00015f93 - cVar12;
      iVar24 = CONCAT31(CONCAT21(uRam00015f8f,bRam00015f91),bRam00015f92) - iVar24;
      uRam00015f8f = (undefined2)((uint)iVar24 >> 0x10);
      bRam00015f91 = (byte)((uint)iVar24 >> 8);
      bRam00015f92 = (byte)iVar24;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1a412:
      uVar5 = unaff_A3[-0x347f];
      param_1._1_1_ = param_1._1_1_ - bVar11;
      uVar17 = unaff_A4[-0x347f];
      *(char *)((int)unaff_A2 + -1) =
           *(char *)((int)unaff_A2 + -1) - (((ushort)(unaff_D3w - uVar5) < uVar17) + param_1._1_1_);
      bVar7 = ((char)(unaff_D3w - uVar5) - (char)uVar17) + (char)uRam0000f694 * -2;
      param_2._0_1_ = param_2._0_1_ - bVar11;
      *(char *)(unaff_A2 + -1) =
           *(char *)(unaff_A2 + -1) -
           ((bVar7 < bVar11 || bStack_6989 < bVar11 && bVar7 == bVar11) + param_2._0_1_);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1a413:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1a43a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1a7d2:
      *unaff_A6 = uStack_4._2_2_;
      puVar1 = (uint *)((int)extraout_A0_29 + (short)unaff_A3 + 0x50);
      *puVar1 = *puVar1 | 0x50f85800;
      uRamffffe020 = uRamffffe020 | 0x48e83000;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1a7d3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1a9ba:
      pbVar28 = (byte *)((int)unaff_A6 + -1);
      *pbVar28 = *pbVar28 | 1;
      if ((int)uVar4 < (int)*(char *)(uint)*(byte *)((int)unaff_A6 + 0x23ff) ||
          (int)((char *)(uint)*(byte *)((int)unaff_A6 + 0x23ff))[1] < (int)uVar4) {
        __m68k_trap(6);
      }
      if ((int)uVar4 <
          (int)*(char *)(uint)pbVar28[(short)CONCAT31(uVar9,(((bVar11 & 0x3f) >> 4 & 1) != 0) << 1 |
                                                            ((bVar11 & 0x3f) >> 5) << 4) * 4] ||
          (int)((char *)(uint)pbVar28[(short)CONCAT31(uVar9,(((bVar11 & 0x3f) >> 4 & 1) != 0) << 1 |
                                                            ((bVar11 & 0x3f) >> 5) << 4) * 4])[1] <
          (int)uVar4) {
        __m68k_trap(6);
      }
      puVar25 = (undefined4 *)((uint)unaff_A2 & 0xfffffff0);
      *puVar25 = uRamf83400e0;
      puVar25[1] = uRamf83400e4;
      puVar25[2] = uRamf83400e8;
      puVar25[3] = uRamf83400ec;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1ae07:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1ae4c:
      *(byte *)unaff_A2 = bVar11 & *(byte *)unaff_A2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1ae8c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1bfba:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c298:
      uRam00006800 = 0xff;
      *(uint *)(extraout_A1_07 + -4) = CONCAT31(uVar10,bVar7) | 7;
      *(byte *)unaff_A2 = *(byte *)unaff_A2 | 0x20;
      *(byte *)((int)unaff_A6 + -1) = *(byte *)((int)unaff_A6 + -1) | 0x2c;
      pbVar28 = (byte *)((int)unaff_A2 + (int)(short)((ushort)CONCAT31(uVar10,bVar7) | 0xf));
      *pbVar28 = *pbVar28 | 0x38;
      *(uint *)(unaff_A3 + -2) = unaff_D2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c394:
      *(byte *)((int)unaff_A6 + -1) = bVar7;
      bRam00015f91 = bVar7;
code_r0x0001c39c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c39c:
      goto code_r0x0001c39c;
    case 0x1c494:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c49a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c49e:
      *(uint *)(unaff_A6 + -0xf5e) = uVar4 + *(int *)(unaff_A6 + -0xf5e);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c4ae:
      *(uint *)(unaff_A2 + -2) = extraout_D1 ^ *(uint *)(unaff_A2 + -2);
      *(uint *)(unaff_A6 + -0xf5e) = uVar4 + *(int *)(unaff_A6 + -0xf5e);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c4da:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c592:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c596:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c598:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c59a:
      *(byte *)extraout_A0_29 = bVar7 & *(byte *)extraout_A0_29;
      *extraout_A0_29 = (ushort)unaff_D2 & *extraout_A0_29;
      **(ushort **)unaff_A4 = unaff_D3w & **(ushort **)unaff_A4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c69e:
      *(char *)((int)unaff_A2 + -1) = (char)unaff_A6;
      puVar29 = (ushort *)((int)unaff_A6 + 1);
      *(byte *)unaff_A6 = *(byte *)unaff_A6;
      unaff_A2 = unaff_A2 + -1;
      *(char *)unaff_A2 = (char)puVar29;
    case 0x1c6b2:
      uVar30 = SUB41(puVar29,0);
      *(undefined1 *)((int)unaff_A2 + -1) = uVar30;
      *(undefined1 *)((int)extraout_A0_29 + -1) = *(undefined1 *)((int)extraout_A0_29 + -1);
      *(undefined1 *)(unaff_A2 + -1) = uVar30;
      extraout_A1_07[-1] = extraout_A1_07[-1];
      *(undefined1 *)((int)unaff_A2 + -3) = uVar30;
      *(undefined1 *)(unaff_A2 + -2) = *(undefined1 *)(unaff_A2 + -2);
      *(undefined1 *)((int)unaff_A2 + -5) = uVar30;
      *(undefined1 *)((int)unaff_A3 + -1) = *(undefined1 *)((int)unaff_A3 + -1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1ca9c:
      bRam00015f92 = bRam00015f92 ^ 0x10;
      extraout_A1_07[-1] = *(byte *)extraout_A0_29;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1cc96:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1cc98:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1cce0:
      iRam000198ae = unaff_D6 + iRam000198ae;
      *unaff_A6 = *unaff_A6 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1cf92:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1cf93:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1cf96:
      *(undefined4 *)(extraout_A1_07 + unaff_D7w + -0x73) =
           *(undefined4 *)((int)extraout_A0_29 + -0x600f);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1d196:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1d60a:
      *(undefined4 *)unaff_A2 = *(undefined4 *)unaff_A2;
      *(ushort **)unaff_A6 = unaff_A6;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (*(char *)((int)extraout_A0_29 + 0x5d) == '\x02') {
      uVar3 = CONCAT22((short)(uVar3 >> 0x10),(short)uVar3 + -0x8000);
    }
LAB_00015fee:
    if (0x37 < *(ushort *)(extraout_A1_07 + 0x14)) {
code_r0x00015ff6:
      uVar3 = -uVar3;
    }
    *(uint *)(extraout_A0_29 + 0x10) = uVar3;
    *(undefined1 *)(extraout_A0_29 + 0x2e) = 0x28;
    if (*(char *)((int)extraout_A0_29 + 0x5d) == '\x02') {
code_r0x0001600a:
      *(undefined1 *)(extraout_A0_29 + 0x2e) = 0x22;
    }
LAB_00016010:
    *(undefined1 *)((int)extraout_A0_29 + 0x67) = 2;
chefe_move:
    *(int *)(puVar27 + 8) = *(int *)(puVar27 + 0xe) + *(int *)(puVar27 + 8);
    uVar3 = *(int *)(puVar27 + 10) + *(int *)(puVar27 + 0x10);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(puVar27 + 10) = uVar3;
    uVar3 = *(int *)(puVar27 + 0xc) + *(int *)(puVar27 + 0x12);
    if (*(uint *)(puVar27 + 0x26) < uVar3) {
      uVar3 = *(uint *)(puVar27 + 0x26);
    }
    *(uint *)(puVar27 + 0xc) = uVar3;
    return uVar3;
  case 0xe3:
  case 0xf1:
  case 0xfd:
    *unaff_A4 = *unaff_A4 | 0x137c;
    in_A1[0x7d] = '\x02';
    *(undefined4 *)(in_A1 + 0x10) = *(undefined4 *)(in_A0 + 8);
    *(undefined4 *)(in_A1 + 0x14) = *(undefined4 *)(in_A0 + 10);
    *(undefined4 *)(in_A1 + 0x18) = *(undefined4 *)(in_A0 + 0xc);
    in_A0[0x2a] = (ushort)*(byte *)((short)(ushort)*(byte *)(in_A0 + 0x2d) + 0x14e8e);
    uVar5 = in_A0[0x2e];
    uVar17 = (ushort)*(byte *)(in_A0 + 0x2d) * 2;
    sVar16 = *(short *)((short)uVar17 + 0x14e92);
    sVar22 = *(short *)((short)uVar17 + 0x14e9a);
    if (-1 < (short)in_A0[0x2c]) {
      sVar16 = -sVar16;
    }
    psVar19 = (short *)((short)uVar5 + 0x10);
    *psVar19 = sVar16 + *psVar19;
    psVar19 = (short *)((short)uVar5 + 0x18);
    *psVar19 = sVar22 + *psVar19;
    return (uint)uVar17;
  case 0xe4:
  case 0xf2:
  case 0xfe:
    _DAT_ffffe1ae = 0;
    uStack_4 = (code *)0x19cc2;
    sub_19cc6();
    uVar2 = _DAT_ffffe10e;
    sVar22 = _DAT_ffffe102;
    uVar3 = (uint)_DAT_ffffe102;
    sVar16 = sRamffffe12e + -1;
    iVar24 = -0x1eba;
    sVar18 = sRamffffe144;
    do {
      *(short *)(iVar24 + 4) = sVar16;
      uVar13 = (undefined2)
               (((int)sVar22 * (int)*(short *)(iVar24 + 6)) / (int)*(short *)(iVar24 + 8));
      *(undefined2 *)(iVar24 + 10) = uVar13;
      *(undefined2 *)(iVar24 + 0xc) = uVar13;
      *(undefined2 *)(iVar24 + 0xe) = uVar2;
      *(undefined2 *)(iVar24 + 0x10) = uVar2;
      iVar24 = iVar24 + 0x12;
      sVar18 = sVar18 + -1;
    } while (sVar18 != -1);
    return uVar3;
  case 0xe6:
    *(ushort *)((int)unaff_A6 + 1) = *(ushort *)((int)unaff_A6 + 1) | 0x137c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
    uVar3 = (uint)(byte)(bVar14 + 5);
    goto code_r0x00019274;
  case 0xf4:
    goto code_r0x00013ee8;
  case 0xf5:
    *(undefined4 *)(in_A0 + -2) = *(undefined4 *)((int)in_A0 + unaff_D7w + 0x2a);
    uStack_4 = (code *)0x12e8c;
    uVar3 = sub_140ce();
    *(byte *)(extraout_A0_16 + 1) = *(byte *)(extraout_A0_16 + 1) | 4;
    *(char *)(extraout_A0_16 + 0x30) = *(char *)(extraout_A0_16 + 0x30) + '\x01';
    return uVar3;
  case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf8:
    uVar3 = uVar5 | 0x5e;
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
LAB_00013dd8:
    in_A0[0x2a] = 5;
    *(undefined1 *)((int)in_A0 + 0x5b) = 1;
    return uVar3;
  }
  in_A1[0x30] = '\x03';
LAB_00012cbc:
  *(undefined1 *)(in_A0 + 0x2d) = 5;
  *(undefined1 *)(in_A0 + 0x18) = 0x12;
code_r0x00012cc8:
  return uVar3;
code_r0x00012c60:
  pbVar28 = (byte *)(*(int *)((int)in_A0 + 0x117c0007) + (int)(short)uVar5 + 0x5a);
  *pbVar28 = *pbVar28 | 0xba;
  goto code_r0x00012c6c;
}

/* 0x12C62  */
void sub_12c62(void)

{
  int extraout_A0;
  
  sub_12d9e();
  *(undefined1 *)(extraout_A0 + 0x5a) = 7;
  *(undefined1 *)(extraout_A0 + 0x30) = 0xe;
  return;
}

/* 0x12C74  */
void sub_12c74(void)

{
  int extraout_A0;
  
  sub_12d9e();
  *(undefined2 *)(extraout_A0 + 0x56) = 4;
  *(undefined1 *)(extraout_A0 + 0x5a) = 10;
  *(undefined1 *)(extraout_A0 + 0x30) = 0xe;
  return;
}

/* 0x12C8C  */
void sub_12c8c(void)

{
  int extraout_A0;
  
  sub_12d9e();
  *(undefined2 *)(extraout_A0 + 0x56) = 4;
  *(undefined1 *)(extraout_A0 + 0x5a) = 4;
  *(undefined1 *)(extraout_A0 + 0x30) = 0xe;
  return;
}

/* 0x12CA4  */
void sub_12ca4(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x58) = 0;
  if (*(char *)(int)*(short *)(in_A0 + 0x52) == '8') {
    ((char *)(int)*(short *)(in_A0 + 0x52))[0x30] = '\x03';
  }
  *(undefined1 *)(in_A0 + 0x5a) = 5;
  *(undefined1 *)(in_A0 + 0x30) = 0x12;
  return;
}

/* 0x12CCA  */
void sub_12cca(void)

{
  int in_A0;
  
  if ((DAT_fffffa72 & 2) != 0) {
    *(undefined1 *)(in_A0 + 0x5a) = 6;
    *(undefined1 *)(in_A0 + 0x30) = 0x12;
  }
  return;
}

/* 0x12CE0  */
void sub_12ce0(void)

{
  int extraout_A0;
  undefined4 *extraout_A0_00;
  undefined1 *extraout_A1;
  
  if ((DAT_fffffa72 & 8) != 0) {
    DAT_fffffa53 = 0;
    objeto_acha_livre();
    *extraout_A1 = 0x35;
    *(undefined4 *)(extraout_A1 + 0x10) = *(undefined4 *)(extraout_A0 + 0x10);
    *(undefined4 *)(extraout_A1 + 0x14) = *(undefined4 *)(extraout_A0 + 0x14);
    *(undefined4 *)(extraout_A1 + 0x18) = *(undefined4 *)(extraout_A0 + 0x18);
    *(short *)(extraout_A1 + 0x18) = *(short *)(extraout_A1 + 0x18) + 0x28;
    sub_103d0();
    *extraout_A0_00 = 0;
    extraout_A0_00[1] = 0;
    extraout_A0_00[2] = 0;
    extraout_A0_00[3] = 0;
    extraout_A0_00[4] = 0;
    extraout_A0_00[5] = 0;
    extraout_A0_00[6] = 0;
    extraout_A0_00[7] = 0;
    extraout_A0_00[8] = 0;
    extraout_A0_00[9] = 0;
    extraout_A0_00[10] = 0;
    extraout_A0_00[0xb] = 0;
    extraout_A0_00[0xc] = 0;
    extraout_A0_00[0xd] = 0;
    extraout_A0_00[0xe] = 0;
    extraout_A0_00[0xf] = 0;
    extraout_A0_00[0x10] = 0;
    extraout_A0_00[0x11] = 0;
    extraout_A0_00[0x12] = 0;
    extraout_A0_00[0x13] = 0;
    extraout_A0_00[0x14] = 0;
    extraout_A0_00[0x15] = 0;
    extraout_A0_00[0x16] = 0;
    extraout_A0_00[0x17] = 0;
    extraout_A0_00[0x18] = 0;
    extraout_A0_00[0x19] = 0;
    extraout_A0_00[0x1a] = 0;
    extraout_A0_00[0x1b] = 0;
    extraout_A0_00[0x1c] = 0;
    extraout_A0_00[0x1d] = 0;
    extraout_A0_00[0x1e] = 0;
    extraout_A0_00[0x1f] = 0;
    return;
  }
  return;
}

/* 0x12D22  */
void sub_12d22(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x56) = 10;
  *(undefined1 *)(in_A0 + 0x30) = 0x15;
  return;
}

/* 0x12D30  */
void sub_12d30(void)

{
  int extraout_A0;
  
  sub_12d9e();
  *(undefined1 *)(extraout_A0 + 0x5a) = 9;
  *(undefined1 *)(extraout_A0 + 0x30) = 0xe;
  return;
}

/* 0x12D42  */
void sub_12d42(void)

{
  byte bVar1;
  byte bVar2;
  int extraout_A0;
  int extraout_A0_00;
  
  bVar2 = DAT_fffffa78;
  bVar1 = DAT_fffffa78 & 1;
  DAT_fffffa78 = DAT_fffffa78 & 0xfe;
  if (bVar1 == 0) {
    return;
  }
  DAT_fffffa78 = bVar2 & 0xf0;
  if (DAT_fffffa78 != 0x20) {
    sub_12d9e();
    *(undefined1 *)(extraout_A0 + 0x5a) = 0x17;
    *(undefined1 *)(extraout_A0 + 0x30) = 0xe;
    return;
  }
  sub_12d9e();
  *(undefined2 *)(extraout_A0_00 + 0x56) = 4;
  *(undefined1 *)(extraout_A0_00 + 0x5a) = 10;
  *(undefined1 *)(extraout_A0_00 + 0x30) = 0xe;
  return;
}

/* 0x12D84  */
void sub_12d84(void)

{
  byte bVar1;
  int extraout_A0;
  
  bVar1 = DAT_fffffa78 & 1;
  DAT_fffffa78 = DAT_fffffa78 & 0xfe;
  if (bVar1 != 0) {
    sub_12d9e();
    *(undefined1 *)(extraout_A0 + 0x30) = 0xe;
    *(undefined1 *)(extraout_A0 + 0x5a) = 4;
  }
  return;
}

/* 0x12D9E  */
void sub_12d9e(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x54) = 0x5a;
  if ((DAT_ffffff44 & 0x80) != 0) {
    *(undefined2 *)(in_A0 + 0x54) = 0xb4;
  }
  return;
}

/* 0x12DB4  */
void sub_12db4(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x56) + -1;
  *(short *)(in_A0 + 0x56) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(*(short *)(in_A0 + 0x50) + 0x30) = 4;
    *(undefined1 *)(*(short *)(in_A0 + 0x52) + 0x58) = 1;
    *(undefined2 *)(in_A0 + 0x54) = 10;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  }
  return;
}

/* 0x12DDA  */
void sub_12dda(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    DAT_fffffa78 = DAT_fffffa78 & 0xfe;
    *(undefined1 *)(in_A0 + 0x5a) = 8;
    *(undefined1 *)(in_A0 + 0x30) = 0x10;
  }
  return;
}

/* 0x12DF4  */
void sub_12df4(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x56) + -1;
  *(short *)(in_A0 + 0x56) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(*(short *)(in_A0 + 0x50) + 0x58) = 1;
    *(undefined2 *)(in_A0 + 0x54) = 0x2a;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  }
  return;
}

/* 0x12E10  */
void sub_12e10(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    DAT_fffffa78 = DAT_fffffa78 | 2;
  }
  return;
}

/* 0x12E1E  */
void sub_12e1e(void)

{
  int extraout_A0;
  
  sub_140ce();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  return;
}

/* 0x12E34  */
void sub_12e34(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_140ce();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    *(undefined1 *)(extraout_A0 + 0x30) = *(undefined1 *)(extraout_A0 + 0x5a);
  }
  return;
}

/* 0x12E52  */
void sub_12e52(void)

{
  int extraout_A0;
  
  sub_140ce();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  return;
}

/* 0x12E68  */
void sub_12e68(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 10) = 0;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    *(undefined1 *)(in_A0 + 0x30) = *(undefined1 *)(in_A0 + 0x5a);
  }
  return;
}

/* 0x12E82  */
void sub_12e82(void)

{
  int extraout_A0;
  
  sub_140ce();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  return;
}

/* 0x12E98  */
void sub_12e98(void)

{
  byte bVar1;
  int in_A0;
  
  bVar1 = DAT_fffffa78 & 1;
  DAT_fffffa78 = DAT_fffffa78 & 0xfe;
  if (bVar1 != 0) {
    *(undefined1 *)(in_A0 + 10) = 0;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    *(undefined1 *)(in_A0 + 0x30) = *(undefined1 *)(in_A0 + 0x5a);
    return;
  }
  return;
}

/* 0x12EB6  */
void sub_12eb6(void)

{
  int extraout_A0;
  
  sub_140ce();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
  *(undefined2 *)(extraout_A0 + 0x54) = 10;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  return;
}

/* 0x12ED2  */
void sub_12ed2(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    *(undefined2 *)(in_A0 + 0x54) = 0x14;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  }
  return;
}

/* 0x12EE8  */
void sub_12ee8(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_140ce();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    DAT_fffffa72 = DAT_fffffa72 | '\x01' << (*(byte *)(extraout_A0 + 0x58) & 7);
    *(char *)(extraout_A0 + 0x58) = *(char *)(extraout_A0 + 0x58) + '\x02';
    *(undefined1 *)(extraout_A0 + 0x30) = *(undefined1 *)(extraout_A0 + 0x5a);
  }
  return;
}

/* 0x12F14  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001311c */

/* 0x12F28  */
void sub_12f28(void)

{
  int in_A0;
  int extraout_A0;
  
  *(undefined4 *)(in_A0 + 4) = 0x3468a;
  sub_140ce();
  *(undefined1 *)(extraout_A0 + 0x30) = 1;
  return;
}

/* 0x12F42  */
void sub_12f42(void)

{
  byte bVar1;
  int in_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 & 0xfe;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    *(undefined2 *)(in_A0 + 0x54) = 0xd;
    *(undefined1 *)(in_A0 + 0x30) = 2;
  }
  return;
}

/* 0x12F5E  */
void sub_12f5e(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 0x1e;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    *(undefined1 *)(in_A0 + 0x30) = 3;
  }
  return;
}

/* 0x12F78  */
void sub_12f78(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    treme_a_tela();
    *(undefined1 *)(extraout_A0 + 10) = 0;
    *(undefined1 *)(extraout_A0 + 0x30) = 1;
  }
  return;
}

/* 0x12F92  */
void sub_12f92(void)

{
  short sVar1;
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x54) = 0x14;
  *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 10) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 1;
  }
  return;
}

/* 0x12FA0  */
void sub_12fa0(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 10) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 1;
  }
  return;
}

/* 0x12FB4  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001311c */

/* 0x12FC4  */
void sub_12fc4(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6fb5a;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006fb5a;
  puVar3 = (undefined1 *)(iVar2 + 0x6fb5b);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6fb5c);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x12FD8  */
void sub_12fd8(void)

{
  int in_A0;
  
  if (*(char *)(in_A0 + 0x58) != '\0') {
    *(undefined4 *)(in_A0 + 0x1c) = 0xfffff800;
    *(undefined4 *)(in_A0 + 0x20) = 0xa000;
    *(undefined4 *)(in_A0 + 0x24) = 0xfff90000;
    *(undefined4 *)(in_A0 + 0x62) = 0xc000;
    *(undefined1 *)(in_A0 + 0x30) = 2;
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
    *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
    return;
  }
  return;
}

/* 0x1300C  */
void sub_1300c(void)

{
  undefined2 unaff_D6w;
  int extraout_A0;
  undefined4 *extraout_A0_00;
  undefined1 *extraout_A1;
  undefined1 in_ZF;
  
  cenario_colisao_le();
  if ((bool)in_ZF) {
    *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x62) + *(int *)(extraout_A0 + 0x24);
  }
  else {
    *(undefined2 *)(extraout_A0 + 0x18) = unaff_D6w;
    *(undefined2 *)(extraout_A0 + 0x1a) = 0;
    if (*(int *)(extraout_A0 + 0x24) < 0x10001) {
      objeto_acha_livre();
      *extraout_A1 = 0xb;
      *(undefined4 *)(extraout_A1 + 0x10) = extraout_A0_00[4];
      *(undefined4 *)(extraout_A1 + 0x14) = extraout_A0_00[5];
      *(undefined4 *)(extraout_A1 + 0x18) = extraout_A0_00[6];
      *extraout_A0_00 = 0;
      extraout_A0_00[1] = 0;
      extraout_A0_00[2] = 0;
      extraout_A0_00[3] = 0;
      extraout_A0_00[4] = 0;
      extraout_A0_00[5] = 0;
      extraout_A0_00[6] = 0;
      extraout_A0_00[7] = 0;
      extraout_A0_00[8] = 0;
      extraout_A0_00[9] = 0;
      extraout_A0_00[10] = 0;
      extraout_A0_00[0xb] = 0;
      extraout_A0_00[0xc] = 0;
      extraout_A0_00[0xd] = 0;
      extraout_A0_00[0xe] = 0;
      extraout_A0_00[0xf] = 0;
      extraout_A0_00[0x10] = 0;
      extraout_A0_00[0x11] = 0;
      extraout_A0_00[0x12] = 0;
      extraout_A0_00[0x13] = 0;
      extraout_A0_00[0x14] = 0;
      extraout_A0_00[0x15] = 0;
      extraout_A0_00[0x16] = 0;
      extraout_A0_00[0x17] = 0;
      extraout_A0_00[0x18] = 0;
      extraout_A0_00[0x19] = 0;
      extraout_A0_00[0x1a] = 0;
      extraout_A0_00[0x1b] = 0;
      extraout_A0_00[0x1c] = 0;
      extraout_A0_00[0x1d] = 0;
      extraout_A0_00[0x1e] = 0;
      extraout_A0_00[0x1f] = 0;
      return;
    }
    *(int *)(extraout_A0 + 0x24) = -(*(int *)(extraout_A0 + 0x24) >> 1);
  }
  *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  *(int *)(extraout_A0 + 0x14) = *(int *)(extraout_A0 + 0x20) + *(int *)(extraout_A0 + 0x14);
  *(int *)(extraout_A0 + 0x18) = *(int *)(extraout_A0 + 0x24) + *(int *)(extraout_A0 + 0x18);
  return;
}

/* 0x13048  */
void sub_13048(void)

{
  undefined4 *extraout_A0;
  undefined1 *extraout_A1;
  
  objeto_acha_livre();
  *extraout_A1 = 0xb;
  *(undefined4 *)(extraout_A1 + 0x10) = extraout_A0[4];
  *(undefined4 *)(extraout_A1 + 0x14) = extraout_A0[5];
  *(undefined4 *)(extraout_A1 + 0x18) = extraout_A0[6];
  *extraout_A0 = 0;
  extraout_A0[1] = 0;
  extraout_A0[2] = 0;
  extraout_A0[3] = 0;
  extraout_A0[4] = 0;
  extraout_A0[5] = 0;
  extraout_A0[6] = 0;
  extraout_A0[7] = 0;
  extraout_A0[8] = 0;
  extraout_A0[9] = 0;
  extraout_A0[10] = 0;
  extraout_A0[0xb] = 0;
  extraout_A0[0xc] = 0;
  extraout_A0[0xd] = 0;
  extraout_A0[0xe] = 0;
  extraout_A0[0xf] = 0;
  extraout_A0[0x10] = 0;
  extraout_A0[0x11] = 0;
  extraout_A0[0x12] = 0;
  extraout_A0[0x13] = 0;
  extraout_A0[0x14] = 0;
  extraout_A0[0x15] = 0;
  extraout_A0[0x16] = 0;
  extraout_A0[0x17] = 0;
  extraout_A0[0x18] = 0;
  extraout_A0[0x19] = 0;
  extraout_A0[0x1a] = 0;
  extraout_A0[0x1b] = 0;
  extraout_A0[0x1c] = 0;
  extraout_A0[0x1d] = 0;
  extraout_A0[0x1e] = 0;
  extraout_A0[0x1f] = 0;
  return;
}

/* 0x1306A obj_35_mr_x */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000130c5) overlaps instruction at (ram,0x000130c4)
    */
/* WARNING: Removing unreachable block (ram,0x00019138) */
/* WARNING: Removing unreachable block (ram,0x00019164) */
/* WARNING: Removing unreachable block (ram,0x00019166) */
/* WARNING: Removing unreachable block (ram,0x0001916a) */
/* WARNING: Removing unreachable block (ram,0x0001916e) */
/* WARNING: Removing unreachable block (ram,0x0001917c) */
/* WARNING: Removing unreachable block (ram,0x00019186) */
/* WARNING: Removing unreachable block (ram,0x0001757c) */
/* WARNING: Removing unreachable block (ram,0x00017584) */
/* WARNING: Removing unreachable block (ram,0x0001758a) */
/* WARNING: Removing unreachable block (ram,0x0001759a) */
/* WARNING: Removing unreachable block (ram,0x0001759c) */
/* WARNING: Removing unreachable block (ram,0x000175a0) */
/* WARNING: Removing unreachable block (ram,0x000175a2) */
/* WARNING: Removing unreachable block (ram,0x0001637e) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint obj_35_mr_x(void)

{
  ushort uVar1;
  int iVar2;
  ushort uVar6;
  uint in_D0;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar7;
  undefined3 uVar8;
  int iVar9;
  byte bVar11;
  uint in_D1;
  uint extraout_D1;
  short extraout_D1w;
  short extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  short sVar10;
  uint unaff_D2;
  uint unaff_D3;
  short sVar12;
  ushort unaff_D4w;
  ushort unaff_D5w;
  uint unaff_D6;
  uint unaff_D7;
  short sVar13;
  ushort uVar14;
  char *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  ushort *extraout_A0_08;
  ushort *extraout_A0_09;
  ushort *in_A0;
  ushort *extraout_A0_10;
  ushort *extraout_A0_11;
  ushort *extraout_A0_12;
  ushort *extraout_A0_13;
  ushort *extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  ushort *extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  byte *extraout_A0_24;
  ushort *extraout_A0_25;
  ushort *extraout_A0_26;
  undefined1 *puVar15;
  ushort *extraout_A0_27;
  int iVar16;
  byte *pbVar17;
  uint *extraout_A1;
  char *extraout_A1_00;
  int extraout_A1_01;
  uint *extraout_A1_02;
  int extraout_A1_03;
  int extraout_A1_04;
  uint *puVar18;
  byte *unaff_A2;
  ushort *puVar19;
  uint *unaff_A3;
  ushort *puVar20;
  uint *puVar21;
  short *psVar22;
  uint *unaff_A4;
  uint *puVar23;
  byte *unaff_A5;
  ushort *unaff_A6;
  ushort *puVar24;
  undefined1 uVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  uint in_stack_00000000;
  
  uVar14 = (ushort)unaff_D3;
  if ((jogador1 != '\x01') && (jogador2 != '\x01')) {
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    return in_D0;
  }
  bVar11 = DAT_fffffa53 & 1;
  DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  if ((((bVar11 != 0) && (0 < (short)in_A0[0x19])) && (*(byte *)(in_A0 + 0x18) != 9)) &&
     (*(byte *)(in_A0 + 0x18) != 10)) {
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x18) = 9;
    sub_13fb4();
    in_D1 = extraout_D1;
    in_A0 = extraout_A0_10;
  }
  puVar18 = (uint *)&uRam000130b8;
  uVar6 = (ushort)*(byte *)(in_A0 + 0x18);
  uVar1 = *(ushort *)(&uRam000130b8 + (short)(uVar6 * 2));
  uVar5 = (uint)uVar1;
  bVar26 = (short)uVar1 < 0;
  bVar27 = uVar1 == 0;
  bVar28 = false;
  cVar7 = (char)unaff_D7;
  uVar25 = (undefined1)(uVar1 >> 8);
  bVar11 = (byte)in_D1;
  puVar24 = unaff_A6;
  switch(*(byte *)(in_A0 + 0x18)) {
  case 0:
    iVar16 = 0x13e46;
    break;
  case 1:
  case 0xd7:
    goto mrx_ajeita_se;
  case 2:
    iVar16 = 0x13d8e;
    break;
  case 3:
    esta_na_tela();
    if (bVar27) {
      uVar3 = sorteia();
      uVar5 = uVar3 & 0xffffff01;
      in_A0 = extraout_A0_12;
      if ((uVar3 & 1) != 0) {
        *(byte *)((int)extraout_A0_12 + 0x5b) = 0;
        *(byte *)(extraout_A0_12 + 0x18) = 4;
        return uVar5;
      }
      goto LAB_00013130;
    }
  case 0xb5:
    uVar5 = sub_12a78();
    in_A0 = extraout_A0_13;
    if ((ushort)uVar5 < 0x80) {
LAB_00013130:
      *(byte *)((int)in_A0 + 0x5b) = 0;
      *(byte *)(in_A0 + 0x18) = 6;
      return uVar5;
    }
code_r0x00013114:
    uVar14 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar14;
    if (uVar14 == 0) {
      *(byte *)((int)in_A0 + 0x5b) = 0;
code_r0x00013128:
      *(byte *)(in_A0 + 0x18) = 7;
      return uVar5;
    }
code_r0x0001311a:
    sub_13ed8();
    in_D1 = (uint)(extraout_A0_14[4] >> 1);
    in_A0 = extraout_A0_14;
code_r0x0001404e:
    uVar5 = *(int *)((short)in_A0[0x2e] + 0x10) - *(int *)(in_A0 + 8);
    if ((int)uVar5 < 0) {
      uVar14 = (ushort)in_D1 | 1;
    }
    else {
      uVar14 = (ushort)in_D1 & 0xfffe;
    }
    in_A0[4] = uVar14 * 2;
    return uVar5;
  case 4:
    iVar16 = 0x13154;
    break;
  case 5:
    iVar16 = 0x13b02;
    break;
  case 6:
    iVar16 = 0x13b5c;
    break;
  case 7:
    iVar16 = 0x13bd8;
    break;
  case 8:
    iVar16 = 0x13724;
    break;
  case 9:
    iVar16 = 0x13780;
    break;
  case 10:
    iVar16 = 0x13542;
    break;
  case 0xb:
    iVar16 = 0x13220;
    break;
  case 0xc:
    iVar16 = 0x132ba;
    break;
  case 0xd:
    iVar16 = 0x13452;
    break;
  case 0xe:
    iVar16 = 0x13810;
    break;
  case 0xf:
  case 0x29:
  case 0x31:
  case 0x54:
  case 0x56:
  case 0x5e:
  case 0x91:
  case 0x9e:
  case 0xa4:
  case 0xcd:
  case 0xd0:
    if ((bVar11 != 0) || ((byte)(*(byte *)((int)in_A0 + 0x41) + 1) != DAT_fffff50f)) {
      DAT_fffff50f = *(byte *)((int)in_A0 + 0x41);
    }
    if (bVar11 != 0) {
      _DAT_fffff508 = (short)in_A0;
      *(byte *)(in_A0 + 0x20) = 0;
      return uVar5;
    }
    _DAT_fffff502 = (short)in_A0;
    return uVar5;
  case 0x10:
    goto code_r0x0001404e;
  case 0x11:
  case 0xa6:
  case 0xb9:
  case 0xd6:
    if (((*(byte *)((int)in_A0 + 0x79) != 0) && (in_A0[0x29] < 0x12)) && (in_A0[0x28] < 0x78)) {
      uVar4 = 0x40000;
      if (*(byte *)((int)in_A0 + 0x61) != 0) {
        uVar4 = 0xfffc0000;
      }
      *(undefined4 *)(in_A0 + 0x10) = uVar4;
      *(byte *)((int)in_A0 + 0x67) = 1;
      *(byte *)(in_A0 + 0x34) = 10;
      *(byte *)((int)in_A0 + 0x6d) = 1;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
      sub_16bc6();
      *(undefined1 *)(extraout_A0_23 + 0x30) = 2;
      sub_16c2e();
      chefe_move();
      extraout_A0_24[0x78] = 0;
      extraout_A0_24[0x7b] = 0;
      sVar13 = 4;
      if (extraout_A0_24[0x60] != 0) {
        sVar13 = 6;
      }
      iVar16 = *(int *)((short)((*extraout_A0_24 - 0x55) * 4) + 0x158b4);
      *(short *)(extraout_A0_24 + 8) = sVar13;
      extraout_A0_24[10] = 0;
      iVar16 = *(short *)(iVar16 + sVar13) + iVar16;
      pbVar17 = (byte *)(iVar16 + 1);
      extraout_A0_24[0xc] = *pbVar17;
      extraout_A0_24[0xd] = *pbVar17;
      uVar14 = *(ushort *)(iVar16 + 2);
      uVar5 = uVar14 & 0xffff7fff;
      pbVar17 = pbVar17 + (short)uVar5;
      if ((uVar14 & 0x8000) != 0) {
        pbVar17 = pbVar17 + 2;
      }
      extraout_A0_24[2] = *pbVar17;
      extraout_A0_24[3] = pbVar17[1];
      return uVar5;
    }
    return uVar5;
  case 0x12:
  case 0xa7:
  case 0xbb:
code_r0x000130c6:
    in_A0 = (ushort *)((int)in_A0 + 1);
code_r0x000130c8:
    *(ushort *)((int)unaff_A4 + -2) = *(ushort *)((int)unaff_A4 + -2) + 0x6c0;
code_r0x000130cc:
    *unaff_A2 = *unaff_A2 & ~('\x01' << (in_D1 & 7));
code_r0x000130d4:
    *(byte *)in_A0 = *(byte *)in_A0 ^ '\x01' << (unaff_D3 & 7);
mrx_ajeita_se:
    uVar5 = sub_1406e();
    extraout_A0_11[0x2a] = 10;
    in_A0 = extraout_A0_11;
code_r0x000130e0:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    *(byte *)(in_A0 + 0x18) = 3;
code_r0x000130ec:
    return uVar5;
  case 0x13:
  case 0x2f:
  case 0xa8:
  case 0xd8:
  case 0xe2:
    goto code_r0x0001310c;
  case 0x14:
  case 0xa9:
  case 0xb6:
    if (bVar27) {
      unaff_D7 = (uint)(ushort)-(ushort)unaff_D7;
    }
    in_A0[0x2c] = (ushort)unaff_D7;
    in_A0[7] = 0x23b6;
    anim_define_mesmo_mapa();
    *(char *)(extraout_A0_17 + 10) = *(char *)(extraout_A0_17 + 10) + '\x01';
    *(undefined1 *)(extraout_A0_17 + 0x5b) = 1;
    sub_095ce();
    sub_12aea();
    uVar5 = sub_15220();
    *(undefined4 *)(extraout_A0_18 + 0x20) = 0;
    *(undefined4 *)(extraout_A0_18 + 0x24) = 0xfff60000;
    *(undefined4 *)(extraout_A0_18 + 0x62) = 0x12000;
    *(undefined4 *)(extraout_A0_18 + 0x1c) = 0x40000;
    *(undefined4 *)(extraout_A0_18 + 0x5e) = 0x4000;
    if (*(short *)(extraout_A0_18 + 0x58) < 0) {
      *(int *)(extraout_A0_18 + 0x1c) = -*(int *)(extraout_A0_18 + 0x1c);
      *(int *)(extraout_A0_18 + 0x5e) = -*(int *)(extraout_A0_18 + 0x5e);
    }
    return uVar5;
  case 0x15:
  case 0xaa:
  case 0xb7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
  case 0x20:
  case 0x23:
  case 0x53:
  case 0x65:
  case 0xab:
  case 0xb8:
  case 0xc1:
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
  case 0x35:
  case 0x38:
  case 0x3c:
  case 0x3f:
  case 0x43:
  case 0x46:
  case 100:
  case 0x97:
  case 0x9a:
  case 0xac:
  case 0xd9:
  case 0xef:
  case 0xf2:
  case 0xf6:
  case 0xf9:
    if (!bVar26) {
      in_A0[0xc] = 0xa0;
      in_A0[0xd] = 0;
      uVar5 = *(uint *)(in_A0 + 0x12);
      if ((int)uVar5 < 0x10000) {
        return uVar5;
      }
      *(int *)(in_A0 + 0x12) = (int)uVar5 >> 1;
      *(int *)(in_A0 + 0x12) = -*(int *)(in_A0 + 0x12);
    }
    *(int *)(in_A0 + 0x12) = *(int *)(in_A0 + 0x31) + *(int *)(in_A0 + 0x12);
    goto objeto_move;
  case 0x18:
  case 0x6c:
  case 0x71:
  case 0xad:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
  case 0x3a:
  case 0x41:
  case 0x48:
  case 0x9c:
  case 0xae:
  case 0xf4:
  case 0xfb:
    return uVar5;
  case 0x1a:
  case 0x3b:
  case 0x42:
  case 0x49:
  case 0x67:
  case 0x9d:
  case 0xaf:
  case 0xdc:
  case 0xee:
  case 0xf5:
  case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
  case 0x1f:
  case 0x68:
  case 0xca:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
  case 0x9b:
  case 0xde:
  case 0xeb:
    puVar24 = (ushort *)((int)unaff_A6 + 1);
    *(byte *)unaff_A6 = *(byte *)unaff_A6 | 0xce;
code_r0x000130be:
    *(byte *)(puVar24 + uVar5 + 0x21) = *(byte *)(puVar24 + uVar5 + 0x21) | 0x94;
    *unaff_A4 = *unaff_A4 ^ 0xb180664;
    rtm(uVar5);
    return uVar5;
  case 0x1d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1e:
    goto code_r0x000196c6;
  case 0x21:
    in_A0[0xd] = 0;
    return uVar5;
  case 0x22:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x24:
    goto code_r0x000197e6;
  case 0x25:
    while( true ) {
      sVar13 = ((ushort)unaff_D6 | 0x3c1b) * 2 + 1;
      *(ushort *)((int)unaff_A3 + 10) = *(ushort *)(unaff_A3 + 2);
      uVar14 = (ushort)(((int)(short)uVar1 * (int)(short)*(ushort *)(unaff_A3 + 1)) /
                       (int)(short)*(ushort *)((int)unaff_A3 + 6));
      *(ushort *)(unaff_A3 + 2) = uVar14;
      *(ushort *)(unaff_A3 + 3) = uRam000130c6;
      *(ushort *)((int)unaff_A3 + 0xe) = uRam000130ca;
      pbVar17 = unaff_A2;
      do {
        unaff_A2 = pbVar17 + 2;
        *(ushort *)pbVar17 = -uVar14;
        sVar13 = sVar13 + -1;
        pbVar17 = unaff_A2;
      } while (sVar13 != -1);
      if ((short)unaff_D7 == 0) break;
      unaff_D7 = (uint)(ushort)((short)unaff_D7 - 1);
      puVar18 = unaff_A3 + 4;
      unaff_A3 = (uint *)((int)unaff_A3 + 0x12);
      unaff_D6 = (uint)*(ushort *)puVar18;
    }
    if (_fase == 2) {
      puVar24 = (ushort *)0xff5800;
      if (_camera_y != 0) {
        puVar24 = (ushort *)0xff57fa;
      }
      sVar13 = 0x1f;
      puVar19 = (ushort *)0xff5400;
      do {
        uVar14 = *puVar19;
        *puVar24 = uVar14;
        puVar24[1] = uVar14;
        puVar24[2] = uVar14;
        puVar24[3] = uVar14;
        puVar24[4] = uVar14;
        puVar24[5] = uVar14;
        puVar20 = puVar24 + 7;
        puVar24[6] = uVar14;
        puVar24 = puVar24 + 8;
        *puVar20 = uVar14;
        sVar13 = sVar13 + -1;
        puVar19 = puVar19 + 1;
      } while (sVar13 != -1);
      return (uint)uVar14;
    }
    return uVar5;
  case 0x26:
  case 0x8e:
    *(uint *)(in_A0 + 0xe) = uVar5;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x2a] = 5;
    *(byte *)((int)in_A0 + 0x5b) = 4;
    return uVar5;
  case 0x27:
  case 0x8f:
    goto code_r0x000130c8;
  case 0x28:
  case 0x90:
    *in_A0 = *in_A0 | 0x4eba;
code_r0x0001310c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2a:
    uVar5 = uVar5 - *(int *)(in_A0 + 8);
    iVar16 = in_D1 - *(int *)(in_A0 + 8);
    if ((int)uVar5 < 0) {
      uVar5 = -uVar5;
    }
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    if ((int)(uVar5 - iVar16) < 0) {
      in_A0[0x2e] = 0xb800;
      return uVar5;
    }
    in_A0[0x2e] = 0xb880;
    return uVar5;
  case 0x2b:
    return uVar5;
  case 0x2c:
    goto LAB_00013130;
  case 0x2d:
    *unaff_A2 = *unaff_A2 | 0x75;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
  case 0xe1:
    do {
      uVar14 = (ushort)uVar5 | 0xc1;
      uVar8 = (undefined3)(in_D1 >> 8);
      *(ushort *)unaff_A4 = (ushort)CONCAT31(uVar8,unaff_A5[(short)uVar14 + 2]);
      *(ushort *)((int)unaff_A4 + 0x32) = (ushort)CONCAT31(uVar8,unaff_A5[(short)uVar14 + 1]);
      *(ushort *)(unaff_A4 + 0xd) = (ushort)CONCAT31(uVar8,unaff_A5[(short)uVar14 + 3]);
      puVar24 = (ushort *)((int)unaff_A4 + 2);
      puVar19 = unaff_A6;
      while( true ) {
        uVar14 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar14;
        if (uVar14 == 0xffff) {
          sVar13 = _fase * 2;
          puVar24[-0xd] = sVar13 + 0x26c2;
          uVar14 = sVar13 + 0x26c3;
          puVar24[0xd] = uVar14;
          DAT_fffffa4f = 1;
          _DAT_fffffb4c = _DAT_fffffb4c + 2;
          return (uint)uVar14;
        }
        unaff_A6 = (ushort *)((int)puVar19 + 1);
        bVar11 = *(byte *)puVar19;
        if (bVar11 != 0) break;
        puVar24[0] = 0;
        puVar24[1] = 0;
        puVar24[0x1a] = 0;
        puVar24[0x1b] = 0;
        puVar24 = puVar24 + 2;
        puVar19 = unaff_A6;
      }
      uVar5 = (uint)bVar11 << 2;
      in_D1 = CONCAT31(0x21,unaff_A5[(short)((ushort)bVar11 << 2)]);
      unaff_A4 = (uint *)(puVar24 + 1);
      *puVar24 = (ushort)in_D1;
    } while( true );
  case 0x30:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
  case 0x4c:
  case 0x95:
  case 0xb2:
  case 0xff:
    *(byte *)((int)unaff_A6 + 0x5d) = 0;
    unaff_A6[0x2f] = 0;
    *(byte *)(unaff_A6 + 0x20) = 0;
    return uVar5;
  case 0x34:
    *unaff_A6 = *unaff_A6 | 0x4e75;
    uVar14 = sub_13ffc();
    iVar16 = *(uint *)(extraout_A1_01 + 0x28) - *(uint *)(extraout_A0_22 + 0x28);
    return CONCAT22((short)((uint)iVar16 >> 0x10),
                    uVar14 ^ (ushort)CONCAT31((int3)((uint)iVar16 >> 8),
                                              -(*(uint *)(extraout_A1_01 + 0x28) <
                                               *(uint *)(extraout_A0_22 + 0x28))));
  case 0x37:
  case 0x3e:
  case 0x45:
  case 0x66:
  case 0x99:
  case 0xdb:
  case 0xf1:
  case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
  case 0x4b:
  case 0x4e:
  case 0xb1:
  case 0xe7:
  case 0xfe:
    goto code_r0x000130be;
  case 0x47:
  case 0x52:
  case 0xb4:
  case 0xc9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
  case 0xb0:
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
    iVar16 = CONCAT22(sRam000130c8,uRam000130ca) - *(int *)(in_A0 + 8);
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    iVar9 = CONCAT22(sRam000130cc,uRam000130ce) - *(int *)(in_A0 + 10);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar2 = iVar16;
    if (iVar9 - iVar16 < 0) {
      iVar2 = iVar9;
      iVar9 = iVar16;
    }
    return iVar9 + ((uint)(iVar2 * 3) >> 3);
  case 0x4f:
    goto code_r0x000130ec;
  case 0x50:
    in_A0[0x10] = 8;
    in_A0[0x11] = 0;
  case 0x86:
    uVar5 = sub_13ffc();
    if (extraout_D1w == 0) {
      *(int *)(extraout_A0_15 + 0x20) = -*(int *)(extraout_A0_15 + 0x20);
    }
    *(undefined1 *)(extraout_A0_15 + 0x5b) = 1;
    return uVar5;
  case 0x51:
  case 0x87:
  case 0x8c:
    goto code_r0x000130e0;
  case 0x55:
    in_A0[0xe] = 4;
    in_A0[0xf] = 0;
    uVar14 = *(ushort *)((short)in_A0[0x2e] + 8);
    if ((uVar14 & 2) != 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
    return (uint)uVar14;
  case 0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
  case 0x70:
  case 0x7a:
  case 0x7e:
  case 0xa0:
  case 0xd2:
    goto LAB_0001982a;
  case 0x59:
  case 0xa1:
    *unaff_A4 = *unaff_A4 | 0xa420a9c;
    goto code_r0x000130c6;
  case 0x5b:
  case 99:
  case 0x81:
  case 0xa3:
  case 0xd5:
    *(byte *)unaff_A6 = *(byte *)unaff_A6 & ~('\x01' << (unaff_D7 & 7));
    goto mrx_ajeita_se;
  case 0x5c:
  case 0xbe:
  case 0xe4:
    if (bVar27) {
      sub_162c4();
      uVar5 = sub_162c4();
      in_A0 = extraout_A0_25;
      if (extraout_D1w_02 < 0x68) {
        if ((extraout_D1w_01 < 0x78) || (0x11 < uVar14)) goto LAB_0001636c;
        *(byte *)((int)extraout_A0_25 + 0x7b) = 0x78;
sub_1639a:
        uVar14 = 0xb800;
        goto sub_1639e;
      }
      if ((extraout_D1w_01 < 0x78) &&
         ((ushort)CONCAT31((int3)(unaff_D7 >> 8),(char)unaff_D3) < 0x12)) {
        *(byte *)((int)extraout_A0_25 + 0x7b) = 0x78;
      }
      else {
LAB_0001636c:
        if (*(byte *)((int)extraout_A0_25 + 0x5d) == 1) goto sub_1639a;
        if (*(byte *)((int)extraout_A0_25 + 0x5d) == 0) {
          if ((char)unaff_D5w == '\0') {
            if (*(byte *)(extraout_A0_25 + 0x3c) != 0) {
              return uVar5;
            }
            if (extraout_D1w_02 <= extraout_D1w_01) goto sub_1639a;
          }
          else if ((char)unaff_D5w != '\0') {
            if (*(byte *)(extraout_A0_25 + 0x3c) != 0) {
              return uVar5;
            }
            if (extraout_D1w_01 < extraout_D1w_02) goto sub_1639a;
          }
        }
      }
    }
    uVar14 = 0xb880;
sub_1639e:
    in_A0[0x39] = uVar14;
    return uVar5;
  case 0x5d:
  case 0xbf:
  case 0xe5:
    goto code_r0x00013114;
  case 0x5f:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x7000;
    bVar11 = *(byte *)(CONCAT11(uVar25,uRam00013135) + 0x13f5e);
    if (-1 < (char)bVar11) {
      *(byte *)(in_A0 + 0x18) = bVar11;
      *(byte *)((int)in_A0 + 0x5b) = 0;
      *(byte *)(in_A0 + 0x2c) = 0;
    }
    return (uint)CONCAT11(uVar25,bVar11);
  case 0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
  case 0xc3:
    unaff_A6 = (ushort *)((int)unaff_A6 + -1);
  case 0xed:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x26;
    *(uint *)(unaff_A6 + -2) = *(uint *)(unaff_A6 + -2) | 0x1260018;
    unaff_A6 = (ushort *)((int)unaff_A6 + -5);
code_r0x000196c6:
    *(uint *)(unaff_A6 + -2) = *(uint *)(unaff_A6 + -2) | 0x1260c78;
    if ((byte)((byte)unaff_D2 | 2) == 0) {
      unaff_A6 = (ushort *)&DAT_00c00004;
      _DAT_00c00004 = 0x977f9401;
code_r0x000197bc:
      _DAT_fffffc00 = 0x74020083;
      *unaff_A6 = 0x7402;
      *unaff_A6 = _DAT_fffffc02;
      *unaff_A6 = 0x8f02;
      goto code_r0x000197d0;
    }
code_r0x000196d4:
    _DAT_fffffc00 = 0x74020083;
    _DAT_00c00004 = 0x8f029400;
    goto sub_197d8;
  case 0x62:
    if ((bVar11 | 0x5d) == 0) {
      if ((in_A0[0x3c] & 0x100) != 0) goto sub_175a6;
    }
    else if ((in_A0[0x3c] & 0x100) == 0) {
sub_175a6:
      in_A0[0x39] = 0xb880;
      return uVar5;
    }
    in_A0[0x39] = 0xb800;
    return uVar5;
  case 0x6a:
code_r0x0000e2c6:
    iVar16 = 0x1030a;
LAB_0000e2ca:
    in_A0[0x18] = *(ushort *)(iVar16 + (short)uVar5);
    return uVar5;
  case 0x6b:
  case 0x75:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x68;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x14;
    goto code_r0x00013d56;
  case 0x6e:
  case 0x73:
  case 0x78:
  case 0x7d:
    goto code_r0x000130cc;
  case 0x6f:
    *unaff_A6 = _DAT_fffffc02;
    _DAT_fffffc00 = 0x78000082;
    _DAT_00c00004 = 0x829401;
    _DAT_00a11100 = 0;
    if (_temporizador != 0) {
      _temporizador = _temporizador + -1;
    }
    _contador_quadros = _contador_quadros + 1;
    controles_le();
    plc_descomprime_vblank();
    if (((DAT_ffffff44 & 0x40) != 0) && (cVar7 = sub_10690(), cVar7 == '\0')) {
      som_driver_68k();
    }
    som_driver_68k();
    return in_stack_00000000;
  case 0x74:
code_r0x000190ca:
    if (!bVar27 && bVar28 == bVar26) goto LAB_000190d2;
    goto LAB_000190cc;
  case 0x76:
  case 0x7b:
    goto code_r0x00013128;
  case 0x77:
  case 0x7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x82:
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
    in_A0[0x28] = -uVar1;
    uVar14 = sRam000130cc - in_A0[10];
    bVar26 = (int)((uint)uVar14 << 0x10) < 0;
    *(char *)((int)in_A0 + 0x61) = -bVar26;
    if (bVar26) {
      uVar14 = -uVar14;
    }
    in_A0[0x29] = uVar14;
    return (uint)uVar14;
  case 0x83:
    goto code_r0x000130d4;
  case 0x84:
    pbVar17 = (byte *)((int)in_A0 + (short)uVar1 + 0x10);
    *pbVar17 = *pbVar17 | 0x20;
    sub_19af4();
    uVar4 = _DAT_ffffe10e;
    if (sRamffffe142 == 2) {
      sVar13 = 0xf;
      do {
        mapa_calcula_endereco();
        iVar16 = *(int *)(extraout_A1_04 + 0x32);
        sVar12 = 0x1f;
        uRamffffeb22 = 0x1f;
        pbVar17 = unaff_A5;
        psVar22 = &sRamffffeb20;
        sRamffffeb20 = sVar13;
        do {
          unaff_A5 = pbVar17 + 1;
          bVar11 = *pbVar17;
          *(undefined4 *)(psVar22 + 2) = *(undefined4 *)(iVar16 + (short)((ushort)bVar11 << 3));
          *(undefined4 *)(psVar22 + 0x42) =
               *(undefined4 *)(iVar16 + 4 + (int)(short)((ushort)bVar11 << 3));
          sVar12 = sVar12 + -1;
          pbVar17 = unaff_A5;
          psVar22 = psVar22 + 2;
        } while (sVar12 != -1);
        uVar5 = scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
        _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
        sVar13 = sVar13 + -1;
      } while (sVar13 != -1);
      _DAT_ffffe10e = uVar4;
      return uVar5;
    }
    puVar15 = &camera_B;
    sVar13 = sRamffffe144;
    do {
      sVar12 = *(short *)(puVar15 + 0x46);
      do {
        mapa_calcula_endereco();
        iVar16 = *(int *)(extraout_A1_03 + 0x32);
        sVar10 = 0x1f;
        uRamffffeb22 = 0x1f;
        pbVar17 = unaff_A5;
        psVar22 = &sRamffffeb20;
        sRamffffeb20 = sVar13;
        do {
          unaff_A5 = pbVar17 + 1;
          bVar11 = *pbVar17;
          *(undefined4 *)(psVar22 + 2) = *(undefined4 *)(iVar16 + (short)((ushort)bVar11 << 3));
          *(undefined4 *)(psVar22 + 0x42) =
               *(undefined4 *)(iVar16 + 4 + (int)(short)((ushort)bVar11 << 3));
          sVar10 = sVar10 + -1;
          pbVar17 = unaff_A5;
          psVar22 = psVar22 + 2;
        } while (sVar10 != -1);
        uVar5 = scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
        _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
        sVar12 = sVar12 + -1;
      } while (sVar12 != -1);
      puVar15 = puVar15 + 0x12;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    _DAT_ffffe10e = uVar4;
    return uVar5;
  case 0x85:
  case 0x8a:
    uRam000130b8 = 0x36;
    sRam000130c8 = (short)((uint)*(undefined4 *)(in_A0 + 8) >> 0x10);
    uRam000130ca = (ushort)*(undefined4 *)(in_A0 + 8);
    sRam000130cc = (short)((uint)*(undefined4 *)(in_A0 + 10) >> 0x10);
    uRam000130ce = (undefined2)*(undefined4 *)(in_A0 + 10);
    uRam000130d0 = *(undefined4 *)(in_A0 + 0xc);
    uVar14 = (ushort)unaff_D7 >> 1;
    unaff_D7 = (uint)uVar14;
    uRam00013110 = (undefined1)uVar14;
    if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
      uRam00013111 = 1;
    }
    uVar5 = objeto_acha_livre();
    in_A0 = extraout_A0_19;
    puVar18 = extraout_A1;
    if (extraout_D1w_00 < 0) {
      return uVar5;
    }
code_r0x00013d56:
    *(undefined1 *)puVar18 = 0x37;
    puVar18[4] = *(uint *)(in_A0 + 8);
    puVar18[5] = *(uint *)(in_A0 + 10);
    puVar18[6] = *(uint *)(in_A0 + 0xc);
    *(char *)(puVar18 + 0x16) = -((char)unaff_D7 + -7);
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      *(undefined1 *)((int)puVar18 + 0x59) = 1;
    }
    return uVar5;
  case 0x88:
    bRamffff1100 = (byte)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x89:
    if ((int)in_D1 < CONCAT22(uRam000130c6,sRam000130c8)) {
      uVar3 = CONCAT22(uRam000130c6,sRam000130c8);
      bVar28 = SBORROW4(unaff_D2,uVar3);
      bVar26 = (int)(unaff_D2 - uVar3) < 0;
      bVar27 = unaff_D2 == uVar3;
      goto code_r0x000190ca;
    }
LAB_000190cc:
    uRam000130c6 = uRam000130ca;
    sRam000130c8 = sRam000130cc;
LAB_000190d2:
    uRam000130ba = uRam000130ba & 0x3fff;
    uRam000130be = uRam000130be & 0x3fff;
    return uVar5;
  case 0x8b:
    in_A0[0x2c] = 0xffff;
    anim_define_mesmo_mapa();
    sub_12aea();
    uVar5 = sub_15220();
    *(undefined4 *)(extraout_A0_16 + 0x20) = 0;
    *(undefined2 *)(extraout_A0_16 + 0x54) = 0x1e;
    *(undefined1 *)(extraout_A0_16 + 0x5b) = 1;
    return uVar5;
  case 0x8d:
    *(byte *)unaff_A6 = (byte)uVar1;
    unaff_A6[8] = uRam000130ba;
    return uVar5;
  case 0x92:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x7c;
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0x5228;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x94:
    goto code_r0x000197bc;
  case 0x96:
    uVar5 = sub_140ce();
    *(undefined4 *)(extraout_A0_20 + 0x20) = 0;
    *(undefined4 *)(extraout_A0_20 + 0x1c) = 0xffee0000;
    *(undefined4 *)(extraout_A0_20 + 0x5e) = 0x20000;
    if ((*(byte *)(extraout_A0_20 + 9) & 2) == 0) {
      *(int *)(extraout_A0_20 + 0x1c) = -*(int *)(extraout_A0_20 + 0x1c);
      *(int *)(extraout_A0_20 + 0x5e) = -*(int *)(extraout_A0_20 + 0x5e);
    }
    *(undefined2 *)(extraout_A0_20 + 0x54) = 5;
    *(undefined1 *)(extraout_A0_20 + 0x5b) = 1;
    return uVar5;
  case 0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa5:
    bVar11 = *(byte *)(in_A0 + 0x2819) + 8;
    *(byte *)(in_A0 + 0x2819) = bVar11;
    bVar26 = bVar11 == 0;
    uVar5 = contato_testa();
    if (!bVar26) {
      if (*extraout_A1_00 == '\x01') {
        *(short *)(extraout_A0_21 + 0x5c) = (short)extraout_A1_00;
      }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8),
                                                            (char)(unaff_D7 & 0xffff) + -1) * 2) +
                                   0x13efc) + 0x13efc))();
      return uVar5;
    }
    return uVar5;
  case 0xb3:
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x18) = 10;
    return uVar1 | 0xe8;
  case 0xba:
    _passos_fade = 0x40;
    DAT_fffffa79 = 1;
    saindo_da_fase = 1;
    puVar18 = (uint *)(int)(short)in_A0[0x28];
    *puVar18 = in_D1;
    puVar18[1] = in_D1;
    puVar18[2] = in_D1;
    puVar18[3] = in_D1;
    puVar18[4] = in_D1;
    puVar18[5] = in_D1;
    puVar18[6] = in_D1;
    puVar18[7] = in_D1;
    puVar18[8] = in_D1;
    puVar18[9] = in_D1;
    puVar18[10] = in_D1;
    puVar18[0xb] = in_D1;
    puVar18[0xc] = in_D1;
    puVar18[0xd] = in_D1;
    puVar18[0xe] = in_D1;
    puVar18[0xf] = in_D1;
    puVar18[0x10] = in_D1;
    puVar18[0x11] = in_D1;
    puVar18[0x12] = in_D1;
    puVar18[0x13] = in_D1;
    puVar18[0x14] = in_D1;
    puVar18[0x15] = in_D1;
    puVar18[0x16] = in_D1;
    puVar18[0x17] = in_D1;
    puVar18[0x18] = in_D1;
    puVar18[0x19] = in_D1;
    puVar18[0x1a] = in_D1;
    puVar18[0x1b] = in_D1;
    puVar18[0x1c] = in_D1;
    puVar18[0x1d] = in_D1;
    puVar18[0x1e] = in_D1;
    puVar18[0x1f] = in_D1;
    return uVar5;
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbd:
    goto code_r0x0001a0ce;
  case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc5:
code_r0x0001a0ce:
    bVar26 = (unaff_D2 | 0x6e3d7c51) == 0;
code_r0x0001a0da:
    if (!bVar26) {
      *(undefined1 *)((int)puVar18 + 0x51) = 0;
      if (*(byte *)((int)puVar18 + 0x52) != 0) {
        sVar13 = (ushort)*(byte *)((int)puVar18 + 0x52) * 6;
        in_A0[0] = 0x9320;
        in_A0[1] = 0x9402;
        *(undefined4 *)in_A0 = *(undefined4 *)(sVar13 + 0x1a160);
        *in_A0 = *(ushort *)(sVar13 + 0x1a164);
        _DAT_fffffc00 = (ushort)(unaff_D7 >> 0x10);
        uVar5 = unaff_D7;
        *in_A0 = _DAT_fffffc00;
        _DAT_fffffc00 = uVar5;
        *in_A0 = _DAT_fffffc02;
        _DAT_00a11100 = 0;
      }
      bVar11 = *(byte *)((int)puVar18 + 0x53);
      uVar5 = (uint)bVar11;
      if (bVar11 != 0) {
        uVar14 = (ushort)bVar11 * 6;
        uVar5 = (uint)uVar14;
        in_A0[0] = 0x9300;
        in_A0[1] = 0x9402;
        *(undefined4 *)in_A0 = *(undefined4 *)((short)uVar14 + 0x1a53e);
        *in_A0 = *(ushort *)((short)uVar14 + 0x1a542);
        _DAT_fffffc00 = (ushort)(unaff_D6 >> 0x10);
        uVar3 = unaff_D6;
        *in_A0 = _DAT_fffffc00;
        _DAT_fffffc00 = uVar3;
        *in_A0 = _DAT_fffffc02;
        _DAT_00a11100 = 0;
      }
    }
    return uVar5;
  case 0xc6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 199:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x6708;
    goto code_r0x0001311a;
  case 200:
    if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
      bRam000130c1 = bRam000130c1 | 2;
    }
    iVar16 = (int)(short)in_A0[0x28];
    *(undefined4 *)(iVar16 + 0x10) = *(undefined4 *)(in_A0 + 8);
    *(undefined4 *)(iVar16 + 0x14) = *(undefined4 *)(in_A0 + 10);
    *(undefined4 *)(iVar16 + 0x18) = *(undefined4 *)(in_A0 + 0xc);
    *(short *)(iVar16 + 0x10) = sRam0003505c + *(short *)(iVar16 + 0x10);
    *(short *)(iVar16 + 0x18) = sRam0003505e + *(short *)(iVar16 + 0x18);
    return 8;
  case 0xcc:
    ponto_ao_lado_com_recuo();
    *(short *)(extraout_A0_07 + 0x60) = (short)unaff_D2 + *(short *)(extraout_A0_07 + 0x60);
    *(short *)(extraout_A0_07 + 0x62) = (short)(char)unaff_D3 + *(short *)(extraout_A0_07 + 0x62);
    sVar13 = (*(ushort *)(extraout_A0_07 + 0x10) & 3) * 4;
    *(undefined2 *)(extraout_A0_07 + 100) = *(undefined2 *)((int)unaff_A3 + (int)sVar13);
    sVar13 = *(short *)((int)unaff_A3 + sVar13 + 2);
    *(short *)(extraout_A0_07 + 0xc) = sVar13;
    uVar25 = sVar13 < 0;
    vai_ao_ponto();
    uVar5 = contato_troca_estado();
    if ((bool)uVar25) {
      return uVar5;
    }
    bVar26 = *(byte *)extraout_A0_08 == 0x27;
    in_A0 = extraout_A0_08;
    if ((!bVar26) && (uVar5 = testa_soco_22(), in_A0 = extraout_A0_09, !bVar26)) {
      return uVar5;
    }
    if (*(byte *)(in_A0 + 5) == 1) {
      bVar26 = (*(byte *)((int)in_A0 + 0x31) & 8) == 0;
      if (!bVar26) {
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),_contador_quadros) & 0xffff0007;
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),(short)uVar5 * 2);
        iVar16 = 0x10352;
        if (*(byte *)in_A0 != 0x27) goto LAB_0000e2ca;
        goto code_r0x0000e2c6;
      }
    }
    else {
      bVar11 = *(byte *)((int)in_A0 + 0x31);
      bVar26 = (bVar11 & 8) == 0;
      *(byte *)((int)in_A0 + 0x31) = bVar11 | 8;
    }
    cenario_colisao_le();
    sVar13 = (short)unaff_D6;
    if (bVar26) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
        *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
      }
      iVar16 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
      *(int *)(extraout_A0_02 + 0x18) = iVar16;
      bVar26 = iVar16 == 0;
      cenario_colisao_le();
      if (bVar26) {
        if (0xff < sVar13) {
          extraout_A0[1] = extraout_A0[1] | 0x10;
        }
        if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
          return 0;
        }
      }
      else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - sVar13))) {
          if (sVar13 != 0) {
            return 0;
          }
        }
        else {
          *(short *)(extraout_A0 + 0x18) = sVar13;
          if (sVar13 != 0) {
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
    if (cVar7 == '\x02') {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + 1;
    }
    if (cVar7 == '\x03') {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_01 + 0x1c) == 0) || (*(int *)(extraout_A0_01 + 0x1c) < 0)) &&
          (iVar16 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar5 = sub_0ad18(), iVar16 = extraout_A0_05, sVar13 < 0xf1)) {
        uVar25 = *(int *)(iVar16 + 0x1c) == 0;
        if ((*(int *)(iVar16 + 0x1c) < 0) &&
           (uVar25 = *(int *)(iVar16 + 0x20) == 0, *(int *)(iVar16 + 0x20) < 0)) {
          uVar5 = sub_0ad30();
          iVar16 = extraout_A0_06;
          if (sVar13 == 0) goto LAB_00009f0a;
          uVar25 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar5 = colisao_com_objetos();
        iVar16 = extraout_A0_04;
        if ((bool)uVar25) {
          return uVar5;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar26 = true;
      }
      else {
        bVar26 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar26 = false;
        }
      }
      uVar5 = sub_0ad30();
      iVar16 = extraout_A0_03;
      if (bVar26) goto LAB_00009f1a;
      uVar25 = false;
      if (sVar13 != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar16 + 0x30) == '\a') {
      *(undefined2 *)(iVar16 + 0x30) = 0x100;
      return uVar5;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar16 + 0x30) = 0x700;
    return uVar5;
  case 0xce:
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x31] = 0;
    in_A0[0x32] = 0xc000;
    *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) + 1;
    *(byte *)((int)in_A0 + 0x5b) = 2;
    return uVar5;
  case 0xcf:
    uVar5 = sub_1a0d6();
    puVar18 = (uint *)&jogador2;
    unaff_D7 = 0x78000082;
    unaff_D6 = 0x7c000082;
    bVar26 = cRamffffb8d1 == '\0';
    in_A0 = extraout_A0_27;
    goto code_r0x0001a0da;
  case 0xd1:
    in_A0[0x2a] = 0;
    *(byte *)((int)in_A0 + 0x5b) = 3;
objeto_move:
    *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
    *(int *)(in_A0 + 10) = *(int *)(in_A0 + 0x10) + *(int *)(in_A0 + 10);
    *(uint *)(in_A0 + 0xc) = *(uint *)(in_A0 + 0x12) + *(int *)(in_A0 + 0xc);
    return *(uint *)(in_A0 + 0x12);
  case 0xdd:
    *unaff_A2 = *unaff_A2 | 0x3c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
    goto code_r0x000196d4;
  case 0xe3:
    bcdAdjust((cVar7 - (byte)unaff_D2) - CARRY2(uVar6,uVar6));
  case 0xe9:
code_r0x000197d0:
sub_197d8:
    _DAT_00a11100 = 0;
    unaff_D2 = 0x80;
    uVar14 = 0xefff;
    unaff_D4w = 3;
    unaff_D5w = 0xff7f;
code_r0x000197e6:
    uVar5 = sub_19800();
    puVar21 = (uint *)&sRamffffeb20;
    puVar23 = (uint *)0xffffece0;
    while (uVar5 = CONCAT22((short)(uVar5 >> 0x10),*(short *)puVar23), in_A0 = extraout_A0_26,
          puVar18 = extraout_A1_02, *(short *)puVar23 != 0) {
      *(short *)puVar23 = 0;
      sVar13 = (short)*puVar23;
      puVar18 = puVar23 + 1;
      do {
        *extraout_A0_26 = (ushort)uVar5;
        *extraout_A0_26 = unaff_D4w;
        puVar23 = puVar18 + 1;
        *extraout_A1_02 = *puVar18;
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar14 & (short)unaff_D2 + (ushort)uVar5);
        sVar13 = sVar13 + -1;
        puVar18 = puVar23;
      } while (sVar13 != -1);
    }
    while( true ) {
      uVar14 = *(ushort *)puVar21;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar14);
      if (uVar14 == 0) {
        return uVar5;
      }
      *(ushort *)puVar21 = 0;
      unaff_D7 = (uint)(ushort)*puVar21;
      if ((ushort)*puVar21 == 0) break;
      in_D1 = (uint)uVar14;
      unaff_A3 = puVar21 + 1;
      unaff_A4 = puVar21 + 0x21;
LAB_0001982a:
      do {
        uVar14 = (ushort)in_D1;
        *in_A0 = uVar14;
        *in_A0 = unaff_D4w;
        *puVar18 = *unaff_A3;
        *in_A0 = (short)unaff_D2 + uVar14;
        *in_A0 = unaff_D4w;
        puVar21 = unaff_A4 + 1;
        *puVar18 = *unaff_A4;
        in_D1 = (uint)(unaff_D5w & uVar14 + 4);
        uVar14 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar14;
        unaff_A3 = unaff_A3 + 1;
        unaff_A4 = puVar21;
      } while (uVar14 != 0xffff);
    }
    return uVar5;
  case 0xe6:
  case 0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe8:
  case 0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00012b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)(iVar16 + *(short *)(iVar16 + (short)((ushort)*(byte *)((int)in_A0 + 0x5b) * 2))
                    ))();
  return uVar5;
}

/* 0x130D6 mrx_ajeita_se */
void mrx_ajeita_se(void)

{
  int extraout_A0;
  
  sub_1406e();
  *(undefined2 *)(extraout_A0 + 0x54) = 10;
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
  *(undefined1 *)(extraout_A0 + 0x30) = 3;
  return;
}

/* 0x130EE mrx_mira_e_decide */
uint mrx_mira_e_decide(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar5;
  undefined1 in_ZF;
  
  esta_na_tela();
  if ((bool)in_ZF) {
    uVar2 = sorteia();
    uVar3 = uVar2 & 0xffffff01;
    iVar5 = extraout_A0;
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(extraout_A0 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0 + 0x30) = 4;
      return uVar3;
    }
  }
  else {
    uVar3 = sub_12a78();
    iVar5 = extraout_A0_00;
    if (0x7f < (ushort)uVar3) {
      sVar1 = *(short *)(extraout_A0_00 + 0x54) + -1;
      *(short *)(extraout_A0_00 + 0x54) = sVar1;
      if (sVar1 != 0) {
        sub_13ed8();
        uVar4 = *(ushort *)(extraout_A0_01 + 8) >> 1;
        uVar3 = *(int *)(*(short *)(extraout_A0_01 + 0x5c) + 0x10) - *(int *)(extraout_A0_01 + 0x10)
        ;
        if ((int)uVar3 < 0) {
          uVar4 = uVar4 | 1;
        }
        else {
          uVar4 = uVar4 & 0xfffe;
        }
        *(ushort *)(extraout_A0_01 + 8) = uVar4 * 2;
        return uVar3;
      }
      *(undefined1 *)(extraout_A0_00 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_00 + 0x30) = 7;
      return uVar3;
    }
  }
  *(undefined1 *)(iVar5 + 0x5b) = 0;
  *(undefined1 *)(iVar5 + 0x30) = 6;
  return uVar3;
}

/* 0x1313E  */
void sub_1313e(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 4;
  return;
}

/* 0x1314C mrx_corre_em_diagonal */
/* WARNING: Instruction at (ram,0x000131b4) overlaps instruction at (ram,0x000131b2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00019138) */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */
/* WARNING: Removing unreachable block (ram,0x00016f7e) */
/* WARNING: Removing unreachable block (ram,0x00016f86) */
/* WARNING: Type propagation algorithm not settling */
uint mrx_corre_em_diagonal(void)

{
  byte bVar3;
  uint uVar1;
  uint uVar2;
  uint in_D1;
  short sVar4;
  undefined2 uVar5;
  undefined3 uVar6;
  uint unaff_D2;
  ushort uVar8;
  int iVar7;
  ushort uVar9;
  char cVar10;
  ushort unaff_D3w;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  int unaff_D4;
  byte unaff_D5b;
  uint unaff_D6;
  short sVar16;
  short unaff_D7w;
  ushort uVar17;
  char *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  uint *puVar18;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  uint *in_A0;
  uint *extraout_A0_11;
  uint *extraout_A0_12;
  uint *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  uint *extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  uint *extraout_A0_22;
  int extraout_A0_23;
  uint *extraout_A0_24;
  uint *extraout_A0_25;
  uint *extraout_A0_26;
  uint *extraout_A0_27;
  uint *extraout_A0_28;
  uint *extraout_A0_29;
  ushort *extraout_A0_30;
  int iVar19;
  char *extraout_A1;
  byte *pbVar20;
  undefined4 *extraout_A1_00;
  undefined1 *puVar21;
  int extraout_A1_01;
  int extraout_A1_02;
  short *unaff_A2;
  char *pcVar22;
  short *psVar23;
  undefined4 *puVar24;
  byte *pbVar25;
  ushort *unaff_A3;
  ushort *puVar26;
  ushort *unaff_A4;
  ushort *puVar27;
  ushort *puVar28;
  byte *unaff_A5;
  ushort *unaff_A6;
  undefined1 uVar29;
  bool bVar30;
  bool bVar31;
  undefined8 uVar32;
  byte in_stack_00000000;
  
  puVar21 = (undefined1 *)0x13154;
  uVar8 = (ushort)*(byte *)((int)in_A0 + 0x5b);
  bVar31 = CARRY2(uVar8,uVar8);
  uVar8 = *(ushort *)((short)(uVar8 * 2) + 0x13154);
  uVar1 = (uint)uVar8;
  bVar30 = uVar8 == 0;
  bVar13 = (byte)unaff_D7w;
  bVar3 = (byte)uVar8;
  switch(*(byte *)((int)in_A0 + 0x5b)) {
  case 0:
  case 99:
  case 0x99:
  case 0xb0:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
    goto code_r0x00013160;
  case 1:
    goto sub_13188;
  case 2:
    goto sub_13204;
  case 3:
  case 0x39:
  case 0x3e:
    goto code_r0x0001317c;
  case 4:
  case 0x66:
  case 0x7b:
  case 0xcb:
  case 0xf2:
    goto code_r0x00013158;
  case 5:
  case 0x17:
  case 0x5d:
  case 0x6a:
  case 0x73:
  case 0x8c:
  case 0xba:
  case 0xbf:
  case 0xd9:
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 6:
  case 8:
  case 0x10:
  case 0x43:
  case 0x50:
  case 0x56:
  case 0x7f:
  case 0x82:
  case 0xde:
  case 0xe3:
    DAT_fffffa5a = 0;
    _DAT_fffffb54 = 0;
    return uVar1;
  case 7:
    goto code_r0x00014060;
  case 9:
    return (uint)(byte)-((short)unaff_D2 < 0x80);
  case 10:
  case 0x22:
  case 0x2c:
  case 0x30:
  case 0x52:
  case 0x84:
  case 0xe5:
  case 0xe9:
  case 0xed:
  case 0xf1:
  case 0xf5:
    *(byte *)((int)in_A0 + 0x5b) = 4;
    iVar19 = -0xf4;
    bVar3 = *(byte *)((int)in_A0 + 0x69);
    *(byte *)((int)in_A0 + 0x69) = bVar3 & 0xfe;
    if ((bVar3 & 1) == 0) {
      if (*(short *)(in_A0 + 0x17) == -0x4800) goto pontos_soma;
    }
    else {
      bVar3 = *(byte *)((int)in_A0 + 0x6a);
      *(byte *)((int)in_A0 + 0x6a) = bVar3 & 0xfe;
      if ((bVar3 & 1) == 0) goto pontos_soma;
    }
    iVar19 = -0xec;
pontos_soma:
    pcVar22 = (char *)(iVar19 + -1);
    *pcVar22 = *pcVar22 + cRam00010e05;
    bcdAdjust(*pcVar22);
    pcVar22 = (char *)(iVar19 + -2);
    *pcVar22 = *pcVar22 + cRam00010e04;
    bcdAdjust(*pcVar22);
    pcVar22 = (char *)(iVar19 + -3);
    *pcVar22 = *pcVar22 + cRam00010e03;
    bcdAdjust(*pcVar22);
    return uVar1;
  case 0xb:
  case 0x53:
    goto code_r0x0001315c;
  default:
code_r0x00013158:
    puVar18 = (uint *)((int)in_A0 + (short)uVar8 + 1);
    *puVar18 = *puVar18 | 0x280004;
code_r0x00013160:
    sub_1406e();
code_r0x00013164:
    sub_1401e();
    in_A0 = extraout_A0_11;
code_r0x00013168:
    in_A0[8] = 0x80000;
code_r0x00013170:
code_r0x00013174:
    uVar32 = sub_13ffc();
    uVar1 = (uint)((ulonglong)uVar32 >> 0x20);
    in_D1 = (uint)uVar32;
    in_A0 = extraout_A0_12;
code_r0x00013178:
    uVar8 = (ushort)in_D1;
code_r0x0001317a:
    if (uVar8 == 0) {
code_r0x0001317c:
      in_A0[8] = -in_A0[8];
    }
    *(byte *)((int)in_A0 + 0x5b) = 1;
    return uVar1;
  case 0xd:
  case 0x15:
  case 0x33:
  case 0x55:
  case 0x87:
  case 0xe8:
    goto code_r0x00013174;
  case 0xe:
  case 0x70:
  case 0x96:
  case 0xbb:
    pbVar20 = (byte *)((int)in_A0 + (short)unaff_D4 * 2 + 0x28);
    *pbVar20 = *pbVar20 | 10;
    *(byte *)((int)in_A0 + 0x6d) = 0;
    return uVar1;
  case 0xf:
  case 0x71:
  case 0x97:
  case 0xbc:
  case 0xf8:
  case 0xff:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x7c;
code_r0x000131b6:
    in_A0 = (uint *)((int)in_A0 + -1);
    *(byte *)in_A0 = *(byte *)in_A0 | 0x68;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 10;
    goto code_r0x000131c2;
  case 0x11:
    in_A0[7] = -in_A0[7];
    *(int *)((int)in_A0 + 0x5e) = -*(int *)((int)in_A0 + 0x5e);
    return uVar1;
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
  case 0x75:
    unaff_A6 = (ushort *)&DAT_00c00004;
  case 0x92:
    *unaff_A6 = 0x9500;
    *unaff_A6 = 0x96ad;
    *unaff_A6 = 0x977f;
    _DAT_fffffc02 = 0x83;
    *unaff_A6 = 0x7400;
    *unaff_A6 = _DAT_fffffc02;
    *unaff_A6 = 0x8f02;
    _DAT_fffffc00 = 0x74020083;
    _DAT_00c00004 = 0x8f029401;
    _DAT_00a11100 = 0;
    sub_19800();
    puVar26 = (ushort *)0xffffeb20;
    puVar27 = (ushort *)0xffffece0;
    while (uVar8 = *puVar27, uVar8 != 0) {
      *puVar27 = 0;
      uVar17 = puVar27[1];
      puVar28 = puVar27 + 2;
      do {
        *extraout_A0_30 = uVar8;
        *extraout_A0_30 = 3;
        puVar27 = puVar28 + 2;
        *extraout_A1_00 = *(undefined4 *)puVar28;
        uVar8 = uVar8 + 0x80 & 0xefff;
        uVar17 = uVar17 - 1;
        puVar28 = puVar27;
      } while (uVar17 != 0xffff);
    }
    while( true ) {
      uVar8 = *puVar26;
      if (uVar8 == 0) {
        return 0;
      }
      *puVar26 = 0;
      uVar17 = puVar26[1];
      if (uVar17 == 0) break;
      puVar27 = puVar26 + 0x42;
      puVar28 = puVar26;
      do {
        puVar28 = puVar28 + 2;
        *extraout_A0_30 = uVar8;
        *extraout_A0_30 = 3;
        *extraout_A1_00 = *(undefined4 *)puVar28;
        *extraout_A0_30 = uVar8 + 0x80;
        *extraout_A0_30 = 3;
        puVar26 = puVar27 + 2;
        *extraout_A1_00 = *(undefined4 *)puVar27;
        uVar8 = uVar8 + 4 & 0xff7f;
        uVar17 = uVar17 - 1;
        puVar27 = puVar26;
      } while (uVar17 != 0xffff);
    }
    return (uint)uVar8;
  case 0x14:
  case 0xfc:
  case 0xfe:
    if ((byte)((byte)in_D1 | 9) == 0) {
      if (*(byte *)(in_A0 + 0x18) != 0) goto LAB_0001765e;
    }
    else {
      if (*(byte *)(in_A0 + 0x18) == 0) {
LAB_0001765e:
        sub_17b42();
        *(byte *)((int)extraout_A0_29 + 0x67) = *(byte *)((int)extraout_A0_29 + 0x67) + 1;
        *(byte *)(extraout_A0_29 + 0x1a) = 10;
        uVar8 = 0x30;
        in_A0 = extraout_A0_29;
        goto sub_1588a;
      }
      *(ushort *)(in_A0 + 7) = ~*(ushort *)(in_A0 + 7);
    }
    if (*(ushort *)((int)in_A0 + 0x52) < 0x50) {
      uVar1 = 0xffff8000;
sub_17636:
      if (*(byte *)((int)in_A0 + 0x61) != 0) {
        uVar1 = -uVar1;
      }
    }
    else {
      if (0x5f < *(ushort *)((int)in_A0 + 0x52)) {
        uVar1 = 0x8000;
        goto sub_17636;
      }
      uVar1 = 0;
    }
    in_A0[8] = uVar1;
    if (*(ushort *)(in_A0 + 0x14) < 0xb0) {
      sVar4 = 0x24;
      *(byte *)(in_A0 + 0x1a) = 5;
      *(byte *)(in_A0 + 0xc) = *(byte *)(in_A0 + 0xc) + 1;
      if (*(byte *)(in_A0 + 0x18) != 0) {
        sVar4 = 0x26;
      }
      *(short *)(in_A0 + 2) = sVar4;
      iVar19 = (int)*(short *)(sVar4 + 0x2ef62);
      *(byte *)(in_A0 + 3) = *(byte *)(iVar19 + 0x2ef63);
      uVar1 = *(ushort *)(iVar19 + 0x2ef64) & 0xffff7fff;
      pbVar20 = (byte *)(iVar19 + 0x2ef63 + (int)(short)uVar1);
      if ((*(ushort *)(iVar19 + 0x2ef64) & 0x8000) != 0) {
        pbVar20 = pbVar20 + 2;
      }
      *(byte *)((int)in_A0 + 2) = *pbVar20;
      *(byte *)((int)in_A0 + 3) = pbVar20[1];
      return uVar1;
    }
    sVar4 = *(short *)(in_A0 + 10);
    if (sVar4 < 0x50) {
      uVar8 = sVar4 - 0x50;
    }
    else {
      uVar8 = sVar4 - 0x1f0;
      if (SBORROW2(sVar4,0x1f0) != (int)((uint)uVar8 << 0x10) < 0) goto chefe_move;
    }
    *(ushort *)(in_A0 + 4) = *(short *)(in_A0 + 4) - uVar8;
chefe_move:
    in_A0[4] = in_A0[7] + in_A0[4];
    uVar1 = in_A0[5] + in_A0[8];
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    else if (0x6fffff < uVar1) {
      uVar1 = 0x700000;
    }
    in_A0[5] = uVar1;
    uVar1 = in_A0[6] + in_A0[9];
    if (in_A0[0x13] < uVar1) {
      uVar1 = in_A0[0x13];
    }
    in_A0[6] = uVar1;
    return uVar1;
  case 0x16:
  case 0x49:
  case 0x4c:
  case 0x5e:
  case 0x8b:
  case 0xa1:
  case 0xa4:
  case 0xa8:
  case 0xab:
  case 0xd8:
    in_A0[9] = 0xfffa0000;
    pbVar20 = (byte *)((int)in_A0 + 0x62);
    pbVar20[0] = 0;
    pbVar20[1] = 1;
    pbVar20[2] = 0xc0;
    pbVar20[3] = 0;
    return uVar1;
  case 0x18:
  case 0x4b:
  case 0x8d:
  case 0xa3:
  case 0xaa:
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
  case 0x4f:
  case 0x61:
  case 0x8e:
  case 0xa0:
  case 0xa7:
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1a:
  case 0x7c:
  case 0xd3:
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
    *(undefined2 *)(in_A0 + 0x19) = 0x380;
    bVar31 = false;
    uVar1 = contato_troca_estado();
    if (bVar31) {
      return uVar1;
    }
    bVar3 = *(byte *)(extraout_A0_09 + 0x50) - 1;
    *(byte *)(extraout_A0_09 + 0x50) = bVar3;
    if ((int)((uint)bVar3 << 0x18) < 0) {
      *(undefined2 *)(extraout_A0_09 + 0x30) = 0x100;
      return uVar1;
    }
    vira_para_o_alvo();
    uVar29 = 0;
    ponto_ao_lado_do_alvo();
    vai_ao_ponto();
    if (!(bool)uVar29) {
      uVar1 = esta_na_tela_ou_recua();
      if (!(bool)uVar29) {
        return uVar1;
      }
      *(undefined2 *)(extraout_A0_10 + 0x30) = 0x900;
      return uVar1;
    }
    cenario_colisao_le();
    sVar4 = (short)unaff_D6;
    if ((bool)uVar29) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
        *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
      }
      iVar19 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
      *(int *)(extraout_A0_02 + 0x18) = iVar19;
      bVar31 = iVar19 == 0;
      cenario_colisao_le();
      if (bVar31) {
        if (0xff < sVar4) {
          extraout_A0[1] = extraout_A0[1] | 0x10;
        }
        if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
          return 0;
        }
      }
      else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - sVar4))) {
          if (sVar4 != 0) {
            return 0;
          }
        }
        else {
          *(short *)(extraout_A0 + 0x18) = sVar4;
          if (sVar4 != 0) {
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
    if (bVar13 == 2) {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + 1;
    }
    if (bVar13 == 3) {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_01 + 0x1c) == 0) || (*(int *)(extraout_A0_01 + 0x1c) < 0)) &&
          (iVar19 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar1 = sub_0ad18(), iVar19 = extraout_A0_05, sVar4 < 0xf1)) {
        uVar29 = *(int *)(iVar19 + 0x1c) == 0;
        if ((*(int *)(iVar19 + 0x1c) < 0) &&
           (uVar29 = *(int *)(iVar19 + 0x20) == 0, *(int *)(iVar19 + 0x20) < 0)) {
          uVar1 = sub_0ad30();
          iVar19 = extraout_A0_06;
          if (sVar4 == 0) goto LAB_00009f0a;
          uVar29 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar1 = colisao_com_objetos();
        iVar19 = extraout_A0_04;
        if ((bool)uVar29) {
          return uVar1;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar31 = true;
      }
      else {
        bVar31 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar31 = false;
        }
      }
      uVar1 = sub_0ad30();
      iVar19 = extraout_A0_03;
      if (bVar31) goto LAB_00009f1a;
      uVar29 = false;
      if (sVar4 != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar19 + 0x30) == '\a') {
      *(undefined2 *)(iVar19 + 0x30) = 0x100;
      return uVar1;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar19 + 0x30) = 0x700;
    return uVar1;
  case 0x1d:
  case 0x27:
    *unaff_A6 = *unaff_A6 | 0xd1a8;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xba;
    if (unaff_D4 < *(char *)(uint)(byte)*unaff_A4 || ((char *)(uint)(byte)*unaff_A4)[1] < unaff_D4)
    {
      __m68k_trap(6);
    }
    sVar4 = *(short *)(in_A0 + 0x15) + -1;
    *(short *)(in_A0 + 0x15) = sVar4;
    uVar29 = 0;
    if (sVar4 == 0) {
      *(byte *)((int)in_A0 + 0x5b) = 0;
      *(byte *)(in_A0 + 0xc) = 5;
      uVar29 = false;
      esta_na_tela();
      if (!(bool)uVar29) {
        uVar1 = sorteia();
        if ((uVar1 & 3) != 0) {
          return uVar1 & 0xffffff03;
        }
        *(undefined1 *)(extraout_A0_20 + 0x30) = 7;
        uVar29 = 0;
      }
    }
    goto sub_13ed8;
  case 0x1e:
  case 0x23:
  case 0x5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x20:
  case 0x25:
  case 0x2a:
  case 0x2f:
    goto code_r0x00013168;
  case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x26:
    while (uVar17 = (short)unaff_D6 - 1, unaff_D6 = (uint)uVar17, uVar17 != 0xffff) {
LAB_00019164:
      *unaff_A2 = (short)unaff_D2 + *unaff_A2;
      unaff_A2 = unaff_A2 + 1;
    }
    sVar4 = unaff_D7w + -1;
    if (sVar4 == -1) {
      uRam00013202 = iRam000131fe + uRam00013202;
      cRam000131fc = cRam000131fc + -1;
      if (cRam000131fc == '\0') {
        cRam000131fc = cRam000131fd;
        iRam000131fe = -iRam000131fe;
      }
      _DAT_ffffe012 = _camera_y;
      _camera_y = uRam00013202 + _camera_y;
      return uRam00013202;
    }
    do {
      sVar16 = *unaff_A3 * 2 + 1;
      unaff_A3[6] = unaff_A3[5];
      uVar17 = (ushort)(((int)(short)uVar8 * (int)(short)unaff_A3[3]) / (int)(short)unaff_A3[4]);
      unaff_A3[5] = uVar17;
      puVar26 = unaff_A3 + 8;
      unaff_A3[7] = uRam00013162;
      unaff_A3 = unaff_A3 + 9;
      *puVar26 = uRam00013166;
      psVar23 = unaff_A2;
      do {
        unaff_A2 = psVar23 + 1;
        *psVar23 = -uVar17;
        sVar16 = sVar16 + -1;
        psVar23 = unaff_A2;
      } while (sVar16 != -1);
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    if (_fase != 2) {
      return uVar1;
    }
    puVar26 = (ushort *)0xff5800;
    if (_camera_y != 0) {
      puVar26 = (ushort *)0xff57fa;
    }
    sVar4 = 0x1f;
    puVar27 = (ushort *)0xff5400;
    do {
      uVar8 = *puVar27;
      *puVar26 = uVar8;
      puVar26[1] = uVar8;
      puVar26[2] = uVar8;
      puVar26[3] = uVar8;
      puVar26[4] = uVar8;
      puVar26[5] = uVar8;
      puVar28 = puVar26 + 7;
      puVar26[6] = uVar8;
      puVar26 = puVar26 + 8;
      *puVar28 = uVar8;
      sVar4 = sVar4 + -1;
      puVar27 = puVar27 + 1;
    } while (sVar4 != -1);
    return (uint)uVar8;
  case 0x28:
  case 0x2d:
    uRam00006008 = uRam00006008 | 0x28652a;
    goto LAB_000131cc;
  case 0x29:
  case 0x2e:
    if ((bVar30) && (uVar1 = sub_07ea8(), bVar30)) {
      *(byte *)(extraout_A0_07 + 1) = *(byte *)(extraout_A0_07 + 1) | 0x20;
      unaff_A6[0x1f] = (ushort)extraout_A0_07;
      *(byte *)unaff_A6 = 0x4a;
      uVar1 = *(byte *)(extraout_A0_07 + 1) & 0xffffff10;
      *(byte *)((int)unaff_A6 + 1) =
           *(byte *)(extraout_A0_07 + 1) & 0x10 | *(byte *)((int)unaff_A6 + 1);
    }
    return uVar1;
  case 0x2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x34:
  case 0xf9:
    *(byte *)(in_A0 + 0xc) = 9;
    *(byte *)((int)in_A0 + 0x62) = 0x1e;
    uVar8 = 0;
    if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
      uVar8 = 2;
    }
    goto sub_1589c;
  case 0x35:
  case 0xf4:
  case 0xfd:
    goto code_r0x00013170;
  case 0x36:
    *(byte *)in_A0 = *(byte *)in_A0 | 0xe;
    puVar21 = (undefined1 *)0x13154;
  case 0xfb:
    do {
      *(short *)(puVar21 + 0xe) = *(short *)(puVar21 + 0xe) + 0x10;
      unaff_D3w = unaff_D3w - 1;
      if (unaff_D3w == 0xffff) {
        in_A0 = (uint *)((int)in_A0 + 0x12);
        uVar8 = (short)unaff_D2 - 1;
        if (uVar8 == 0xffff) {
          *(uint *)(puVar21 + 0xe) = unaff_D6;
          return uVar1;
        }
LAB_00019b06:
        unaff_D2 = (uint)uVar8;
        unaff_D3w = *(ushort *)((int)in_A0 + 0x46);
      }
      puVar26 = unaff_A3;
      mapa_calcula_endereco();
      *unaff_A3 = (ushort)unaff_D2;
      iVar19 = *(int *)(extraout_A1_01 + 0x32);
      sVar4 = 0x1f;
      unaff_A3[1] = 0x1f;
      pbVar20 = unaff_A5;
      do {
        unaff_A5 = pbVar20 + 1;
        bVar3 = *pbVar20;
        *(undefined4 *)(unaff_A3 + 2) = *(undefined4 *)(iVar19 + (short)((ushort)bVar3 << 3));
        *(undefined4 *)(unaff_A3 + 0x42) =
             *(undefined4 *)(iVar19 + 4 + (int)(short)((ushort)bVar3 << 3));
        sVar4 = sVar4 + -1;
        pbVar20 = unaff_A5;
        unaff_A3 = unaff_A3 + 2;
      } while (sVar4 != -1);
      unaff_A3 = puVar26;
      uVar1 = scroll_envia();
    } while( true );
  case 0x37:
  case 0x3c:
    pbVar20 = (byte *)((int)in_A0 + 0x5e);
    pbVar20[0] = 0;
    pbVar20[1] = 2;
    pbVar20[2] = 0;
    pbVar20[3] = 0;
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      in_A0[7] = -in_A0[7];
      *(int *)((int)in_A0 + 0x5e) = -*(int *)((int)in_A0 + 0x5e);
    }
    *(undefined2 *)(in_A0 + 0x15) = 5;
    *(byte *)((int)in_A0 + 0x5b) = 1;
    return uVar8 | 0x1c;
  case 0x38:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3b:
    puVar26 = unaff_A3 + 1;
    *unaff_A3 = uRam00013162;
    unaff_A3 = unaff_A3 + 2;
    *puVar26 = uRam00013166;
    goto LAB_00019164;
  case 0x3d:
    goto LAB_000132da;
  case 0x3f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
    goto code_r0x00015190;
  case 0x41:
    goto code_r0x00013164;
  case 0x42:
  case 0xc5:
    puVar26 = (ushort *)((int)in_A0 + (short)uVar8 + 0x14);
    bVar31 = false;
    uVar8 = *puVar26 | 0x8000;
    iVar19 = (uint)uVar8 << 0x10;
    *puVar26 = uVar8;
    goto code_r0x000131aa;
  case 0x44:
    break;
  case 0x45:
  case 0xd0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x46:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x47:
  case 100:
  case 0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x48:
    *(byte *)((int)unaff_A6 + -1) = *(byte *)((int)unaff_A6 + -1) | 0x58;
    DAT_fffffa77 = 1;
    _DAT_fffff50e = 0xc;
    _DAT_fffff502 = SUB42(in_A0,0);
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 8;
    DAT_fffffa56 = 0;
    sub_13ebc();
    *(byte *)(extraout_A0_21 + 1) = *(byte *)(extraout_A0_21 + 1) & 0xfb;
    *(byte *)(extraout_A0_21 + 1) = *(byte *)(extraout_A0_21 + 1) | 8;
    *(undefined2 *)(extraout_A0_21 + 0x54) = 5;
    *(undefined1 *)(extraout_A0_21 + 0x5b) = 2;
    *(undefined4 *)(extraout_A0_21 + 4) = 0x3468a;
    sub_140ce();
    *(byte *)((int)extraout_A0_22 + 10) = *(byte *)((int)extraout_A0_22 + 10) + 2;
    uVar1 = *(int *)(*(short *)(extraout_A0_22 + 0x17) + 0x10) - extraout_A0_22[4];
    in_A0 = extraout_A0_22;
    if ((int)uVar1 < 0) {
      uVar8 = *(ushort *)(extraout_A0_22 + 2) >> 1 | 1;
      goto sub_14066;
    }
    in_D1 = *(ushort *)(extraout_A0_22 + 2) >> 1 & 0xfffffffe;
code_r0x00014060:
    uVar8 = (ushort)in_D1;
sub_14066:
    *(ushort *)(in_A0 + 2) = uVar8 * 2;
    return uVar1;
  case 0x4d:
  case 0x90:
  case 0x9d:
  case 0xc4:
    pbVar20 = (byte *)((int)unaff_A4 + (short)uVar8 + 0x28);
    *pbVar20 = *pbVar20 | 0xb0;
code_r0x0001315c:
    goto code_r0x00013160;
  case 0x4e:
  case 0x60:
  case 0xa6:
  case 0xad:
    *unaff_A3 = *unaff_A3 | 0x4e75;
sub_13188:
    objeto_move();
    in_A0 = extraout_A0_13;
    if ((int)extraout_A0_13[5] < 0x30001) {
      extraout_A0_13[5] = 0x30000;
sub_131b4:
      in_A0[8] = 0;
    }
    else {
      bVar31 = SBORROW4(extraout_A0_13[5],0x708000);
      iVar19 = extraout_A0_13[5] - 0x708000;
code_r0x000131aa:
      if (bVar31 == iVar19 < 0) {
code_r0x000131ac:
        in_A0[5] = 0x708000;
        goto sub_131b4;
      }
    }
    if (*(short *)(in_A0 + 7) < 0) {
code_r0x000131c2:
      if (*(ushort *)(in_A0 + 10) < 0xb8) {
LAB_000131f4:
        sub_14048();
        *(undefined4 *)(extraout_A0_15 + 0x20) = 0x80000;
        uVar1 = sub_1401e();
        in_A0 = extraout_A0_16;
sub_13204:
        *(undefined2 *)(in_A0 + 0x15) = 10;
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
        *(byte *)(in_A0 + 0xc) = 3;
        return uVar1;
      }
    }
    else {
LAB_000131cc:
      if (0x187 < *(ushort *)(in_A0 + 10)) goto LAB_000131f4;
    }
    uVar1 = sub_12a78();
    if (unaff_D7w == 0) {
      *(undefined1 *)(extraout_A0_14 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_14 + 0x30) = 2;
      return uVar1;
    }
    uVar29 = 0;
sub_13ed8:
    uVar1 = contato_testa();
    if ((bool)uVar29) {
      return uVar1;
    }
    if (*extraout_A1 == '\x01') {
      *(short *)(extraout_A0_23 + 0x5c) = (short)extraout_A1;
    }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),bVar13 - 1) * 2) +
                                 0x13efc) + 0x13efc))();
    return uVar1;
  case 0x51:
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0xc) = 0xe;
    return uVar1;
  case 0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
  case 0x6b:
  case 0x88:
  case 0xcc:
    return uVar1;
  case 0x59:
  case 0xb3:
  case 0xd7:
  case 0x6d:
  case 0xce:
    goto code_r0x00013170;
  case 0x5a:
  case 0x8a:
  case 0x94:
    goto code_r0x000131a8;
  case 0x5b:
  case 0x68:
  case 0xb8:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x7c;
    unaff_A2[-1] = unaff_A2[-1] | 0x5228;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
  case 0x69:
  case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x62:
  case 0xaf:
    if (!bVar30) {
      if ((*(byte *)((int)in_A0 + 0x4b) & 1) != 0) {
        *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) ^ 1;
      }
      if (*(byte *)((int)in_A0 + 0x5d) == 0) {
        bVar3 = *(byte *)(in_A0 + 0x1d);
        *(byte *)(in_A0 + 0x1d) = bVar3 | 1;
        if ((bVar3 & 1) != 0) {
          return uVar1;
        }
        uVar8 = *(ushort *)(in_A0 + 4);
        uVar1 = (uint)uVar8;
        uVar17 = _DAT_ffffb810 - uVar8;
        if ((int)((uint)uVar17 << 0x10) < 0) {
          uVar17 = -uVar17;
        }
        uVar8 = _DAT_ffffb890 - uVar8;
        if ((int)((uint)uVar8 << 0x10) < 0) {
          uVar8 = -uVar8;
        }
        if (uVar8 < uVar17) goto sub_175b0;
      }
      else if (*(byte *)((int)in_A0 + 0x5d) == 1) {
        if ((in_A0[0x1e] & 0x1000000) == 0) goto sub_175b0;
      }
      else if ((in_A0[0x1e] & 0x1000000) != 0) {
sub_175b0:
        ((byte *)((int)in_A0 + 0x72))[0] = 0xb8;
        ((byte *)((int)in_A0 + 0x72))[1] = 0;
        return uVar1;
      }
    }
    ((byte *)((int)in_A0 + 0x72))[0] = 0xb8;
    ((byte *)((int)in_A0 + 0x72))[1] = 0x80;
    return uVar1;
  case 0x65:
    uVar8 = sRam00013164 - *(short *)(in_A0 + 4);
    if ((int)((uint)uVar8 << 0x10) < 0) {
      uVar8 = -uVar8;
    }
    return (uint)uVar8;
  case 0x67:
code_r0x000131a8:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x10;
    goto code_r0x000131ac;
  case 0x6c:
  case 0xcd:
    sub_1550e = sub_1550e | 0xba0c28;
    *(byte *)(in_A0 + uVar1 + 10) = *(byte *)(in_A0 + uVar1 + 10) | 0x38;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6e:
  case 0xbd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6f:
    goto code_r0x0001a16a;
  case 0x72:
  case 0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x74:
  case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x76:
  case 0xc2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x77:
    bVar31 = (byte)unaff_D3w < bVar3;
    unaff_D3w = (ushort)(byte)((byte)unaff_D3w - bVar3);
code_r0x0001a16a:
    bVar14 = (byte)unaff_D2;
    unaff_D2 = CONCAT31((int3)(unaff_D2 >> 8),
                        bVar14 - (((byte)unaff_D3w < bVar14 || bVar31 && (byte)unaff_D3w == bVar14)
                                 + bVar3));
code_r0x0001a170:
code_r0x0001a172:
    iVar19 = *(int *)((int)in_A0 + 0x18aa1);
    bVar14 = -(char)unaff_D2;
    iVar7 = unaff_D2 - (((char)unaff_D2 != '\0') + uVar1);
    bVar15 = (byte)iVar7;
    bVar11 = (bVar14 - (byte)unaff_D4) - ((bVar14 < (byte)unaff_D4) + bVar15);
    puVar18 = in_A0 + -2;
    uVar2 = *puVar18;
    bVar14 = bVar11 - unaff_D5b;
    bVar12 = bVar14 - ((bVar11 < unaff_D5b) + bVar15);
    iVar7 = iVar7 - ((bVar14 < bVar15 || bVar11 < unaff_D5b && bVar14 == bVar15) + uVar1);
    bVar15 = (byte)iVar7;
    bVar14 = *(byte *)((int)in_A0 + 0x18aa1);
    *(byte *)((int)in_A0 + 0x18aa1) = bVar14 - bVar15;
    bVar13 = ((bVar12 - bVar13) + (bVar15 * -2 - (bVar12 < bVar13))) - (bVar14 < bVar15);
    *(byte *)puVar18 = *(byte *)puVar18 - bVar15;
    bVar14 = (bVar13 - (byte)unaff_A3) - ((bVar13 < (byte)unaff_A3) + bVar15);
    *(byte *)puVar18 = *(byte *)puVar18 - bVar15;
    bVar11 = (byte)unaff_A4;
    bVar13 = bVar14 - bVar11;
    pbVar25 = (byte *)((int)unaff_A2 +
                      (((uVar1 * -2 + (-in_A0[-1] - iVar19)) - uVar2) - in_A0[0x62a9]));
    bVar14 = (bVar13 + (bVar15 * -2 - (bVar14 < bVar11))) -
             (bVar13 < bVar15 || bVar14 < bVar11 && bVar13 == bVar15);
    bVar12 = (byte)unaff_A5;
    bVar13 = bVar14 - bVar12;
    bVar11 = bVar13 - ((bVar14 < bVar12) + bVar15);
    uVar5 = (undefined2)((uint)iVar7 >> 0x10);
    sVar4 = (short)iVar7 - ((bVar13 < bVar15 || bVar14 < bVar12 && bVar13 == bVar15) + uVar8);
    bVar14 = (byte)sVar4;
    bVar13 = bVar11 - bVar14;
    bVar14 = bVar14 - ((bVar11 < bVar14) + bVar3);
    bVar15 = (bVar13 - bRam00013154) - ((bVar13 < bRam00013154) + bVar14);
    *(byte *)((int)in_A0 + -9) = *(byte *)((int)in_A0 + -9) - bVar14;
    bVar13 = *pbVar25;
    bVar13 = (bVar15 - bVar13) - ((bVar15 < bVar13) + bVar14);
    uVar9 = (ushort)CONCAT31((int3)(CONCAT22(uVar5,sVar4) >> 8),bVar14);
    *(ushort *)((int)in_A0 + -0xb) = *(short *)((int)in_A0 + -0xb) - uVar9;
    bVar13 = (bVar13 - *(byte *)unaff_A3) - ((bVar13 < *(byte *)unaff_A3) + bVar14);
    uVar17 = *(ushort *)((int)in_A0 + 0x18aa9);
    *(ushort *)((int)in_A0 + 0x18aa9) = uVar17 - uVar9;
    bVar11 = bVar13 - ((uVar17 < uVar9) + bVar14);
    sVar4 = uVar9 - ((bVar13 < bVar14 || uVar17 < uVar9 && bVar13 == bVar14) + uVar8);
    bVar13 = *unaff_A5;
    bVar14 = bVar11 - bVar13;
    bVar15 = (byte)sVar4;
    bVar12 = bVar14 - ((bVar11 < bVar13) + bVar15);
    uVar6 = (undefined3)(CONCAT22(uVar5,sVar4) >> 8);
    bVar15 = bVar15 - ((bVar14 < bVar15 || bVar11 < bVar13 && bVar14 == bVar15) + bVar3);
    iVar19 = CONCAT31(uVar6,bVar15);
    bVar13 = (bVar12 - *(byte *)unaff_A6) - ((bVar12 < *(byte *)unaff_A6) + bVar15);
    *(int *)((int)in_A0 + -0xf) = *(int *)((int)in_A0 + -0xf) - iVar19;
    bVar13 = (bVar13 - *(byte *)unaff_A6) - ((bVar13 < *(byte *)unaff_A6) + bVar15);
    pbVar20 = (byte *)((int)in_A0 + -0x11);
    sVar4 = (short)iVar19;
    *(short *)pbVar20 = *(short *)pbVar20 - sVar4;
    bVar13 = (bVar13 - in_stack_00000000) - ((bVar13 < in_stack_00000000) + bVar15);
    *pbVar20 = *pbVar20 - bVar15;
    bVar14 = (bVar13 - *pbVar20) - ((bVar13 < *pbVar20) + bVar15);
    pbVar25 = pbVar25 + -in_A0[-4];
    bVar13 = *(byte *)(in_A0 + -4);
    bVar13 = (bVar14 - bVar13) - ((bVar14 < bVar13) + bVar15);
    *(int *)((int)in_A0 + -0x13) = *(int *)((int)in_A0 + -0x13) - iVar19;
    bVar14 = (bVar13 - bRam00013154) - ((bVar13 < bRam00013154) + bVar15);
    *(short *)((int)in_A0 + -0x15) = *(short *)((int)in_A0 + -0x15) - sVar4;
    bVar13 = *pbVar25;
    bVar14 = (bVar14 - bVar13) - ((bVar14 < bVar13) + bVar15);
    bVar13 = pbVar25[1 - *(int *)((int)in_A0 + -0x19)];
    bVar13 = (bVar14 - bVar13) - ((bVar14 < bVar13) + bVar15);
    pbVar20 = (byte *)((int)in_A0 + -0x1b);
    *(short *)pbVar20 = *(short *)pbVar20 - sVar4;
    bVar13 = (bVar13 - *(byte *)unaff_A3) - ((bVar13 < *(byte *)unaff_A3) + bVar15);
    *(short *)pbVar20 = *(short *)pbVar20 - sVar4;
    bVar13 = (bVar13 - *(byte *)unaff_A4) - ((bVar13 < *(byte *)unaff_A4) + bVar15);
    bVar14 = (bVar13 - *unaff_A5) - ((bVar13 < *unaff_A5) + bVar15);
    *(short *)((int)in_A0 + -0x21) = *(short *)((int)in_A0 + -0x21) - sVar4;
    bVar13 = bVar14 - *(byte *)unaff_A6;
    cVar10 = bVar15 - ((bVar13 < bVar15 || bVar14 < *(byte *)unaff_A6 && bVar13 == bVar15) + bVar3);
    iVar19 = CONCAT31(uVar6,cVar10);
    *(int *)((int)in_A0 + -0x29) = *(int *)((int)in_A0 + -0x29) - iVar19;
    *(short *)(in_A0 + -0xb) = *(short *)(in_A0 + -0xb) - (short)iVar19;
    *(byte *)((int)in_A0 + -0x2d) = *(byte *)((int)in_A0 + -0x2d) - cVar10;
    in_A0[0x62a6] = in_A0[0x62a6] - iVar19;
    in_A0[0x62a6] = in_A0[0x62a6] - iVar19;
    *(short *)((int)in_A0 + -0x31) = *(short *)((int)in_A0 + -0x31) - (short)iVar19;
    pbVar20 = (byte *)((int)in_A0 + -0x32);
    *pbVar20 = *pbVar20 - cVar10;
    *(int *)pbVar20 = *(int *)pbVar20 - iVar19;
    *(int *)((int)in_A0 + -0x36) = *(int *)((int)in_A0 + -0x36) - iVar19;
    unaff_A5[1] = unaff_A5[1] - cVar10;
    *(int *)(unaff_A5 + -3) = *(int *)(unaff_A5 + -3) - iVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x78:
  case 200:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
  case 0xc9:
  case 0xe2:
  case 0xfa:
    goto code_r0x000131ac;
  case 0x7a:
  case 0xca:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7e:
  case 0xd5:
    bVar3 = *(byte *)((short)(DAT_fffffb09 & 3) + 0xe322);
    *(byte *)(in_A0 + 0x14) = bVar3;
    bVar31 = (char)bVar3 < '\0';
    uVar29 = bVar3 == 0;
    uVar1 = contato_troca_estado();
    if (((!bVar31) && (uVar1 = mede_alcance_22(), (bool)uVar29)) &&
       (cVar10 = *(char *)(extraout_A0_08 + 0x50) + -1, *(char *)(extraout_A0_08 + 0x50) = cVar10,
       cVar10 == '\0')) {
      *(undefined2 *)(extraout_A0_08 + 0x30) = 0xb00;
    }
    return uVar1;
  case 0x80:
    *(byte *)((int)in_A0 + 0x5b) = 0;
    break;
  case 0x81:
    *(undefined2 *)in_A0 = _DAT_fffffc00;
    *(ushort *)in_A0 = _DAT_fffffc02;
    _DAT_00a11100 = 0;
    return uVar1;
  case 0x83:
    *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) & 0xfb;
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0xc) = 10;
    return uVar1;
  case 0x89:
    uVar8 = *unaff_A4 | 0x4eba;
    *unaff_A4 = uVar8;
    goto code_r0x0001317a;
  case 0x8f:
    *(undefined2 *)(in_A0 + 0x15) = 0x3c;
    *(byte *)((int)in_A0 + 0x5b) = 7;
    uVar1 = treme_a_tela();
    return uVar1;
  case 0x91:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
    if ((bVar13 | 2) != 0) {
      _DAT_fffffb4c = _DAT_fffffb4c + 6;
    }
    return uVar1;
  case 0x95:
    goto code_r0x0001986a;
  case 0x98:
  case 0x9c:
  case 0xc3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9a:
  case 0x9e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
  case 0xc6:
    uRam00013150 = uRam00013150 | 0x11004df9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xac:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb2:
    uVar1 = uVar8 | 0x5b;
    break;
  case 0xb4:
    pbVar20 = (byte *)((int)in_A0 + unaff_D4 * 8 + -0x46);
    *pbVar20 = *pbVar20 | 0x75;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb5:
    *(short *)(in_A0 + 0x16) = unaff_D7w;
    anim_define_mesmo_mapa();
    sub_12aea();
    uVar1 = sub_15220();
    *(undefined4 *)(extraout_A0_17 + 0x20) = 0;
    *(undefined2 *)(extraout_A0_17 + 0x54) = 0x1e;
    *(undefined1 *)(extraout_A0_17 + 0x5b) = 1;
    return uVar1;
  case 0xb6:
    if ((byte)((byte)unaff_D6 | 0x7d) == 0) {
      *(byte *)((int)in_A0 + 0x5b) = 0;
      *(byte *)(in_A0 + 0xc) = 0xd;
      return uVar1;
    }
    if (cRam000131d1 == '\x02') {
      return uVar1;
    }
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0xc) = 5;
    return uVar1;
  case 0xb7:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    puVar21 = (undefined1 *)(int)*(short *)(in_A0 + 0x17);
    unaff_D7w = 1;
    if ((puVar21[9] & 2) != 0) {
      unaff_D7w = -1;
    }
LAB_000132da:
    if (puVar21[0x50] == '\x02') {
      unaff_D7w = -unaff_D7w;
    }
    *(short *)(in_A0 + 0x16) = unaff_D7w;
    ((byte *)((int)in_A0 + 0xe))[0] = 0x23;
    ((byte *)((int)in_A0 + 0xe))[1] = 0xb6;
    anim_define_mesmo_mapa();
    *(char *)(extraout_A0_18 + 10) = *(char *)(extraout_A0_18 + 10) + '\x01';
    *(undefined1 *)(extraout_A0_18 + 0x5b) = 1;
    sub_095ce();
    sub_12aea();
    uVar1 = sub_15220();
    *(undefined4 *)(extraout_A0_19 + 0x20) = 0;
    *(undefined4 *)(extraout_A0_19 + 0x24) = 0xfff60000;
    *(undefined4 *)(extraout_A0_19 + 0x62) = 0x12000;
    *(undefined4 *)(extraout_A0_19 + 0x1c) = 0x40000;
    *(undefined4 *)(extraout_A0_19 + 0x5e) = 0x4000;
    if (*(short *)(extraout_A0_19 + 0x58) < 0) {
      *(int *)(extraout_A0_19 + 0x1c) = -*(int *)(extraout_A0_19 + 0x1c);
      *(int *)(extraout_A0_19 + 0x5e) = -*(int *)(extraout_A0_19 + 0x5e);
    }
    return uVar1;
  case 0xc1:
    sVar4 = 0x7f;
    do {
      sub_103d0();
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    unaff_A2 = (short *)0x5f5b8;
code_r0x0001986a:
    puVar24 = (undefined4 *)
              ((int)*(short *)((int)unaff_A2 + (int)(short)(_fase * 2)) + (int)unaff_A2);
    uVar1 = 1;
    do {
      _DAT_00c00004 = *puVar24;
      puVar24 = puVar24 + 2;
      kosinski();
      sVar4 = 0x96;
      do {
        sub_10496();
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      uVar8 = (short)uVar1 - 1;
      uVar1 = (uint)uVar8;
    } while (uVar8 != 0xffff);
    sVar4 = 2;
    iVar19 = 0x199aa;
    do {
      puVar24 = puVar24 + 1;
      iVar19 = iVar19 + 4;
      if (sVar4 == 0) {
        kosinski(0,puVar24,iVar19);
      }
      else {
        enigma();
      }
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    unaff_A5 = (byte *)(puVar24 + 1);
    paleta_carrega_alvo();
    _DAT_ffffe032 = 0xff4000;
    _DAT_ffffe132 = 0xff4800;
    sub_19922();
    sub_19922();
    sub_19bd8();
    sub_19af4();
    uVar1 = _DAT_ffffe10e;
    puVar21 = &camera_B;
    unaff_A3 = (ushort *)0xffffeb20;
    if (sRamffffe142 != 2) {
      in_A0 = (uint *)&camera_B;
      unaff_D6 = _DAT_ffffe10e;
      uVar8 = uRamffffe144;
      goto LAB_00019b06;
    }
    uVar8 = 0xf;
    do {
      puVar26 = unaff_A3;
      mapa_calcula_endereco();
      *unaff_A3 = uVar8;
      iVar19 = *(int *)(extraout_A1_02 + 0x32);
      sVar4 = 0x1f;
      unaff_A3[1] = 0x1f;
      pbVar20 = unaff_A5;
      do {
        unaff_A5 = pbVar20 + 1;
        bVar3 = *pbVar20;
        *(undefined4 *)(unaff_A3 + 2) = *(undefined4 *)(iVar19 + (short)((ushort)bVar3 << 3));
        *(undefined4 *)(unaff_A3 + 0x42) =
             *(undefined4 *)(iVar19 + 4 + (int)(short)((ushort)bVar3 << 3));
        sVar4 = sVar4 + -1;
        pbVar20 = unaff_A5;
        unaff_A3 = unaff_A3 + 2;
      } while (sVar4 != -1);
      unaff_A3 = puVar26;
      uVar2 = scroll_envia();
      *(short *)(puVar21 + 0xe) = *(short *)(puVar21 + 0xe) + 0x10;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0xffff);
    *(uint *)(puVar21 + 0xe) = uVar1;
    return uVar2;
  case 199:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcf:
    goto code_r0x0001a170;
  case 0xd1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd2:
    goto code_r0x0001a172;
  case 0xd6:
    *(byte *)((int)in_A0 + -1) = *(byte *)((int)in_A0 + -1) ^ '\x01' << (in_D1 & 7);
    bRam00000126 = bRam00000126 & ~('\x01' << (*(byte *)(unaff_A4 + 0x94) & 7));
    *(ushort *)((int)in_A0 + -3) = *(ushort *)((int)in_A0 + -3) | 0x66c;
    if (_fase != 7) {
      _fase = _fase + 1;
      _modo = 0x28;
      return uVar1;
    }
    uVar1 = 0x24;
    if (DAT_ffffde10 != '\0') {
      uVar1 = 0x1c;
    }
    _modo = (short)uVar1;
    return uVar1;
  case 0xdd:
    if (!bVar30) {
      *(undefined2 *)(in_A0 + 4) = 0xa0;
      *(byte *)(in_A0 + 0xc) = 2;
    }
    return uVar1;
  case 0xdf:
    puVar18 = in_A0 + -1;
    *puVar18 = in_D1;
    if (0 < (int)in_A0[8]) {
      in_A0[8] = 0;
      pbVar20 = (byte *)((int)in_A0 + 0x5e);
      pbVar20[0] = 0;
      pbVar20[1] = 0;
      pbVar20[2] = 0xc0;
      pbVar20[3] = 0;
      *(byte *)((int)in_A0 + 6) = *(byte *)((int)in_A0 + 6) + 1;
      *(byte *)((int)in_A0 + 0x57) = 2;
      return uVar1;
    }
    in_A0[6] = *(int *)((int)in_A0 + 0x5a) + in_A0[6];
    in_A0[8] = *(int *)((int)in_A0 + 0x5e) + in_A0[8];
    goto code_r0x0000b20e;
  case 0xe0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe1:
    sub_1797e();
    in_A0 = extraout_A0_27;
    goto chefe_move;
  case 0xe4:
    puVar18 = in_A0;
code_r0x0000b20e:
    puVar18[4] = puVar18[7] + puVar18[4];
    puVar18[5] = puVar18[8] + puVar18[5];
    puVar18[6] = puVar18[9] + puVar18[6];
    return puVar18[9];
  case 0xea:
    return uVar1;
  case 0xec:
    goto code_r0x00013178;
  case 0xef:
    *(byte *)((int)in_A0 + 10) = *(byte *)((int)in_A0 + 10) + 1;
    *(byte *)((int)in_A0 + 0x5b) = 1;
    sub_15220();
    bVar3 = *(byte *)(*(short *)(extraout_A0_24 + 0x17) + 10);
    if (bVar3 == *(byte *)((int)extraout_A0_24 + 0x5a)) {
      return (uint)bVar3;
    }
    *(byte *)((int)extraout_A0_24 + 0x5a) = bVar3;
    if (*(char *)(*(short *)(extraout_A0_24 + 0x17) + 10) == '\x03') {
      treme_a_tela();
      som_toca();
      *(undefined2 *)(extraout_A0_25 + 0x15) = 10;
      *(byte *)((int)extraout_A0_25 + 0x5b) = 2;
      in_A0 = extraout_A0_25;
      goto sub_151ba;
    }
    *(byte *)((int)extraout_A0_24 + 10) = *(byte *)((int)extraout_A0_24 + 10) + 1;
    in_A0 = extraout_A0_24;
    if (*(byte *)((int)extraout_A0_24 + 10) < 2) goto sub_151ba;
code_r0x00015190:
    *(byte *)((int)in_A0 + 10) = 2;
    ((byte *)((int)in_A0 + 0xe))[0] = 0x22;
    ((byte *)((int)in_A0 + 0xe))[1] = 0x5c;
sub_151ba:
    sVar16 = (ushort)*(byte *)(*(short *)(in_A0 + 0x17) + 0x50) * 2;
    uVar8 = (ushort)*(byte *)(*(short *)(in_A0 + 0x17) + 10) * 2 + 8;
    sVar4 = *(short *)(*(short *)(sVar16 + 0x35060) + 0x35060 + (int)(short)uVar8);
    sVar16 = *(short *)(*(short *)(sVar16 + 0x35066) + 0x35060 + (int)(short)uVar8);
    if (*(short *)(in_A0 + 0x16) < 0) {
      sVar4 = -sVar4;
    }
    *(short *)(in_A0 + 4) = sVar4 + *(short *)(in_A0 + 4);
    *(short *)(in_A0 + 6) = sVar16 + *(short *)(in_A0 + 6);
    return (uint)uVar8;
  case 0xf0:
    goto code_r0x000131b6;
  case 0xf7:
    if ((*(ushort *)(in_A0 + 0x14) < 0xe0) && (*(ushort *)((int)in_A0 + 0x52) < 0x14)) {
      *(byte *)((int)in_A0 + 0x67) = 8;
      in_A0[7] = 0x40000;
      if (*(byte *)(in_A0 + 0x18) != 0) {
        in_A0[7] = -in_A0[7];
      }
      if (*(short *)(in_A0 + 2) != 0) {
        sub_15888();
        in_A0 = extraout_A0_26;
      }
      goto chefe_move;
    }
    pcVar22 = (char *)(int)*(short *)((int)in_A0 + 0x6e);
    if (*pcVar22 != '\0') {
      if (pcVar22[0x30] == '\x02') {
        if (*(ushort *)(in_A0 + 5) == *(ushort *)(pcVar22 + 0x52)) {
          in_A0[8] = 0;
        }
        else if (*(ushort *)(in_A0 + 5) < *(ushort *)(pcVar22 + 0x52)) {
          in_A0[8] = 0x10000;
        }
        else {
          in_A0[8] = 0xffff0000;
        }
        if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
          sVar4 = *(short *)(in_A0 + 4) + 0x18;
        }
        else {
          sVar4 = *(short *)(in_A0 + 4) + -0x18;
        }
        uVar8 = sVar4 - *(short *)(pcVar22 + 0x10);
        if ((int)((uint)uVar8 << 0x10) < 0) {
          uVar8 = -uVar8;
        }
        if (uVar8 < 8) {
          sub_171f8();
          in_A0 = extraout_A0_28;
          goto sub_1700e;
        }
      }
      sVar4 = *(short *)(in_A0 + 10);
      uVar8 = 0x40 - sVar4;
      if ((-1 < (int)((uint)uVar8 << 0x10)) ||
         (uVar8 = 0x200 - sVar4, (int)((uint)uVar8 << 0x10) < 0)) {
        *(ushort *)(in_A0 + 4) = uVar8 + *(short *)(in_A0 + 4);
      }
      sVar16 = 1;
      if (-1 < (short)(sVar4 + -0x60)) {
        if ((short)(sVar4 + -0x1e0) < 0) goto chefe_move;
        sVar16 = -1;
      }
      *(short *)(in_A0 + 7) = sVar16 + *(short *)(in_A0 + 7);
      goto chefe_move;
    }
sub_1700e:
    uVar8 = 0;
    *(byte *)((int)in_A0 + 0x67) = 0;
    *(byte *)(in_A0 + 0x1e) = 0;
sub_1588a:
    if (*(byte *)(in_A0 + 0x18) != 0) {
      uVar8 = uVar8 | 2;
    }
sub_1589c:
    iVar19 = *(int *)((short)((*(byte *)in_A0 - 0x55) * 4) + 0x158b4);
    *(ushort *)(in_A0 + 2) = uVar8;
    *(byte *)((int)in_A0 + 10) = 0;
    iVar19 = *(short *)(iVar19 + (short)uVar8) + iVar19;
    pbVar20 = (byte *)(iVar19 + 1);
    *(byte *)(in_A0 + 3) = *pbVar20;
    *(byte *)((int)in_A0 + 0xd) = *pbVar20;
    uVar8 = *(ushort *)(iVar19 + 2);
    uVar1 = uVar8 & 0xffff7fff;
    pbVar20 = pbVar20 + (short)uVar1;
    if ((uVar8 & 0x8000) != 0) {
      pbVar20 = pbVar20 + 2;
    }
    *(byte *)((int)in_A0 + 2) = *pbVar20;
    *(byte *)((int)in_A0 + 3) = pbVar20[1];
    return uVar1;
  }
  *(byte *)(in_A0 + 0xc) = 10;
  return uVar1;
}

/* 0x1315A  */
void sub_1315a(void)

{
  short extraout_D1w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  sub_1406e();
  sub_1401e();
  *(undefined4 *)(extraout_A0 + 0x20) = 0x80000;
  sub_13ffc();
  if (extraout_D1w == 0) {
    *(int *)(extraout_A0_00 + 0x20) = -*(int *)(extraout_A0_00 + 0x20);
  }
  *(undefined1 *)(extraout_A0_00 + 0x5b) = 1;
  return;
}

/* 0x13188  */
void sub_13188(void)

{
  short unaff_D7w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  char *extraout_A1;
  bool bVar1;
  
  objeto_move();
  if (*(int *)(extraout_A0 + 0x14) < 0x30001) {
    *(undefined4 *)(extraout_A0 + 0x14) = 0x30000;
sub_131b4:
    *(undefined4 *)(extraout_A0 + 0x20) = 0;
  }
  else if (0x707fff < *(int *)(extraout_A0 + 0x14)) {
    *(undefined4 *)(extraout_A0 + 0x14) = 0x708000;
    goto sub_131b4;
  }
  if (*(short *)(extraout_A0 + 0x1c) < 0) {
    if (*(ushort *)(extraout_A0 + 0x28) < 0xb8) {
LAB_000131f4:
      sub_14048();
      *(undefined4 *)(extraout_A0_01 + 0x20) = 0x80000;
      sub_1401e();
      *(undefined2 *)(extraout_A0_02 + 0x54) = 10;
      *(byte *)(extraout_A0_02 + 1) = *(byte *)(extraout_A0_02 + 1) & 0xfb;
      *(undefined1 *)(extraout_A0_02 + 0x30) = 3;
      return;
    }
  }
  else if (0x187 < *(ushort *)(extraout_A0 + 0x28)) goto LAB_000131f4;
  sub_12a78();
  bVar1 = unaff_D7w == 0;
  if (bVar1) {
    *(undefined1 *)(extraout_A0_00 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_00 + 0x30) = 2;
    return;
  }
  contato_testa();
  if (!bVar1) {
    if (*extraout_A1 == '\x01') {
      *(short *)(extraout_A0_03 + 0x5c) = (short)extraout_A1;
    }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1) * 2)
                         + 0x13efc) + 0x13efc))();
    return;
  }
  return;
}

/* 0x131B4  */
void sub_131b4(void)

{
  short unaff_D7w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  char *extraout_A1;
  bool bVar1;
  
  *(undefined4 *)(in_A0 + 0x20) = 0;
  if (*(short *)(in_A0 + 0x1c) < 0) {
    if (*(ushort *)(in_A0 + 0x28) < 0xb8) {
LAB_000131f4:
      sub_14048();
      *(undefined4 *)(extraout_A0_00 + 0x20) = 0x80000;
      sub_1401e();
      *(undefined2 *)(extraout_A0_01 + 0x54) = 10;
      *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) & 0xfb;
      *(undefined1 *)(extraout_A0_01 + 0x30) = 3;
      return;
    }
  }
  else if (0x187 < *(ushort *)(in_A0 + 0x28)) goto LAB_000131f4;
  sub_12a78();
  bVar1 = unaff_D7w == 0;
  if (bVar1) {
    *(undefined1 *)(extraout_A0 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0 + 0x30) = 2;
    return;
  }
  contato_testa();
  if (!bVar1) {
    if (*extraout_A1 == '\x01') {
      *(short *)(extraout_A0_02 + 0x5c) = (short)extraout_A1;
    }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1) * 2)
                         + 0x13efc) + 0x13efc))();
    return;
  }
  return;
}

/* 0x131D4  */
void sub_131d4(void)

{
  short unaff_D7w;
  int extraout_A0;
  int extraout_A0_00;
  char *extraout_A1;
  bool bVar1;
  
  sub_12a78();
  bVar1 = unaff_D7w == 0;
  if (bVar1) {
    *(undefined1 *)(extraout_A0 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0 + 0x30) = 2;
    return;
  }
  contato_testa();
  if (bVar1) {
    return;
  }
  if (*extraout_A1 == '\x01') {
    *(short *)(extraout_A0_00 + 0x5c) = (short)extraout_A1;
  }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1) * 2) +
                       0x13efc) + 0x13efc))();
  return;
}

/* 0x13204  */
void sub_13204(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x54) = 10;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  *(undefined1 *)(in_A0 + 0x30) = 3;
  return;
}

/* 0x13218 mrx_segurado_pelas_costas */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00013225) overlaps instruction at (ram,0x00013224)
    */
/* WARNING: Removing unreachable block (ram,0x00019944) */
/* WARNING: Removing unreachable block (ram,0x00017630) */
uint mrx_segurado_pelas_costas(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar6;
  uint uVar4;
  undefined4 uVar5;
  char cVar7;
  char extraout_D1b;
  uint uVar8;
  byte bVar11;
  uint in_D1;
  ushort uVar9;
  ushort uVar10;
  byte bVar12;
  byte bVar13;
  uint unaff_D2;
  short unaff_D3w;
  short unaff_D4w;
  ushort unaff_D5w;
  short sVar14;
  short unaff_D6w;
  ushort unaff_D7w;
  short sVar15;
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
  undefined2 uVar16;
  byte *in_A0;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  byte *extraout_A0_17;
  byte *extraout_A1;
  int iVar17;
  int extraout_A1_00;
  int extraout_A1_01;
  int extraout_A1_02;
  int extraout_A1_03;
  int iVar18;
  ushort *unaff_A2;
  uint *unaff_A3;
  undefined4 *puVar19;
  uint *unaff_A4;
  ushort *puVar20;
  byte *pbVar21;
  uint *puVar22;
  char *unaff_A5;
  uint *puVar23;
  uint *puVar24;
  ushort *unaff_A6;
  undefined1 uVar25;
  undefined1 uVar26;
  bool bVar27;
  uint in_stack_00000000;
  
  uVar10 = (ushort)in_D1;
  iVar17 = 0x13220;
  uVar6 = (ushort)in_A0[0x5b];
  uVar9 = *(ushort *)((short)(uVar6 * 2) + 0x13220);
  uVar4 = (uint)uVar9;
  bVar27 = uVar9 == 0;
  bVar11 = (byte)in_D1;
  uVar16 = SUB42(in_A0,0);
  switch(in_A0[0x5b]) {
  case 0:
  case 0x15:
  case 0x65:
  case 0x8c:
  case 0xa1:
  case 0xfb:
    goto code_r0x00013224;
  case 1:
    bVar11 = in_A0[0x37];
    bVar27 = (bVar11 & 4) == 0;
    in_A0[0x37] = bVar11 & 0xfb;
  case 0x13:
  case 99:
  case 0x7c:
  case 0x94:
  case 0xa5:
code_r0x00013278:
    if (bVar27) {
      sVar15 = *(short *)(in_A0 + 0x54) + -1;
      *(short *)(in_A0 + 0x54) = sVar15;
      bVar27 = sVar15 == 0;
code_r0x0001327e:
      if (!bVar27) {
code_r0x00013280:
        if (*(char *)(*(short *)(in_A0 + 0x5c) + 0x7d) == '\x06') {
          in_A0[0x5b] = 0;
          in_A0[0x30] = 0xd;
          return uVar4;
        }
        if (*(char *)(*(short *)(in_A0 + 0x5c) + 0x7d) == '\x02') {
          return uVar4;
        }
      }
    }
    in_A0[0x5b] = 0;
    in_A0[0x30] = 5;
    return uVar4;
  case 2:
  case 0x52:
    return uVar4;
  case 3:
  case 0x53:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
  case 0xd:
  case 0x26:
  case 0x54:
  case 0x59:
  case 0x73:
  case 0x88:
  case 0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 5:
  case 0x22:
  case 0x66:
  case 0xd0:
  case 0xd3:
  case 0xdd:
  case 0xf7:
    in_A0[0x72] = 0x32;
    in_A0[0x73] = 0x20;
    return uVar4;
  case 6:
  case 0x67:
    in_A0[0x5b] = 0;
    uVar4 = 1;
    if (uRam00013220._0_1_ != '\f') {
      if (uRam00013220._0_1_ < '\r') {
        uVar4 = (uint)bRam00013254;
      }
      *(short *)(in_A0 + 0x32) = *(short *)(in_A0 + 0x32) - (short)uVar4;
      in_A0[0x30] = 6;
      in_A0[0x5e] = 0;
      in_A0[0x5f] = 0;
      in_A0[0x60] = 0x30;
      in_A0[0x61] = 0;
      in_A0[0x24] = 0xff;
      in_A0[0x25] = 0xf8;
      in_A0[0x26] = 0;
      in_A0[0x27] = 0;
      in_A0[0x1c] = 0;
      in_A0[0x1d] = 3;
      in_A0[0x1e] = 0x80;
      in_A0[0x1f] = 0;
      if ((*(byte *)(*(short *)(in_A0 + 0x5c) + 9) & 2) != 0) {
        *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
        *(int *)(in_A0 + 0x5e) = -*(int *)(in_A0 + 0x5e);
      }
      return uVar4;
    }
    in_A0[0x30] = 0xf;
    return uVar4;
  case 7:
  case 0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 8:
  case 0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 9:
    goto code_r0x0001a236;
  case 10:
  case 0x30:
  case 0x55:
    if ((short)uVar9 < 1) {
      in_A0[0x62] = 0x6e;
      if ((DAT_fffffa05 & 0x40) == 0) {
        return uVar4;
      }
      if (in_A0[0x5d] != 0) {
        if (0 < *(short *)(*(short *)(in_A0 + 0x5e) + 0x32)) {
          return uVar4;
        }
        if (in_A0[0x58] != 0) {
          return uVar4;
        }
        *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x58) = 1;
      }
      if (jogador1 != '\0') {
        uRamffffb87d = 5;
      }
      if (jogador2 != '\0') {
        uRamffffb8fd = 5;
      }
      _onda_estado = 0xc;
      pbVar21 = &objetos;
      sVar15 = 0x1f;
      do {
        uVar4 = (uint)*pbVar21;
        if (((((*pbVar21 != 0) && ((pbVar21[1] & 1) == 0)) &&
             (bVar27 = *(short *)(pbVar21 + 0xe) == 0, !bVar27)) &&
            ((uVar4 = sub_09350(), pbVar21 = extraout_A1, bVar27 &&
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
        pbVar21 = pbVar21 + 0x80;
        sVar15 = sVar15 + -1;
      } while (sVar15 != -1);
      return uVar4;
    }
    in_A0[0x62] = 8;
    sVar15 = 0x1c;
    if (in_A0[0x60] != 0) {
      sVar15 = 0x1e;
    }
    goto code_r0x0000b1a2;
  case 0xb:
  case 0x31:
  case 0x56:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x6716;
    goto code_r0x00013280;
  case 0xc:
  case 0x58:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
  case 0x5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
    while( true ) {
      puVar22 = unaff_A3 + 0x20;
      do {
        sVar15 = (short)uVar4;
        *(short *)in_A0 = sVar15;
        *(short *)in_A0 = unaff_D4w;
        *(short *)in_A0 = (short)unaff_D2 + sVar15;
        *(short *)in_A0 = unaff_D4w;
        unaff_A4 = puVar22 + 1;
        uRam00013220 = *puVar22;
        uVar10 = sVar15 + 4;
code_r0x0001983c:
        uVar4 = (uint)(unaff_D5w & uVar10);
        unaff_D7w = unaff_D7w - 1;
        puVar22 = unaff_A4;
      } while (unaff_D7w != 0xffff);
sub_19818:
      uVar4 = (uint)*(ushort *)unaff_A4;
      if (*(ushort *)unaff_A4 == 0) break;
      *(ushort *)unaff_A4 = 0;
      unaff_A3 = unaff_A4 + 1;
      unaff_D7w = (ushort)*unaff_A4;
      bVar27 = unaff_D7w == 0;
code_r0x00019822:
      if (bVar27) {
        return uVar4;
      }
    }
    return 0;
  case 0x10:
  case 0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x11:
    goto code_r0x0001a234;
  case 0x12:
  case 0x62:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
  case 100:
    *in_A0 = *in_A0 | '\x01' << (in_D1 & 7);
    bVar27 = false;
    objeto_acha_livre();
    if (!bVar27) {
      sub_103d0();
    }
    sub_103d0();
    uVar4 = sub_12b02();
    goto sub_092f0;
  case 0x16:
  case 0x6d:
  case 0x75:
  case 0xd6:
  case 0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
code_r0x00013224:
    in_A0[1] = in_A0[1] & 0xfb;
code_r0x0001322a:
    in_A0[0xe] = 0x23;
    in_A0[0xf] = 0xb6;
code_r0x00013230:
    unaff_D7w = 1;
    iVar17 = (int)*(short *)(in_A0 + 0x5c);
code_r0x00013238:
    bVar27 = (*(byte *)(iVar17 + 9) & 2) == 0;
    break;
  case 0x18:
  case 0x6f:
    anim_define_virado_ao_alvo();
    *(undefined1 *)(extraout_A0_07 + 0xd) = 1;
    uVar25 = 0;
    uVar26 = 0;
    if ((*(byte *)(extraout_A0_07 + 0x48) & 8) == 0) {
      uVar26 = *(char *)(extraout_A0_07 + 0x40) == '\0';
      uVar25 = 0;
      uVar4 = cria_arma_na_mao();
      if (!(bool)uVar26) {
        return uVar4;
      }
    }
    uVar4 = contato_troca_estado();
    if ((bool)uVar25) {
      return uVar4;
    }
    ponto_ao_lado_com_recuo();
    uVar4 = vai_ao_ponto();
    if (!(bool)uVar26) {
      *(undefined2 *)(extraout_A0_08 + 0x30) = 0x800;
      return uVar4;
    }
    cenario_colisao_le();
    if ((bool)uVar26) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
        *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
      }
      iVar17 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
      *(int *)(extraout_A0_02 + 0x18) = iVar17;
      bVar27 = iVar17 == 0;
      cenario_colisao_le();
      if (bVar27) {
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
    if ((char)unaff_D7w == '\x02') {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + 1;
    }
    if ((char)unaff_D7w == '\x03') {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_01 + 0x1c) == 0) || (*(int *)(extraout_A0_01 + 0x1c) < 0)) &&
          (iVar17 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar4 = sub_0ad18(), iVar17 = extraout_A0_05, unaff_D6w < 0xf1)) {
        uVar26 = *(int *)(iVar17 + 0x1c) == 0;
        if ((*(int *)(iVar17 + 0x1c) < 0) &&
           (uVar26 = *(int *)(iVar17 + 0x20) == 0, *(int *)(iVar17 + 0x20) < 0)) {
          uVar4 = sub_0ad30();
          iVar17 = extraout_A0_06;
          if (unaff_D6w == 0) goto LAB_00009f0a;
          uVar26 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar4 = colisao_com_objetos();
        iVar17 = extraout_A0_04;
        if ((bool)uVar26) {
          return uVar4;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar27 = true;
      }
      else {
        bVar27 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar27 = false;
        }
      }
      uVar4 = sub_0ad30();
      iVar17 = extraout_A0_03;
      if (bVar27) goto LAB_00009f1a;
      uVar26 = false;
      if (unaff_D6w != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar17 + 0x30) == '\a') {
      *(undefined2 *)(iVar17 + 0x30) = 0x100;
      return uVar4;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar17 + 0x30) = 0x700;
    return uVar4;
  case 0x19:
  case 0x1c:
  case 0x78:
  case 0x7d:
  case 0xe6:
    while( true ) {
      bVar12 = (byte)in_D1;
      bVar11 = (char)uVar4 + 5;
      uVar4 = (uint)bVar11;
      *(short *)(in_A0 + -2) = *(short *)(in_A0 + -2) + 6;
      bVar1 = (((char)unaff_D2 - bVar12) - (bVar12 | 0x60)) - (bVar12 | 0x70);
      in_A0[-3] = in_A0[-3] - 7;
      bVar13 = bVar12 | 0x70;
      bVar2 = bVar1 - bVar13;
      if (bVar13 <= bVar1 && bVar2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(ushort *)unaff_A3 = *(ushort *)unaff_A3 | 0x93c0;
      bVar1 = bVar2 - bVar11;
      if (bVar2 < bVar11) break;
      in_A0[-4] = -(bVar1 < bVar13 || (byte)(bVar1 - bVar13) == '\0');
      unaff_D2 = (uint)(byte)((bVar1 - bVar13) - (bVar12 | 0x70));
      in_A0 = in_A0 + -5;
      *in_A0 = *in_A0 - 3;
      in_D1 = in_D1 | 0xff9370;
      unaff_A3 = (uint *)((int)unaff_A3 + 2);
    }
    if (bVar1 == bVar11) {
      if (SBORROW1(bVar1 - bVar11,bVar11)) {
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(ushort *)(in_A0 + -5) = *(short *)(in_A0 + -5) - ((ushort)in_D1 | 0x93f0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1a:
    uVar4 = uVar4 - *(int *)(in_A0 + 0x10);
    if (-1 < (int)uVar4) goto LAB_00012abe;
    goto code_r0x00012abc;
  case 0x1b:
    unaff_D2 = CONCAT31((int3)(unaff_D2 >> 8),(byte)unaff_D2 - (CARRY2(uVar6,uVar6) + (char)uVar9));
  case 0x7a:
    *(uint *)(in_A0 + -8) = *(int *)(in_A0 + -8) - unaff_D2;
    in_A0 = in_A0 + -0xb;
    *(short *)in_A0 = *(short *)in_A0 - (short)unaff_D2;
code_r0x0001a234:
    iVar17 = 0x1321f;
code_r0x0001a236:
    in_A0 = in_A0 + -1;
    *in_A0 = *in_A0 - (char)unaff_D2;
code_r0x0001a23c:
code_r0x0001a23e:
    *(uint *)(in_A0 + (short)iVar17 * 8 + 0x25) =
         *(int *)(in_A0 + (short)iVar17 * 8 + 0x25) - unaff_D2;
    in_A0 = in_A0 + -4;
code_r0x0001a250:
    *(uint *)(in_A0 + (short)iVar17 * 8 + 0x29) =
         *(int *)(in_A0 + (short)iVar17 * 8 + 0x29) - unaff_D2;
    *(short *)in_A0 = *(short *)in_A0 - (short)unaff_D2;
    pbVar21 = in_A0 + -1;
    *pbVar21 = *pbVar21 - (char)unaff_D2;
    *(uint *)pbVar21 = *(int *)pbVar21 - unaff_D2;
    *(uint *)(in_A0 + -5) = *(int *)(in_A0 + -5) - unaff_D2;
    *unaff_A5 = *unaff_A5 - (char)unaff_D2;
    *(uint *)(unaff_A5 + -4) = *(int *)(unaff_A5 + -4) - unaff_D2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d:
    in_A0[0x1c] = 0;
    in_A0[0x1d] = 6;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    in_A0[0x5e] = 0;
    in_A0[0x5f] = 0;
    in_A0[0x60] = 0x20;
    in_A0[0x61] = 0;
    if ((*(ushort *)(in_A0 + 8) & 2) == 0) {
      *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
      *(int *)(in_A0 + 0x5e) = -*(int *)(in_A0 + 0x5e);
    }
    in_A0[0x37] = in_A0[0x37] & 0xfb;
    in_A0[0x5b] = 0;
    in_A0[0x30] = 6;
    *(short *)(in_A0 + 0x32) = *(short *)(in_A0 + 0x32) + -5;
    return (uint)*(ushort *)(in_A0 + 8);
  case 0x1e:
  case 0x7f:
  case 0x83:
  case 0x87:
  case 0x8b:
  case 0x8f:
  case 0xa0:
  case 0xac:
  case 0xb0:
  case 0xd9:
    *(uint *)(in_A0 + -4) = *(uint *)(in_A0 + -4) | 0x18317c;
    uVar4 = som_toca();
    iVar17 = (int)*(short *)(extraout_A0_16 + 0x50);
    *(byte *)(iVar17 + 1) = *(byte *)(iVar17 + 1) | 1;
    *(byte *)(iVar17 + 1) = *(byte *)(iVar17 + 1) & 0xfb;
    *(undefined1 *)(iVar17 + 10) = 0;
    return uVar4;
  case 0x21:
  case 0x82:
    goto code_r0x00013240;
  case 0x23:
  case 0xe9:
    break;
  case 0x24:
  case 0x2e:
  case 0xdf:
  case 0xea:
  case 0xf9:
    bVar27 = (byte)((byte)unaff_D2 | 0x37) == 0;
    goto code_r0x00013278;
  case 0x25:
  case 0x3b:
  case 0x3e:
  case 0x42:
  case 0x45:
  case 0x72:
  case 0xb6:
  case 0xe0:
  case 0xfa:
  case 0xfe:
    *in_A0 = *in_A0 | '\x01' << (in_D1 & 7);
    uVar4 = sub_103d0();
    if (*(char *)(extraout_A0_15 + 0x58) != '\x03') {
      return uVar4;
    }
    if (*(char *)(extraout_A0_15 + 0x40) == '\0') {
      _passos_fade = 0x40;
      saindo_da_fase = 1;
      return uVar4;
    }
    uVar4 = sub_12b02();
sub_092f0:
    _DAT_fffffb1e = _DAT_fffffb1e + -1;
    DAT_fffffa70 = DAT_fffffa70 + '\x01';
    DAT_fffffa68 = DAT_fffffa68 + -1;
    if (DAT_fffffa68 == '\0') {
      uVar4 = 0;
      DAT_fffffa61 = 0;
      _DAT_fffffa62 = 0;
      DAT_fffffa64 = 0;
    }
    DAT_fffffa6f = DAT_fffffa6f + -1;
    if (((DAT_fffffa05 & 8) != 0) && (_DAT_fffffb1e == 0)) {
      DAT_fffffa05 = 0;
      _onda_estado = 0;
    }
    return uVar4;
  case 0x27:
  case 0x3d:
  case 0x44:
  case 0x74:
  case 0xb8:
  case 0xe2:
  case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x28:
  case 0x3a:
  case 0x41:
  case 0x48:
  case 0x9a:
  case 0xb9:
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x29:
    uVar9 = sorteia();
    *(short *)(extraout_A1_00 + 0x18) = *(short *)(extraout_A1_00 + 0x18) - (uVar9 & 0x1f);
    uVar9 = sorteia();
    uVar9 = (uVar9 & 0x3f) - 0x10;
    if ((*(byte *)(extraout_A0_13 + 9) & 2) != 0) {
      *(undefined1 *)(extraout_A1_01 + 0x59) = 1;
      uVar9 = -uVar9;
    }
    *(short *)(extraout_A1_01 + 0x10) = uVar9 + *(short *)(extraout_A1_01 + 0x10);
    return (uint)uVar9;
  case 0x2a:
  case 0x37:
  case 0x5e:
  case 0xad:
  case 0xb7:
    *unaff_A2 = *unaff_A2 | 0x228;
    halt_baddata();
  case 0x2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2c:
    goto code_r0x0001983c;
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2f:
    goto code_r0x00019936;
  case 0x32:
  case 0x36:
  case 0x5d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
  case 0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x34:
  case 0x38:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
    goto code_r0x00019936;
  case 0x39:
  case 0x60:
    goto code_r0x00019822;
  case 0x3f:
  case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
  case 0x47:
    *(uint *)(unaff_A2 + -2) = uVar4 ^ *(uint *)(unaff_A2 + -2);
    goto code_r0x00013252;
  case 0x46:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
    if (*(ushort *)(in_A0 + 0x52) < 0x60) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0x8000;
      if (in_A0[0x61] != 0) {
        uVar5 = 0xffff8000;
      }
    }
    *(undefined4 *)(in_A0 + 0x20) = uVar5;
    if (*(ushort *)(in_A0 + 0x50) < 0xb0) {
      uVar9 = 0x24;
      in_A0[0x68] = 5;
      in_A0[0x30] = in_A0[0x30] + 1;
      if (in_A0[0x60] != 0) {
        uVar9 = 0x26;
      }
      goto sub_17a2e;
    }
    sVar15 = *(short *)(in_A0 + 0x28);
    if (sVar15 < 0x50) {
      uVar9 = sVar15 - 0x50;
    }
    else {
      uVar9 = sVar15 - 0x1f0;
      if (SBORROW2(sVar15,0x1f0) != (int)((uint)uVar9 << 0x10) < 0) goto LAB_0001775e;
    }
    *(ushort *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) - uVar9;
LAB_0001775e:
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar4 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0x6fffff < uVar4) {
      uVar4 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar4;
    uVar4 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar4) {
      uVar4 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar4;
    return uVar4;
  case 0x4b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4c:
    *in_A0 = *in_A0 | 0xa8;
    *in_A0 = *in_A0 | 2;
code_r0x00012abc:
    uVar4 = -uVar4;
LAB_00012abe:
    uVar8 = iRam00013234 - *(int *)(in_A0 + 0x14);
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
    }
    uVar3 = uVar4;
    if ((int)(uVar8 - uVar4) < 0) {
      uVar3 = uVar8;
      uVar8 = uVar4;
    }
    return uVar8 + (uVar3 * 3 >> 3);
  case 0x4d:
  case 0x71:
  case 0xb5:
    goto code_r0x0001322a;
  case 0x4e:
    puVar22 = unaff_A4 + 1;
    *unaff_A4 = *unaff_A4 | 0xf00132;
    in_A0[(short)uVar9 * 2 + 0x28] = in_A0[(short)uVar9 * 2 + 0x28] ^ '\x01' << (uVar9 & 7);
    goto code_r0x000132cc;
  case 0x4f:
    goto code_r0x00013310;
  case 0x50:
    *unaff_A6 = *unaff_A6 | 0x4e75;
    if (-1 < *(short *)(in_A0 + 0x24)) {
      uVar4 = 0x30;
      in_A0[0x1c] = 0;
      in_A0[0x1d] = 4;
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
      if (*(short *)(in_A0 + 0x58) < 0) {
        uVar4 = 0xffd0;
        *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
      }
      *(short *)(in_A0 + 0x10) = (short)uVar4 + *(short *)(in_A0 + 0x10);
      in_A0[0x24] = 0;
      in_A0[0x25] = 2;
      in_A0[0x26] = 0x80;
      in_A0[0x27] = 0;
      in_A0[0x62] = 0;
      in_A0[99] = 1;
      in_A0[100] = 0x20;
      in_A0[0x65] = 0;
      in_A0[10] = in_A0[10] + 1;
      in_A0[0x5b] = 2;
      return uVar4;
    }
    goto objeto_move;
  case 0x51:
    *(ushort *)unaff_A3 = *(ushort *)unaff_A3 | 0x4e75;
objeto_move:
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x62) + *(int *)(in_A0 + 0x24);
    *(int *)(in_A0 + 0x1c) = *(int *)(in_A0 + 0x5e) + *(int *)(in_A0 + 0x1c);
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
    *(uint *)(in_A0 + 0x18) = *(uint *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
    return *(uint *)(in_A0 + 0x24);
  case 0x5b:
    uRam0001324e = *unaff_A2;
    puVar20 = unaff_A2 + 2;
    uRam00013250 = unaff_A2[1];
    unaff_A2 = unaff_A2 + 3;
    uRam00013262 = *puVar20;
    uVar9 = uRam00013262 << 3;
    puRam0001324a = unaff_A4;
code_r0x00019936:
    uRam00013246 = *(undefined2 *)((short)uVar9 + 0x1998a);
    uRam00013242 = *(undefined2 *)((short)uVar9 + 0x1998c);
    uRam0001323e = *(undefined2 *)((short)uVar9 + 0x1998e);
    uRam0001323a = *(undefined2 *)((short)uVar9 + 0x19990);
    uRam00013224 = CONCAT22(uRam00013224._0_2_,*unaff_A2);
    uRam0001322e = unaff_A2[1];
    uRam00013220 = CONCAT22(unaff_A2[2],*unaff_A2);
    uRam00013232 = uRam0001322e;
    uVar4 = fase_expande_chunks();
    return uVar4;
  case 0x5f:
    goto code_r0x00013270;
  case 0x61:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x69:
    goto code_r0x0001a23c;
  case 0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6b:
  case 0xa6:
code_r0x00019c28:
    *(uint *)(in_A0 + -4) = *(uint *)(in_A0 + -4) | 0xa0;
    *(uint *)(in_A0 + -8) = *(uint *)(in_A0 + -8) | 0x40008;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6c:
    goto code_r0x0001a23e;
  case 0x70:
  case 0xb4:
    *(ushort *)((int)unaff_A4 + -0x1a) = uVar9;
    *(ushort *)((int)unaff_A4 + 0x1a) = uVar9 + 1;
    DAT_fffffa4f = 1;
    _DAT_fffffb4c = _DAT_fffffb4c + 2;
    return (uint)(ushort)(uVar9 + 1);
  case 0x77:
    *in_A0 = *in_A0 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
    if ((_jogadores_ativos != 0) && (_jogadores_ativos != 1)) {
      if (_jogadores_ativos != 2) {
        if (jogador2 != '\x01') goto LAB_00012a46;
        if (jogador1 == '\x01') {
          uVar4 = _DAT_ffffb810 - *(int *)(in_A0 + 0x10);
          iVar17 = _DAT_ffffb890 - *(int *)(in_A0 + 0x10);
          if ((int)uVar4 < 0) {
            uVar4 = -uVar4;
          }
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          if ((int)(uVar4 - iVar17) < 0) goto LAB_00012a46;
        }
      }
      in_A0[0x5c] = 0xb8;
      in_A0[0x5d] = 0x80;
      return uVar4;
    }
LAB_00012a46:
    in_A0[0x5c] = 0xb8;
    in_A0[0x5d] = 0;
    return uVar4;
  case 0x7b:
    unaff_A2[0x275d] = unaff_A2[0x275d] | 0x66c2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7e:
    *(ushort *)unaff_A3 = *(ushort *)unaff_A3 | 0x117c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x84:
    return uVar4;
  case 0x86:
  case 0x9d:
  case 0xaf:
  case 0xbd:
  case 0xcc:
  case 0xdc:
    goto LAB_00013244;
  case 0x89:
  case 0xb2:
    sVar15 = (ushort)*(byte *)(*(short *)(in_A0 + 0x5c) + 0x50) * 2;
    unaff_A2 = (ushort *)(*(short *)(sVar15 + 0x35060) + 0x35060);
    unaff_A3 = (uint *)(*(short *)(sVar15 + 0x35066) + 0x35060);
    uVar10 = (ushort)*(byte *)(*(short *)(in_A0 + 0x5c) + 10);
  case 0xba:
  case 0xbe:
  case 0xc9:
  case 0xf2:
    uVar9 = uVar10 * 2 + uVar9 * 8;
    sVar15 = *(short *)((int)unaff_A2 + (int)(short)uVar9);
    sVar14 = *(short *)((int)unaff_A3 + (int)(short)uVar9);
    if ((short)unaff_D7w < 0) {
      sVar15 = -sVar15;
    }
    *(short *)(in_A0 + 0x10) = sVar15 + *(short *)(in_A0 + 0x10);
    *(short *)(in_A0 + 0x18) = sVar14 + *(short *)(in_A0 + 0x18);
    return (uint)uVar9;
  case 0x8a:
  case 0xb3:
  case 0xbb:
  case 0xca:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0xc29;
    goto code_r0x00013280;
  case 0x8e:
  case 0x97:
  case 0xa3:
  case 0xa9:
  case 0xc1:
  case 0xf3:
  case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x91:
    uRam0001326c = *(undefined4 *)(in_A0 + 0x4c);
    uRam00013220 = CONCAT13(0x96,uRam00013220._1_3_);
    uRam0001322e = 0x225c;
    uRam0001328e = uVar16;
    in_A0[0x6e] = 0x32;
    in_A0[0x6f] = 0x20;
    sRam00013284 = *(short *)(in_A0 + 100);
    uRam00013220._1_3_ = CONCAT12(0xc,uRam00013220._2_2_);
    uRam00013224 = 0x2e8b4;
    uVar4 = anim_define_mesmo_mapa();
    return uVar4;
  case 0x92:
  case 0x99:
  case 0xbf:
    goto code_r0x0001327e;
  case 0x93:
  case 0xa4:
    *(ushort *)((int)unaff_A4 + -2) = *(ushort *)((int)unaff_A4 + -2) | 0x6028;
    if (in_A0[0x66] != 0) {
      in_A0[0x66] = 0;
      in_A0[0x37] = in_A0[0x37] | 2;
    }
    in_A0[0x1c] = 0xff;
    in_A0[0x1d] = 0xfb;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    in_A0[0x24] = 0xff;
    in_A0[0x25] = 0xfb;
    in_A0[0x26] = 0;
    in_A0[0x27] = 0;
    in_A0[99] = 2;
    in_A0[0x62] = 0x1e;
    in_A0[0x30] = 3;
    in_A0[0x67] = 0;
    in_A0[8] = 0;
    in_A0[9] = 8;
    if ((int)((uint)(ushort)(sRam00013230 - *(short *)(in_A0 + 0x10)) << 0x10) < 0) {
      in_A0[9] = in_A0[9] | 2;
      *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
    }
    if ((in_A0[0x66] & 4) != 0) {
      in_A0[9] = in_A0[9] ^ 2;
    }
    chefe_move();
    sVar15 = *(short *)(extraout_A0_17 + 8);
    in_A0 = extraout_A0_17;
code_r0x0000b1a2:
    iVar17 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(in_A0 + 8) = sVar15;
    in_A0[10] = 0;
    iVar17 = *(short *)(iVar17 + sVar15) + iVar17;
    pbVar21 = (byte *)(iVar17 + 1);
    in_A0[0xc] = *pbVar21;
    in_A0[0xd] = *pbVar21;
    uVar9 = *(ushort *)(iVar17 + 2);
    uVar4 = uVar9 & 0xffff7fff;
    pbVar21 = pbVar21 + (short)uVar4;
    if ((uVar9 & 0x8000) != 0) {
      pbVar21 = pbVar21 + 2;
    }
    in_A0[2] = *pbVar21;
    in_A0[3] = pbVar21[1];
    return uVar4;
  case 0x95:
    goto code_r0x00019c28;
  case 0x96:
  case 0x98:
  case 0xa8:
    if ((in_A0[9] & 2) != 0) {
      uVar9 = uVar9 + 2;
    }
sub_17a2e:
    *(ushort *)(in_A0 + 8) = uVar9;
    iVar17 = (int)*(short *)((short)uVar9 + 0x2ef62);
    in_A0[0xc] = *(byte *)(iVar17 + 0x2ef63);
    uVar4 = *(ushort *)(iVar17 + 0x2ef64) & 0xffff7fff;
    pbVar21 = (byte *)(iVar17 + 0x2ef63 + (int)(short)uVar4);
    if ((*(ushort *)(iVar17 + 0x2ef64) & 0x8000) != 0) {
      pbVar21 = pbVar21 + 2;
    }
    in_A0[2] = *pbVar21;
    in_A0[3] = pbVar21[1];
    return uVar4;
  case 0x9b:
  case 0xc5:
  case 0xe8:
    in_A0[4] = 0;
    in_A0[5] = 3;
    in_A0[6] = 0x46;
    in_A0[7] = 0x8a;
    sub_140ce();
    *(char *)(extraout_A0_14 + 10) = *(char *)(extraout_A0_14 + 10) + '\x02';
    uVar9 = *(ushort *)(extraout_A0_14 + 8) >> 1;
    uVar4 = *(int *)(*(short *)(extraout_A0_14 + 0x5c) + 0x10) - *(int *)(extraout_A0_14 + 0x10);
    if ((int)uVar4 < 0) {
      uVar9 = uVar9 | 1;
    }
    else {
      uVar9 = uVar9 & 0xfffe;
    }
    *(ushort *)(extraout_A0_14 + 8) = uVar9 * 2;
    return uVar4;
  case 0x9e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
    goto code_r0x0001a250;
  case 0xa7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaa:
    *(char *)unaff_A6 = *(char *)unaff_A6 - (char)unaff_D6w;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xab:
    goto code_r0x00013230;
  case 0xae:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xa8;
    *in_A0 = *in_A0 | 0x75;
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
    return uVar4;
  case 0xbc:
  case 0xc0:
  case 0xcb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc2:
  case 0xcd:
  case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc4:
  case 0xcf:
  case 0xe5:
    if (((-1 < (short)uVar9) && (uVar4 = sub_092d0(), !bVar27)) &&
       (cVar7 = *(char *)(extraout_A0_09 + 0x50) + -1, *(char *)(extraout_A0_09 + 0x50) = cVar7,
       cVar7 == '\0')) {
      sVar15 = *(short *)(*(short *)(extraout_A0_09 + 0x42) + 0x14);
      uVar9 = *(short *)(extraout_A0_09 + 0x14) + 0x10;
      uVar4 = (uint)uVar9;
      if ((((short)(sVar15 + -0x10) <= (short)uVar9) &&
          (uVar9 = *(short *)(extraout_A0_09 + 0x14) - 0x10, uVar4 = (uint)uVar9,
          (short)uVar9 < (short)(sVar15 + 0x10))) ||
         (*(short *)(extraout_A0_09 + 0x68) = -*(short *)(extraout_A0_09 + 0x68),
         (*(byte *)(extraout_A0_09 + 0x10) & 1) == 0)) {
        *(undefined2 *)(extraout_A0_09 + 0x30) = 0xc00;
        return uVar4;
      }
      *(undefined2 *)(extraout_A0_09 + 0x30) = 0x700;
    }
    return uVar4;
  case 0xc6:
  case 0xd1:
    puVar22 = unaff_A4;
code_r0x000132cc:
    *(ushort *)puVar22 = *(ushort *)puVar22 | 0x7e01;
    if ((bRam00013229 & 2) != 0) {
      unaff_D7w = 0xffff;
    }
    if (cRam00013270 == '\x02') {
      unaff_D7w = -unaff_D7w;
    }
    *(ushort *)(in_A0 + 0x58) = unaff_D7w;
    in_A0[0xe] = 0x23;
    in_A0[0xf] = 0xb6;
    anim_define_mesmo_mapa();
    *(char *)(extraout_A0_11 + 10) = *(char *)(extraout_A0_11 + 10) + '\x01';
    *(undefined1 *)(extraout_A0_11 + 0x5b) = 1;
    sub_095ce();
code_r0x00013310:
    sub_12aea();
    uVar4 = sub_15220();
    *(undefined4 *)(extraout_A0_12 + 0x20) = 0;
    *(undefined4 *)(extraout_A0_12 + 0x24) = 0xfff60000;
    *(undefined4 *)(extraout_A0_12 + 0x62) = 0x12000;
    *(undefined4 *)(extraout_A0_12 + 0x1c) = 0x40000;
    *(undefined4 *)(extraout_A0_12 + 0x5e) = 0x4000;
    if (*(short *)(extraout_A0_12 + 0x58) < 0) {
      *(int *)(extraout_A0_12 + 0x1c) = -*(int *)(extraout_A0_12 + 0x1c);
      *(int *)(extraout_A0_12 + 0x5e) = -*(int *)(extraout_A0_12 + 0x5e);
    }
    return uVar4;
  case 199:
  case 0xd2:
    goto code_r0x00013238;
  case 200:
    *unaff_A6 = 0x9500;
    *unaff_A6 = 0x968b;
    *unaff_A6 = 0x977f;
    _DAT_fffffc02 = 0x81;
    *unaff_A6 = 0x7340;
    *unaff_A6 = _DAT_fffffc02;
    _DAT_fffffc00 = 0x78000082;
    _DAT_00c00004 = 0x829401;
    _DAT_00a11100 = 0;
    if (_temporizador != 0) {
      _temporizador = _temporizador + -1;
    }
    _contador_quadros = _contador_quadros + 1;
    controles_le();
    plc_descomprime_vblank();
    if (((DAT_ffffff44 & 0x40) != 0) && (cVar7 = sub_10690(), cVar7 == '\0')) {
      som_driver_68k();
    }
    som_driver_68k();
    return in_stack_00000000;
  case 0xd5:
    bVar27 = (bVar11 | 9) == 0;
    break;
  case 0xd8:
    if ((DAT_fffffa05 & 0x40) != 0) {
      if ((bVar11 != 0) || ((byte)(in_A0[0x41] + 1) != DAT_fffff50f)) {
        DAT_fffff50f = in_A0[0x41];
      }
      if (bVar11 == 0) {
        _DAT_fffff502 = uVar16;
        return uVar4;
      }
      _DAT_fffff508 = uVar16;
      in_A0[0x40] = 0;
    }
    return uVar4;
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe7:
    puVar20 = (ushort *)(unaff_A5 + 4);
    *(undefined4 *)unaff_A5 = *(undefined4 *)unaff_A6;
    *puVar20 = _fase;
    *puVar20 = *puVar20 + 1;
    *(undefined4 *)(unaff_A5 + 6) = *(undefined4 *)(unaff_A6 + 2);
    *(undefined2 *)(unaff_A5 + 10) = _DAT_ffffffc6;
    pbVar21 = (byte *)0xffffff4a;
    sVar15 = 8;
    do {
      *pbVar21 = *pbVar21 & ~('\x01' << (uVar9 & 7));
      pbVar21 = pbVar21 + 0xc;
      sVar15 = sVar15 + -1;
    } while (sVar15 != -1);
    puVar22 = (uint *)0xffffff4a;
    puVar23 = (uint *)0xffffff56;
    sVar14 = 8;
    puVar24 = puVar23;
    sVar15 = sVar14;
    do {
      do {
        uVar4 = *puVar22;
        uVar8 = uVar4 & 0x3fffffff;
        uVar9 = *(ushort *)(puVar22 + 1);
        uVar5 = *(undefined4 *)((int)puVar22 + 6);
        uVar10 = *(ushort *)((int)puVar22 + 10);
        if ((uVar8 <= (*puVar23 & 0x3fffffff)) &&
           ((uVar8 != (*puVar23 & 0x3fffffff) ||
            ((uVar10 <= *(ushort *)((int)puVar23 + 10) &&
             ((uVar10 != *(ushort *)((int)puVar23 + 10) ||
              ((uVar6 = *(ushort *)(puVar23 + 1), uVar9 < uVar6 || uVar9 == uVar6 &&
               (uVar9 != uVar6)))))))))) {
          *puVar22 = *puVar23;
          puVar22[1] = puVar23[1];
          puVar22[2] = puVar23[2];
          *puVar23 = uVar4;
          *(ushort *)(puVar23 + 1) = uVar9;
          *(undefined4 *)((int)puVar23 + 6) = uVar5;
          *(ushort *)((int)puVar23 + 10) = uVar10;
        }
        puVar23 = puVar23 + 3;
        sVar14 = sVar14 + -1;
      } while (sVar14 != -1);
      puVar22 = puVar22 + 3;
      puVar23 = puVar24 + 3;
      sVar14 = sVar15 + -1;
      puVar24 = puVar23;
      sVar15 = sVar14;
    } while (sVar14 != -1);
    return uVar8;
  case 0xeb:
    goto sub_19818;
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
    do {
      do {
        mapa_calcula_endereco();
        uVar4 = mapa_monta_coluna();
        do {
          puVar20 = unaff_A6;
          unaff_A6 = puVar20 + 9;
          unaff_D7w = unaff_D7w - 1;
          if (unaff_D7w == 0xffff) {
            *(ushort *)unaff_A4 = 0;
            iVar17 = extraout_A1_02 + 0x46;
            sVar15 = *(short *)(extraout_A1_02 + 0x44);
            iVar18 = extraout_A1_02;
            do {
              if (*(char *)(iVar18 + 0xb2) != '\0') {
                return uVar4;
              }
              uVar9 = *(ushort *)(iVar17 + 0x10) ^ *(ushort *)(iVar17 + 0xe);
              uVar4 = uVar9 & 0xfffffff0;
              if ((uVar9 & 0xfff0) != 0) {
                mapa_calcula_endereco();
                uVar4 = mapa_monta_linha();
                iVar18 = extraout_A1_03;
              }
              iVar17 = iVar17 + 0x12;
              sVar15 = sVar15 + -1;
            } while (sVar15 != -1);
            return uVar4;
          }
          uVar9 = puVar20[0xf] ^ puVar20[0xe];
          uVar4 = uVar9 & 0xfffffff0;
        } while ((uVar9 & 0xfff0) == 0);
      } while ((puVar20[0xe] <= puVar20[0xf]) || (*(char *)(extraout_A1_02 + 0xb2) == '\0'));
    } while( true );
  case 0xf0:
    goto code_r0x00013252;
  case 0xf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
    do {
      puVar19 = (undefined4 *)(int)_DAT_ffffed82;
      *puVar19 = *(undefined4 *)((int)unaff_A3 + (int)unaff_D3w);
      *(ushort *)(puVar19 + 1) = unaff_A2[5];
      *(ushort *)((int)puVar19 + 6) = unaff_A2[6];
      _DAT_ffffed82 = _DAT_ffffed82 + 10;
      *(ushort *)(puVar19 + 2) = (unaff_A2[1] & 0xf8) * 0x10 + ((*unaff_A2 & 0x1f8) >> 2) | 0x4000;
      do {
        puVar20 = unaff_A2;
        unaff_A2 = puVar20 + 8;
        unaff_D7w = unaff_D7w - 1;
        if (unaff_D7w == 0xffff) {
          return uVar4;
        }
        bVar11 = *(byte *)((int)puVar20 + 0x1f);
        *(byte *)((int)puVar20 + 0x1f) = bVar11 & 0xfe;
      } while (((((bVar11 & 1) == 0) || (uVar9 = *unaff_A2, uVar9 == 0)) ||
               (uVar9 < (ushort)unaff_D2)) || (uVar10 <= uVar9));
      unaff_D2 = (uint)(ushort)(puVar20[0xc] * 4);
      unaff_D3w = puVar20[0xc] * 4 + (ushort)*(byte *)(puVar20 + 0xf) * 0x10;
      unaff_A3 = (uint *)0xff6600;
      _DAT_ffffed80 = _DAT_ffffed80 + 1;
    } while( true );
  case 0xf5:
    return uVar4;
  }
  if (bVar27) {
code_r0x00013240:
    unaff_D7w = 0xffff;
  }
LAB_00013244:
  *(ushort *)(in_A0 + 0x58) = unaff_D7w;
  anim_define_mesmo_mapa();
code_r0x00013252:
  sub_12aea();
  uVar4 = sub_15220();
  *(undefined4 *)(extraout_A0_10 + 0x20) = 0;
  *(undefined2 *)(extraout_A0_10 + 0x54) = 0x1e;
  *(undefined1 *)(extraout_A0_10 + 0x5b) = 1;
code_r0x00013270:
  return uVar4;
}

/* 0x13224  */
void sub_13224(void)

{
  undefined2 uVar1;
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  *(undefined2 *)(in_A0 + 0xe) = 0x23b6;
  uVar1 = 1;
  if ((*(byte *)(*(short *)(in_A0 + 0x5c) + 9) & 2) == 0) {
    uVar1 = 0xffff;
  }
  *(undefined2 *)(in_A0 + 0x58) = uVar1;
  anim_define_mesmo_mapa();
  sub_12aea();
  sub_15220();
  *(undefined4 *)(extraout_A0 + 0x20) = 0;
  *(undefined2 *)(extraout_A0 + 0x54) = 0x1e;
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  return;
}

/* 0x13272  */
void sub_13272(void)

{
  byte bVar1;
  short sVar2;
  int in_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x37);
  *(byte *)(in_A0 + 0x37) = bVar1 & 0xfb;
  if (((bVar1 & 4) == 0) &&
     (sVar2 = *(short *)(in_A0 + 0x54) + -1, *(short *)(in_A0 + 0x54) = sVar2, sVar2 != 0)) {
    if (*(char *)(*(short *)(in_A0 + 0x5c) + 0x7d) == '\x06') {
      *(undefined1 *)(in_A0 + 0x5b) = 0;
      *(undefined1 *)(in_A0 + 0x30) = 0xd;
      return;
    }
    if (*(char *)(*(short *)(in_A0 + 0x5c) + 0x7d) == '\x02') {
      return;
    }
  }
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 5;
  return;
}

/* 0x132B2 mrx_levado_no_suplex */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000132c6) overlaps instruction at (ram,0x000132c4)
    */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x0001178a) */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */
uint mrx_levado_no_suplex(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char extraout_D1b;
  uint in_D1;
  uint extraout_D1;
  uint extraout_D1_00;
  ushort extraout_D1w;
  undefined2 uVar4;
  undefined3 uVar5;
  uint unaff_D2;
  undefined4 uVar6;
  byte bVar7;
  ushort uVar9;
  undefined4 unaff_D3;
  undefined4 uVar8;
  undefined2 uVar10;
  byte bVar11;
  byte bVar12;
  uint unaff_D4;
  short sVar13;
  short sVar14;
  ushort unaff_D5w;
  byte bVar15;
  byte bVar16;
  char cVar17;
  ushort unaff_D6w;
  byte bVar20;
  ushort uVar19;
  undefined4 uVar18;
  ushort uVar22;
  uint unaff_D7;
  undefined4 uVar21;
  short sVar23;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  ushort *extraout_A0_03;
  ushort *extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  ushort *in_A0;
  int extraout_A0_07;
  ushort *extraout_A0_08;
  ushort *extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  ushort *extraout_A0_12;
  ushort *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  undefined2 extraout_A0w;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  ushort *extraout_A0_25;
  ushort *extraout_A0_26;
  ushort *extraout_A0_27;
  int extraout_A0_28;
  ushort *extraout_A0_29;
  ushort *extraout_A0_30;
  ushort *extraout_A0_31;
  int extraout_A0_32;
  int extraout_A0_33;
  ushort *extraout_A0_34;
  ushort *extraout_A0_35;
  undefined4 *extraout_A0_36;
  ushort *extraout_A0_37;
  undefined1 *puVar24;
  int *piVar25;
  byte *pbVar26;
  byte *extraout_A1;
  int extraout_A1_00;
  undefined1 *extraout_A1_01;
  int extraout_A1_02;
  uint *puVar27;
  uint *extraout_A1_03;
  undefined1 *extraout_A1_04;
  int extraout_A1_05;
  int extraout_A1_06;
  ushort *extraout_A1_07;
  undefined4 *extraout_A1_08;
  undefined1 *puVar28;
  int extraout_A1_09;
  int extraout_A1_10;
  uint *unaff_A2;
  undefined4 *puVar29;
  ushort *puVar30;
  uint *unaff_A3;
  int iVar31;
  uint *puVar32;
  uint *puVar33;
  undefined4 *puVar34;
  uint *unaff_A4;
  ushort *puVar35;
  ushort *puVar36;
  short *psVar37;
  byte *unaff_A5;
  uint *puVar38;
  uint *puVar39;
  char *pcVar40;
  ushort *unaff_A6;
  uint *puVar41;
  uint *puVar42;
  bool bVar43;
  undefined1 uVar44;
  bool bVar45;
  bool bVar46;
  uint in_stack_00000000;
  
  puVar27 = (uint *)0x132ba;
estado_despacha_rel_B:
  uVar22 = (ushort)*(byte *)((int)in_A0 + 0x5b);
  bVar46 = CARRY2(uVar22,uVar22);
  uVar22 = *(ushort *)((int)puVar27 + (int)(short)(uVar22 * 2));
  uVar2 = (uint)uVar22;
  bVar43 = (short)uVar22 < 0;
  bVar45 = uVar22 == 0;
  bVar12 = (byte)unaff_D2;
  uVar4 = (undefined2)(unaff_D2 >> 0x10);
  bVar20 = (byte)uVar22;
  uVar19 = (ushort)puVar27;
  bVar16 = (byte)unaff_D3;
  puVar30 = in_A0;
  puVar34 = (undefined4 *)register0x0000003c;
  switch((byte *)((int)puVar27 + (int)(short)uVar22)) {
  case (byte *)0xb2ba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xc888:
    if (*(char *)(in_A0 + 0x2c) != '\0') {
      in_A0[8] = 0x58;
      *(undefined1 *)(in_A0 + 0x18) = 2;
    }
    return uVar2;
  case (byte *)0xc8a2:
    if (bVar45) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    return uVar2;
  case (byte *)0xe2e2:
    uVar44 = false;
    if (bVar45) {
      anim_define_virado_ao_alvo();
      *(undefined1 *)(extraout_A0 + 10) = 1;
      *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
      cVar17 = *(char *)((short)(_contador_quadros & 3) + 0xe322);
      *(char *)(extraout_A0 + 0x50) = cVar17;
      bVar43 = cVar17 < '\0';
      uVar44 = cVar17 == '\0';
    }
    uVar2 = contato_troca_estado();
    if (((!bVar43) && (uVar2 = mede_alcance_22(), (bool)uVar44)) &&
       (cVar17 = *(char *)(extraout_A0_00 + 0x50) + -1, *(char *)(extraout_A0_00 + 0x50) = cVar17,
       cVar17 == '\0')) {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0xb00;
    }
    return uVar2;
  case (byte *)0xe45c:
    bVar20 = *(byte *)((int)in_A0 + -1) | 0x40;
    *(byte *)((int)in_A0 + -1) = bVar20;
    if ((bVar20 == 0 || (int)((uint)bVar20 << 0x18) < 0) &&
       (*(short *)((int)in_A0 + 0x67) = -*(short *)((int)in_A0 + 0x67),
       (*(byte *)((int)in_A0 + 0xf) & 1) != 0)) {
      *(undefined2 *)((int)in_A0 + 0x2f) = 0x700;
      return uVar2;
    }
    *(undefined2 *)((int)in_A0 + 0x2f) = 0xc00;
    return uVar2;
  case (byte *)0xe4c8:
    if (bVar45) {
      in_A0[0x18] = 0x100;
    }
    return uVar2;
  case (byte *)0x10422:
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    *puVar27 = in_D1;
    return uVar2;
  case (byte *)0x10462:
    *unaff_A2 = *puVar27;
    unaff_A2[1] = puVar27[1];
    unaff_A2[2] = puVar27[2];
    unaff_A2[3] = puVar27[3];
    unaff_A2[4] = puVar27[4];
    unaff_A2[5] = puVar27[5];
    unaff_A2[6] = puVar27[6];
    unaff_A2[7] = puVar27[7];
    unaff_A2[8] = puVar27[8];
    unaff_A2[9] = puVar27[9];
    unaff_A2[10] = puVar27[10];
    unaff_A2[0xb] = puVar27[0xb];
    unaff_A2[0xc] = puVar27[0xc];
    unaff_A2[0xd] = puVar27[0xd];
    unaff_A2[0xe] = puVar27[0xe];
    unaff_A2[0xf] = puVar27[0xf];
    unaff_A2[0x10] = puVar27[0x10];
    unaff_A2[0x11] = puVar27[0x11];
    unaff_A2[0x12] = puVar27[0x12];
    unaff_A2[0x13] = puVar27[0x13];
    unaff_A2[0x14] = puVar27[0x14];
    unaff_A2[0x15] = puVar27[0x15];
    unaff_A2[0x16] = puVar27[0x16];
    unaff_A2[0x17] = puVar27[0x17];
    unaff_A2[0x18] = puVar27[0x18];
    return uVar2;
  case (byte *)0x1153a:
    do {
      puVar30 = (ushort *)*unaff_A4;
      uVar22 = *(ushort *)(unaff_A4 + 1);
      puVar27 = unaff_A4 + 2;
      uVar19 = *(ushort *)((int)unaff_A4 + 6);
      unaff_A4 = (uint *)((int)unaff_A4 + 10);
      uVar2 = CONCAT22(*(ushort *)puVar27,3);
      do {
        *unaff_A3 = uVar2;
        puVar35 = puVar30;
        uVar9 = uVar22;
        do {
          puVar30 = puVar35 + 1;
          *(ushort *)unaff_A2 = *puVar35;
          uVar9 = uVar9 - 1;
          puVar35 = puVar30;
        } while (uVar9 != 0xffff);
        uVar2 = unaff_D4 * 0x40 + uVar2;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0xffff);
      uVar22 = (short)unaff_D7 - 1;
      unaff_D7 = (uint)uVar22;
    } while (uVar22 != 0xffff);
    return uVar2;
  case (byte *)0x12836:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x129b6:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x28;
    *(byte *)((int)unaff_A4 + -2) = *(byte *)((int)unaff_A4 + -2) | 0x80;
    *(uint *)(in_A0 + 0x12) = uVar2;
    break;
  case (byte *)0x12a92:
code_r0x00012a92:
LAB_00012a94:
    uVar22 = *(short *)(puVar27 + 4) - puVar30[8];
    if ((int)((uint)uVar22 << 0x10) < 0) {
      uVar22 = -uVar22;
    }
    return (uint)uVar22;
  case (byte *)0x132b0:
    return uVar2;
  case (byte *)0x132b7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x132ba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x132bb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x132bc:
    *unaff_A4 = *unaff_A4 | 0xf00132;
    *(byte *)(in_A0 + (short)uVar22 + 0x14) =
         *(byte *)(in_A0 + (short)uVar22 + 0x14) ^ '\x01' << (uVar22 & 7);
    unaff_A4 = unaff_A4 + 1;
    goto code_r0x000132cc;
  case (byte *)0x132bd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x132be:
    goto code_r0x000132c8;
  case (byte *)0x132bf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x132c0:
code_r0x000132c8:
code_r0x000132cc:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x7e01;
    goto code_r0x000132d0;
  case (byte *)0x132c3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x132c4:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    goto code_r0x000132ca;
  case (byte *)0x132c8:
    goto code_r0x000132c8;
  case (byte *)0x132ca:
    goto code_r0x000132ca;
  case (byte *)0x132d2:
    bVar45 = (byte)((byte)in_D1 | 9) == 0;
    goto code_r0x000132d6;
  case (byte *)0x132d4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x132d6:
    goto code_r0x000132d6;
  case (byte *)0x132d8:
    goto code_r0x000132d8;
  case (byte *)0x132da:
    goto LAB_000132da;
  case (byte *)0x132de:
    *in_A0 = *in_A0 | 0x6602;
    goto code_r0x000132e2;
  case (byte *)0x132ea:
    *(undefined4 *)((int)puVar27 + (short)unaff_D7 + 0x1c) =
         *(undefined4 *)((int)unaff_A6 + (short)uVar22 + 0xe);
    goto code_r0x000132f4;
  case (byte *)0x132ec:
    goto code_r0x000132ec;
  case (byte *)0x132f1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1330a:
    goto code_r0x0001330a;
  case (byte *)0x1330e:
    goto code_r0x0001330a;
  case (byte *)0x13312:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13314:
code_r0x00013314:
code_r0x00013316:
    *(undefined4 *)((int)register0x0000003c + -4) = 0x1331e;
    uVar2 = sub_15220();
    extraout_A0_08[0x10] = 0;
    extraout_A0_08[0x11] = 0;
    extraout_A0_08[0x12] = 0xfff6;
    extraout_A0_08[0x13] = 0;
    extraout_A0_08[0x31] = 1;
    extraout_A0_08[0x32] = 0x2000;
    extraout_A0_08[0xe] = 4;
    extraout_A0_08[0xf] = 0;
    extraout_A0_08[0x2f] = 0;
    extraout_A0_08[0x30] = 0x4000;
    puVar30 = extraout_A0_08;
    if ((short)extraout_A0_08[0x2c] < 0) {
code_r0x0001334c:
      *(int *)(puVar30 + 0xe) = -*(int *)(puVar30 + 0xe);
      *(int *)(puVar30 + 0x2f) = -*(int *)(puVar30 + 0x2f);
    }
    return uVar2;
  case (byte *)0x13315:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13316:
    goto code_r0x00013316;
  case (byte *)0x13318:
    *in_A0 = *in_A0 | 0x4eba;
code_r0x0001331c:
    register0x0000003c = (BADSPACEBASE *)&stack0xfffffffe;
    goto code_r0x00013316;
  case (byte *)0x1331c:
    goto code_r0x0001331c;
  case (byte *)0x13342:
    uVar2 = (uint)(byte)-(bVar20 + bVar46);
    *unaff_A6 = *unaff_A6 | 0x4a68;
    puVar30 = in_A0 + 1;
    *in_A0 = *in_A0 | 0x6a08;
    goto code_r0x0001334c;
  case (byte *)0x13356:
    if ((short)in_A0[0x12] < 0) {
      *(int *)(in_A0 + 0x12) = *(int *)(in_A0 + 0x31) + *(int *)(in_A0 + 0x12);
      *(int *)(in_A0 + 0xe) = *(int *)(in_A0 + 0x2f) + *(int *)(in_A0 + 0xe);
      break;
    }
    uVar2 = 0x30;
    uVar22 = 0x30;
    in_A0[0xe] = 4;
    in_A0[0xf] = 0;
    if (-1 < (short)in_A0[0x2c]) goto LAB_00013374;
    goto code_r0x0001336e;
  case (byte *)0x13362:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x68;
    *in_A0 = *in_A0 | 0x6a06;
    in_A0 = in_A0 + 1;
code_r0x0001336e:
    uVar2 = (uint)(ushort)-uVar22;
    *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
LAB_00013374:
    in_A0[8] = (short)uVar2 + in_A0[8];
    in_A0[0x12] = 2;
    in_A0[0x13] = 0x8000;
    in_A0[0x31] = 1;
    in_A0[0x32] = 0x2000;
    *(char *)(in_A0 + 5) = *(char *)(in_A0 + 5) + '\x01';
    *(undefined1 *)((int)in_A0 + 0x5b) = 2;
    return uVar2;
  case (byte *)0x133aa:
    if ((short)in_A0[0xc] < 0xa8) {
      *(int *)(in_A0 + 0x12) = *(int *)(in_A0 + 0x31) + *(int *)(in_A0 + 0x12);
    }
    else {
      in_A0[0xc] = 0xa8;
      in_A0[0xd] = 0;
      treme_a_tela();
      extraout_A0_09[0x12] = 0xfffd;
      extraout_A0_09[0x13] = 0;
      extraout_A0_09[0x2a] = 0;
      *(undefined1 *)((int)extraout_A0_09 + 0x5b) = 3;
      in_A0 = extraout_A0_09;
    }
    break;
  case (byte *)0x133b5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x133ec:
    uVar2 = sub_1296a();
    if (*(short *)(extraout_A0_10 + 0x54) == 0x1e) {
      uVar2 = sub_095e8();
      uVar22 = *(ushort *)(extraout_A0_11 + 0x32);
      uVar19 = uVar22 - 4;
      *(ushort *)(extraout_A0_11 + 0x32) = uVar19;
      if (uVar19 == 0 || SBORROW2(uVar22,4) != (int)((uint)uVar19 << 0x10) < 0) {
        *(undefined1 *)(extraout_A0_11 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_11 + 0x30) = 0xe;
        return uVar2;
      }
      uVar2 = *(int *)(extraout_A0_11 + 0x1c) >> 1;
      *(uint *)(extraout_A0_11 + 0x1c) = uVar2;
      *(undefined2 *)(extraout_A0_11 + 0x54) = 5;
      *(undefined1 *)(extraout_A0_11 + 0x5b) = 4;
    }
    return uVar2;
  case (byte *)0x1342a:
    uVar22 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar22;
    if (uVar22 == 0) {
      *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) & 0xfb;
      *(undefined1 *)((int)in_A0 + 0x5b) = 1;
      *(undefined1 *)(in_A0 + 0x18) = 0;
      return uVar2;
    }
    break;
  case (byte *)0x134e2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13ae3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13b62:
    return uVar2;
  case (byte *)0x13ee2:
    if (*(byte *)puVar27 == 1) {
      in_A0[0x2e] = uVar19;
    }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8),
                                                          (char)(unaff_D7 & 0xffff) + -1) * 2) +
                                 0x13efc) + 0x13efc))();
    return uVar2;
  case (byte *)0x13ee3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13f22:
    *(byte *)((int)in_A0 + (int)(short)uVar22) = *(byte *)((int)in_A0 + (int)(short)uVar22) | 0xa8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x142e3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x143fa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x14423:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x14436:
    goto sub_14436;
  case (byte *)0x15058:
    break;
  case (byte *)0x151be:
    *in_A0 = *in_A0 | 0x4efa;
    *unaff_A6 = *unaff_A6 | 0x5368;
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x6654;
    *(undefined1 *)(in_A0 + 6) = 3;
    in_A0[8] = 0x2343;
    in_A0[0x13] = 0xfffc;
    in_A0[0x14] = 0;
    in_A0[0x32] = 0;
    in_A0[0x33] = 0x8000;
    in_A0[0xf] = 6;
    in_A0[0x10] = 0;
    in_A0[0x30] = 0;
    in_A0[0x31] = 0x2000;
    if ((in_A0[5] & 2) == 0) {
      *(int *)(in_A0 + 0xf) = -*(int *)(in_A0 + 0xf);
      *(int *)(in_A0 + 0x30) = -*(int *)(in_A0 + 0x30);
    }
    *(byte *)((int)in_A0 + 0x39) = *(byte *)((int)in_A0 + 0x39) & 0xfb;
    *(undefined1 *)((int)in_A0 + 0x5d) = 0;
    *(undefined1 *)(in_A0 + 0x19) = 6;
    in_A0[0x1a] = in_A0[0x1a] - 5;
    return (uint)in_A0[5];
  case (byte *)0x152ba:
    DAT_fffffa79 = 1;
    bVar20 = *(byte *)(in_A0 + 0x20);
    if ((bVar20 & 0xf) == 0) {
      sub_1572a();
      *(undefined2 *)(extraout_A0_24 + 0x54) = 0x14;
      *(undefined1 *)(extraout_A0_24 + 0x5b) = 1;
      register0x0000003c = (BADSPACEBASE *)&stack0xfffffffc;
      puVar30 = (ushort *)(int)*(short *)(extraout_A0_24 + 0x50);
code_r0x000152f8:
      *(byte *)((int)puVar30 + 1) = *(byte *)((int)puVar30 + 1) & 0xfa;
      puVar30[7] = 0x225c;
      *(undefined4 *)((int)register0x0000003c + -4) = 0x15312;
      anim_define_mesmo_mapa();
      *(undefined4 *)register0x0000003c = 0x1531a;
      sub_1566e();
      uVar22 = extraout_A0_25[0x28];
      pbVar26 = (byte *)((short)uVar22 + 9);
      *pbVar26 = *pbVar26 & 0xfd;
      puVar30 = extraout_A0_25;
      if ((*(byte *)((int)extraout_A0_25 + 9) & 2) != 0) {
        pbVar26 = (byte *)((short)uVar22 + 9);
        *pbVar26 = *pbVar26 | 2;
      }
LAB_00015332:
      iVar31 = (int)(short)puVar30[0x28];
      *(undefined4 *)(iVar31 + 0x10) = *(undefined4 *)(puVar30 + 8);
      *(undefined4 *)(iVar31 + 0x14) = *(undefined4 *)(puVar30 + 10);
      *(undefined4 *)(iVar31 + 0x18) = *(undefined4 *)(puVar30 + 0xc);
      *(short *)(iVar31 + 0x10) = sRam0003505c + *(short *)(iVar31 + 0x10);
      *(short *)(iVar31 + 0x18) = sRam0003505e + *(short *)(iVar31 + 0x18);
      return 8;
    }
    in_A0[0x2a] = 0x50;
    *(undefined1 *)((int)in_A0 + 0x5b) = 4;
    iVar31 = -0xf4;
    bVar12 = *(byte *)((int)in_A0 + 0x69);
    *(byte *)((int)in_A0 + 0x69) = bVar12 & 0xfe;
    if ((bVar12 & 1) == 0) {
      if (in_A0[0x2e] == 0xb800) goto pontos_soma;
    }
    else {
      bVar12 = *(byte *)(in_A0 + 0x35);
      *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
      if ((bVar12 & 1) == 0) goto pontos_soma;
    }
    iVar31 = -0xec;
pontos_soma:
    pcVar40 = (char *)(iVar31 + -1);
    *pcVar40 = *pcVar40 + cRam00010e05;
    bcdAdjust(*pcVar40);
    pcVar40 = (char *)(iVar31 + -2);
    *pcVar40 = *pcVar40 + cRam00010e04;
    bcdAdjust(*pcVar40);
    pcVar40 = (char *)(iVar31 + -3);
    *pcVar40 = *pcVar40 + cRam00010e03;
    bcdAdjust(*pcVar40);
    return bVar20 & 0xffffff0f;
  case (byte *)0x152e2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x153fa:
    *(undefined1 *)((int)in_A0 + 0x5b) = 5;
    return uVar2;
  case (byte *)0x15436:
    return uVar22 | 1;
  case (byte *)0x15522:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x15670:
code_r0x00015672:
    unaff_D6w = (ushort)unaff_D7;
    unaff_D7 = unaff_D7 >> 0x10;
    uVar22 = in_A0[0xe];
code_r0x0001567a:
    uVar19 = in_A0[0x10];
    uVar2 = (uint)(unaff_D6w ^ uVar22);
    if (((unaff_D6w ^ uVar22) & 0x8000) != 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      uVar2 = sub_156e0();
      in_A0 = extraout_A0_27;
      uVar19 = extraout_D1w;
    }
    if ((((ushort)unaff_D7 ^ uVar19) & 0x8000) != 0) {
      *(int *)(in_A0 + 0x10) = -*(int *)(in_A0 + 0x10);
    }
    return uVar2;
  case (byte *)0x16401:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x16436:
    in_A0[8] = in_A0[8] - 2;
    cVar17 = *(char *)(in_A0 + 0x31) + -1;
    *(char *)(in_A0 + 0x31) = cVar17;
    if (cVar17 == '\0') {
      if (*(byte *)(in_A0 + 0x33) == 0) {
        bVar43 = in_A0[4] < 10;
        bVar46 = in_A0[4] == 10;
code_r0x00016476:
        if (bVar43 || bVar46) {
          *(undefined1 *)(puVar30 + 0x18) = 1;
          uVar22 = 0;
        }
        else {
sub_1647a:
          *(undefined1 *)(puVar30 + 0x33) = 0;
          *(undefined1 *)(puVar30 + 0x18) = 5;
          if ((short)puVar30[0x19] < 1) {
            *(undefined1 *)(puVar30 + 0x31) = 0x6e;
            if ((DAT_fffffa05 & 0x40) == 0) {
              return uVar2;
            }
code_r0x000164a6:
            if (*(char *)((int)puVar30 + 0x5d) != '\0') {
              if (0 < *(short *)((short)puVar30[0x2f] + 0x32)) {
                return uVar2;
              }
              if (*(char *)(puVar30 + 0x2c) != '\0') {
                return uVar2;
              }
              *(undefined1 *)((short)puVar30[0x2f] + 0x58) = 1;
            }
            if (jogador1 != '\0') {
              uRamffffb87d = 5;
            }
            if (jogador2 != '\0') {
              uRamffffb8fd = 5;
            }
            _onda_estado = 0xc;
            pbVar26 = &objetos;
            sVar23 = 0x1f;
            do {
              uVar2 = (uint)*pbVar26;
              if ((((*pbVar26 != 0) && ((pbVar26[1] & 1) == 0)) &&
                  (bVar46 = *(short *)(pbVar26 + 0xe) == 0, !bVar46)) &&
                 (((uVar2 = sub_09350(), pbVar26 = extraout_A1, bVar46 &&
                   ((extraout_A1[0x48] & 0x80) == 0)) && (extraout_A1[0x30] != 6)))) {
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
              pbVar26 = pbVar26 + 0x80;
              sVar23 = sVar23 + -1;
            } while (sVar23 != -1);
            return uVar2;
          }
          *(undefined1 *)(puVar30 + 0x31) = 8;
          uVar22 = 0x1c;
        }
sub_1588a:
        if (*(char *)(puVar30 + 0x30) != '\0') {
          uVar22 = uVar22 | 2;
        }
      }
      else {
        *(undefined1 *)(in_A0 + 0x18) = 4;
        if ((*(byte *)(in_A0 + 0x33) & 2) == 0) {
          uVar22 = 0x10;
        }
        else {
          uVar22 = 0xc;
        }
        if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
          uVar22 = uVar22 | 2;
        }
      }
      iVar31 = *(int *)((short)((*(byte *)puVar30 - 0x55) * 4) + 0x158b4);
      puVar30[4] = uVar22;
      *(undefined1 *)(puVar30 + 5) = 0;
      iVar31 = *(short *)(iVar31 + (short)uVar22) + iVar31;
      puVar28 = (undefined1 *)(iVar31 + 1);
      *(undefined1 *)(puVar30 + 6) = *puVar28;
      *(undefined1 *)((int)puVar30 + 0xd) = *puVar28;
      uVar22 = *(ushort *)(iVar31 + 2);
      uVar2 = uVar22 & 0xffff7fff;
      puVar28 = puVar28 + (short)uVar2;
      if ((uVar22 & 0x8000) != 0) {
        puVar28 = puVar28 + 2;
      }
      *(undefined1 *)(puVar30 + 1) = *puVar28;
      *(undefined1 *)((int)puVar30 + 3) = puVar28[1];
      return uVar2;
    }
    goto chefe_move;
  case (byte *)0x16522:
    uVar22 = *(ushort *)((int)unaff_A2 + -2) | 0x6704;
    *(ushort *)((int)unaff_A2 + -2) = uVar22;
    if (uVar22 == 0) {
      return uVar2;
    }
    if ((in_A0[0x31] & 0x200) != 0) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfe;
    }
    return uVar2;
  case (byte *)0x170e2:
    return uVar2;
  case (byte *)0x172ba:
    *(byte *)(puVar27 + 0x1f) = 0;
    if ((short)unaff_D7 == 1) {
      *(byte *)((int)puVar27 + 0x7d) = 1;
    }
    if ((char)unaff_D7 == '\x02') {
      *(undefined1 *)((int)in_A0 + 0x7b) = 0xb;
      in_A0[0x12] = 0xfff5;
      in_A0[0x10] = 4;
      uVar2 = -(*(int *)(in_A0 + 0xe) >> 3);
      *(int *)(in_A0 + 0xe) = -(*(int *)(in_A0 + 0xe) >> 3);
      *(undefined1 *)(in_A0 + 0x18) = 3;
      sVar23 = 2;
      pcVar40 = &som_fila;
      do {
        if (*pcVar40 == -0x49) {
          return uVar2;
        }
        sVar23 = sVar23 + -1;
        pcVar40 = pcVar40 + 1;
      } while (sVar23 != -1);
      sVar23 = 2;
      pcVar40 = &som_fila;
      do {
        if (*pcVar40 == '\0') {
          *pcVar40 = -0x49;
          return uVar2;
        }
        pcVar40 = pcVar40 + 1;
        sVar23 = sVar23 + -1;
      } while (sVar23 != -1);
      return uVar2;
    }
    iVar31 = 0x7000;
    if (in_A0[4] == 0x40) {
      iVar31 = -0x7000;
    }
    *(int *)(in_A0 + 0xe) = iVar31 + *(int *)(in_A0 + 0xe);
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x10) + -0x3000;
    cVar17 = *(char *)((int)in_A0 + 0x6b) + -1;
    *(char *)((int)in_A0 + 0x6b) = cVar17;
    if (cVar17 == '\0') {
      sub_17a94();
      sub_17b2c();
      *(undefined2 *)(extraout_A0_33 + 0x52) = *(undefined2 *)(extraout_A1_05 + 0x14);
      *(undefined4 *)(extraout_A0_33 + 0x1c) = 0;
      *(undefined4 *)(extraout_A0_33 + 0x20) = 0;
      *(char *)(extraout_A0_33 + 0x30) = *(char *)(extraout_A0_33 + 0x30) + '\x01';
      som_toca();
      in_A0 = extraout_A0_34;
    }
    goto chefe_move;
  case (byte *)0x176b4:
    cVar17 = *(char *)(in_A0 + 0x34) + -1;
    *(char *)(in_A0 + 0x34) = cVar17;
    if (cVar17 == '\0') {
      uVar22 = 0x28;
      *(undefined1 *)(in_A0 + 0x34) = 5;
      goto sub_176c4;
    }
sub_17744:
    uVar22 = puVar30[0x14];
    in_A0 = puVar30;
    if ((short)uVar22 < 0x50) {
      uVar19 = uVar22 - 0x50;
    }
    else {
      uVar19 = uVar22 - 0x1f0;
      if (SBORROW2(uVar22,0x1f0) != (int)((uint)uVar19 << 0x10) < 0) goto chefe_move;
    }
    puVar30[8] = puVar30[8] - uVar19;
chefe_move:
    *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
    uVar2 = *(int *)(in_A0 + 10) + *(int *)(in_A0 + 0x10);
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    else if (0x6fffff < uVar2) {
      uVar2 = 0x700000;
    }
    *(uint *)(in_A0 + 10) = uVar2;
    uVar2 = *(int *)(in_A0 + 0xc) + *(int *)(in_A0 + 0x12);
    if (*(uint *)(in_A0 + 0x26) < uVar2) {
      uVar2 = *(uint *)(in_A0 + 0x26);
    }
    *(uint *)(in_A0 + 0xc) = uVar2;
    return uVar2;
  case (byte *)0x176fa:
    uVar2 = in_D1 << 0x10 | in_D1 >> 0x10;
    if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
      uVar2 = -uVar2;
    }
    *(uint *)(in_A0 + 0xe) = uVar2;
    uVar22 = in_A0[0x28] >> 1;
    if (uVar22 == 0) {
      uVar22 = 1;
    }
    uVar2 = (((uint)in_A0[0x29] << 8) / (uint)(int)(short)uVar22 & 0xffff) << 8;
    if (0x5ffff < uVar2) {
      uVar2 = 0x60000;
    }
    if (*(char *)((int)in_A0 + 0x61) != '\0') {
      uVar2 = -uVar2;
    }
    *(uint *)(in_A0 + 0x10) = uVar2;
    uVar22 = 4;
sub_176c4:
    *(char *)((int)in_A0 + 0x67) = *(char *)((int)in_A0 + 0x67) + '\x01';
    bVar46 = (*(byte *)((int)in_A0 + 9) & 2) == 0;
code_r0x000176ce:
    if (!bVar46) {
      uVar22 = uVar22 + 2;
    }
sub_17a2e:
    in_A0[4] = uVar22;
    iVar31 = (int)*(short *)((short)uVar22 + 0x2ef62);
    *(undefined1 *)(in_A0 + 6) = *(undefined1 *)(iVar31 + 0x2ef63);
    uVar2 = *(ushort *)(iVar31 + 0x2ef64) & 0xffff7fff;
    puVar28 = (undefined1 *)(iVar31 + 0x2ef63 + (int)(short)uVar2);
    if ((*(ushort *)(iVar31 + 0x2ef64) & 0x8000) != 0) {
      puVar28 = puVar28 + 2;
    }
    *(undefined1 *)(in_A0 + 1) = *puVar28;
    *(undefined1 *)((int)in_A0 + 3) = puVar28[1];
    return uVar2;
  case (byte *)0x17701:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x17762:
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      if (*(char *)(in_A0 + 0x30) != '\0') goto sub_177cc;
    }
    else if (*(char *)(in_A0 + 0x30) == '\0') {
sub_177cc:
      if (0x4f < in_A0[0x28]) {
        *(undefined1 *)((int)in_A0 + 0x67) = 4;
        *(undefined1 *)((int)in_A0 + 0x79) = 0x14;
      }
    }
    iVar31 = *(int *)(in_A0 + 0xe);
    if (iVar31 < 0) {
      iVar31 = -iVar31;
    }
    uVar2 = iVar31 + 0x2000;
    if (0x5ffff < uVar2) {
      uVar2 = 0x60000;
    }
    if ((short)in_A0[0xe] < 0) {
      uVar2 = -uVar2;
    }
    *(uint *)(in_A0 + 0xe) = uVar2;
    if (7 < in_A0[0x29]) {
      uVar2 = *(uint *)(in_A0 + 0x10);
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
LAB_000177ac:
      uVar2 = uVar2 + 0x2000;
      if (0x5ffff < uVar2) {
        uVar2 = 0x60000;
      }
      if ((short)in_A0[0x10] < 0) {
        uVar2 = -uVar2;
      }
      *(uint *)(in_A0 + 0x10) = uVar2;
    }
    goto chefe_move;
  case (byte *)0x17ce3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x17d01:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x17d22:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xe8;
    (&stack0x00000003)[(short)uVar22] = (&stack0x00000003)[(short)uVar22] | 0x7c;
    *(ushort *)(unaff_A4 + 0x45f) = *(ushort *)(unaff_A4 + 0x45f) | 0x6006;
    in_A0[0x38] = uVar19;
    return uVar2;
  case (byte *)0x17ffa:
    _DAT_fffffb68 = *(undefined2 *)((int)puVar27 + (short)in_D1 + 4);
    _DAT_fffffb6a = *(undefined4 *)((short)uVar22 + 0x1801a);
    _DAT_fffffb6e = *(undefined4 *)((short)uVar22 + 0x1801e);
    return uVar2;
  case (byte *)0x1812f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x18173:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x18174:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x181b3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x181b4:
    *(uint *)(in_A0 + -2) = *(int *)(in_A0 + -2) - in_D1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x184e2:
    uVar2 = sub_18500();
    if ((jogadores_ativos & 2) == 0) {
      _DAT_fffffb4c = _DAT_fffffb4c + 2;
    }
    return uVar2;
  case (byte *)0x18622:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x18c22:
                    /* WARNING: Could not recover jumptable at 0x00018c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(*(short *)((short)(*(short *)puVar27 * 2) + 0x18c34) + 0x18c34))();
    return uVar2;
  case (byte *)0x192d6:
    *unaff_A4 = *unaff_A4 | 0xc780006;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x197de:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x198bc:
    goto code_r0x000198bc;
  case (byte *)0x198dc:
    unaff_A2[-1] = unaff_D2 | unaff_A2[-1];
    goto code_r0x000198de;
  case (byte *)0x199bc:
    bVar15 = (byte)unaff_D5w;
    bVar43 = bVar15 < bVar16 || bVar46 && bVar15 == bVar16;
    bVar16 = bcdAdjust((bVar15 - bVar16) - bVar46);
    bVar46 = bVar16 < bVar12 || bVar43 && bVar16 == bVar12;
    bVar16 = bcdAdjust((bVar16 - bVar12) - bVar43);
    unaff_D5w = (ushort)bVar16;
  case (byte *)0x199c0:
    bVar16 = (byte)unaff_D5w;
    bVar43 = bVar16 < bVar12 || bVar46 == true && bVar16 == bVar12;
    bVar16 = bcdAdjust((bVar16 - bVar12) - bVar46);
    cVar17 = bcdAdjust((bVar16 - bVar20) - bVar43);
    bcdAdjust((cVar17 - bVar12) - (bVar16 < bVar20 || bVar43 && bVar16 == bVar20));
    puVar30 = (ushort *)(*(short *)((short)uVar22 + 0x5f788) + 0x5f78c);
    puVar39 = puVar27;
    uVar2 = kosinski();
    *(ushort *)(puVar27 + 0x11) = *puVar30;
    sVar23 = 0;
    while( true ) {
      uVar22 = puVar30[1];
      if ((short)uVar22 < 0) {
        return uVar2;
      }
      *(ushort *)((int)puVar27 + sVar23 + 0x46) = uVar22;
      *(short *)((int)puVar27 + sVar23 + 0x4a) = *(short *)((int)puVar27 + 0x2e) + -1;
      *(undefined4 *)((int)puVar27 + sVar23 + 0x4c) = *(undefined4 *)(puVar30 + 2);
      puVar35 = puVar30 + 5;
      *(ushort *)((int)puVar27 + sVar23 + 0x48) = puVar30[4];
      if (*(short *)((int)puVar27 + 0x42) == 2) break;
      sVar14 = 0x140;
      puVar38 = unaff_A4;
      if (_fase == 7) {
        sVar14 = 0x130;
      }
      while( true ) {
        puVar30 = puVar35 + 1;
        if ((short)*puVar35 < 0) break;
        puVar32 = (uint *)((short)(*puVar35 * 0x100) + 0xff8000);
        puVar41 = puVar38;
        uVar19 = uVar22;
        do {
          sVar13 = 3;
          puVar33 = puVar32;
          do {
            puVar32 = puVar33 + 1;
            puVar42 = puVar41 + 1;
            *puVar41 = *puVar33;
            sVar13 = sVar13 + -1;
            puVar33 = puVar32;
            puVar41 = puVar42;
          } while (sVar13 != -1);
          puVar41 = (uint *)((int)puVar42 + (int)sVar14);
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0xffff);
        puVar38 = puVar38 + 4;
        puVar35 = puVar30;
      }
      uVar2 = (uint)*puVar30;
      unaff_A4 = (uint *)((int)unaff_A4 + (int)(short)*puVar30);
      sVar23 = sVar23 + 0x12;
    }
    sVar23 = 5;
    do {
      sVar14 = 4;
      do {
        iVar31 = (short)(*puVar35 << 8) + 0xff8000;
        sVar13 = 0xf;
        puVar35 = puVar35 + 1;
        do {
          uVar2 = sub_1048c(iVar31,puVar35,puVar39);
          sVar13 = sVar13 + -1;
        } while (sVar13 != -1);
        sVar14 = sVar14 + -1;
      } while (sVar14 != -1);
      sVar23 = sVar23 + -1;
    } while (sVar23 != -1);
    return uVar2;
  case (byte *)0x199ce:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x19cbc:
  case (byte *)0x19cc0:
    sub_19cc6();
code_r0x00019cc2:
    sVar14 = _DAT_ffffe102;
    uVar2 = (uint)_DAT_ffffe102;
    uVar4 = _DAT_ffffe10e;
    sVar23 = sRamffffe12e + -1;
    iVar31 = -0x1eba;
    sVar13 = sRamffffe144;
    do {
      *(short *)(iVar31 + 4) = sVar23;
      uVar10 = (undefined2)
               (((int)sVar14 * (int)*(short *)(iVar31 + 6)) / (int)*(short *)(iVar31 + 8));
      *(undefined2 *)(iVar31 + 10) = uVar10;
      *(undefined2 *)(iVar31 + 0xc) = uVar10;
      *(undefined2 *)(iVar31 + 0xe) = uVar4;
      *(undefined2 *)(iVar31 + 0x10) = uVar4;
      iVar31 = iVar31 + 0x12;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    return uVar2;
  case (byte *)0x19cc2:
    goto code_r0x00019cc2;
  case (byte *)0x19ec8:
    *(byte *)((int)in_A0 + -1) = bVar20 | 0xa1;
    _DAT_fffffc00 = 0x78000082;
    _DAT_00c00004 = 0x829401;
sub_1a06e:
    _DAT_00a11100 = 0;
    if (_temporizador != 0) {
      _temporizador = _temporizador + -1;
    }
    _contador_quadros = _contador_quadros + 1;
    controles_le();
    plc_descomprime_vblank();
    if (((DAT_ffffff44 & 0x40) != 0) && (cVar17 = sub_10690(), cVar17 == '\0')) {
      som_driver_68k();
    }
    som_driver_68k();
    return in_stack_00000000;
  case (byte *)0x19ff0:
    *unaff_A6 = 0x9500;
    *unaff_A6 = 0x96ed;
    *unaff_A6 = 0x977f;
    _DAT_fffffc00 = 0x70000083;
    *unaff_A6 = 0x7000;
    *unaff_A6 = _DAT_fffffc02;
    goto sub_1a06e;
  case (byte *)0x1a1d2:
    sVar23 = (short)unaff_D2 - (bVar46 + uVar22);
    bVar12 = *unaff_A5;
    bVar15 = bVar16 - bVar12;
    bVar7 = (byte)sVar23;
    bVar11 = bVar15 - ((bVar16 < bVar12) + bVar7);
    uVar5 = (undefined3)(CONCAT22(uVar4,sVar23) >> 8);
    bVar7 = bVar7 - ((bVar15 < bVar7 || bVar16 < bVar12 && bVar15 == bVar7) + bVar20);
    iVar31 = CONCAT31(uVar5,bVar7);
    bVar12 = (bVar11 - *(byte *)unaff_A6) - ((bVar11 < *(byte *)unaff_A6) + bVar7);
    *(int *)(in_A0 + -2) = *(int *)(in_A0 + -2) - iVar31;
    bVar12 = (bVar12 - *(byte *)unaff_A6) - ((bVar12 < *(byte *)unaff_A6) + bVar7);
    puVar30 = in_A0 + -3;
    sVar23 = (short)iVar31;
    *puVar30 = *puVar30 - sVar23;
    bVar16 = (byte)(in_stack_00000000 >> 0x18);
    bVar12 = (bVar12 - bVar16) - ((bVar12 < bVar16) + bVar7);
    *(byte *)puVar30 = *(char *)puVar30 - bVar7;
    bVar16 = (bVar12 - *(byte *)puVar30) - ((bVar12 < *(byte *)puVar30) + bVar7);
    pbVar26 = (byte *)((int)unaff_A2 - *(int *)((int)in_A0 + -5));
    bVar12 = *(byte *)((int)in_A0 + -5);
    bVar12 = (bVar16 - bVar12) - ((bVar16 < bVar12) + bVar7);
    *(int *)(in_A0 + -4) = *(int *)(in_A0 + -4) - iVar31;
    bVar16 = (bVar12 - *(byte *)puVar27) - ((bVar12 < *(byte *)puVar27) + bVar7);
    in_A0[-5] = in_A0[-5] - sVar23;
    bVar12 = *pbVar26;
    bVar16 = (bVar16 - bVar12) - ((bVar16 < bVar12) + bVar7);
    bVar12 = pbVar26[1 - *(int *)(in_A0 + -7)];
    bVar12 = (bVar16 - bVar12) - ((bVar16 < bVar12) + bVar7);
    puVar30 = in_A0 + -8;
    *puVar30 = *puVar30 - sVar23;
    bVar12 = (bVar12 - *(byte *)unaff_A3) - ((bVar12 < *(byte *)unaff_A3) + bVar7);
    *puVar30 = *puVar30 - sVar23;
    bVar12 = (bVar12 - *(byte *)unaff_A4) - ((bVar12 < *(byte *)unaff_A4) + bVar7);
    bVar16 = (bVar12 - *unaff_A5) - ((bVar12 < *unaff_A5) + bVar7);
    in_A0[-0xb] = in_A0[-0xb] - sVar23;
    bVar12 = bVar16 - *(byte *)unaff_A6;
    cVar17 = bVar7 - ((bVar12 < bVar7 || bVar16 < *(byte *)unaff_A6 && bVar12 == bVar7) + bVar20);
    iVar31 = CONCAT31(uVar5,cVar17);
    *(int *)(in_A0 + -0xf) = *(int *)(in_A0 + -0xf) - iVar31;
    *(short *)((int)in_A0 + -0x21) = *(short *)((int)in_A0 + -0x21) - (short)iVar31;
    *(char *)(in_A0 + -0x11) = *(char *)(in_A0 + -0x11) - cVar17;
    piVar25 = (int *)((int)in_A0 + (short)uVar19 * 8 + 3);
    *piVar25 = *piVar25 - iVar31;
    piVar25 = (int *)((int)in_A0 + (short)uVar19 * 8 + 3);
    *piVar25 = *piVar25 - iVar31;
    in_A0[-0x13] = in_A0[-0x13] - (short)iVar31;
    piVar25 = (int *)((int)in_A0 + -0x27);
    *(char *)piVar25 = *(char *)piVar25 - cVar17;
    *piVar25 = *piVar25 - iVar31;
    *(int *)((int)in_A0 + -0x2b) = *(int *)((int)in_A0 + -0x2b) - iVar31;
    unaff_A5[1] = unaff_A5[1] - cVar17;
    *(int *)(unaff_A5 + -3) = *(int *)(unaff_A5 + -3) - iVar31;
code_r0x0001a2bc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a2bb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a2bc:
    goto code_r0x0001a2bc;
  case (byte *)0x1a2d6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a2d8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a2ea:
    unaff_A5[-1] = unaff_A5[-1] - bVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1b0bb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1b1b9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
objeto_move:
  *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
  *(int *)(in_A0 + 10) = *(int *)(in_A0 + 0x10) + *(int *)(in_A0 + 10);
  *(uint *)(in_A0 + 0xc) = *(uint *)(in_A0 + 0x12) + *(int *)(in_A0 + 0xc);
  return *(uint *)(in_A0 + 0x12);
code_r0x0001449a:
  if ((bVar46) || (*(char *)(puVar30 + 0x18) == '\v')) goto estado_despacha_rel_A;
  puVar27 = (uint *)&jogador2;
code_r0x000144a8:
  unaff_D7 = 0x1f;
  do {
    puVar27 = puVar27 + 0x20;
    if (*(byte *)puVar27 == 0x30) {
code_r0x000144b6:
      bVar46 = puVar27 == (uint *)(int)(short)puVar30;
code_r0x000144b8:
      if (!bVar46) {
code_r0x000144ba:
        if (*(byte *)(puVar27 + 0xc) == 6) break;
        DAT_fffffa53 = DAT_fffffa53 | 1;
      }
    }
    sVar23 = (short)unaff_D7 + -1;
    unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),sVar23);
  } while (sVar23 != -1);
  *(undefined1 *)((int)puVar30 + 0x5b) = 0;
  *(undefined1 *)(puVar30 + 0x18) = 6;
  sub_15604();
  in_D1 = extraout_D1_00;
  in_A0 = extraout_A0_13;
  goto sub_14436;
code_r0x000132ca:
  puVar27 = (uint *)(int)(short)in_A0[0x2e];
  unaff_D7 = 1;
code_r0x000132d0:
  bVar45 = (*(byte *)((int)puVar27 + 9) & 2) == 0;
code_r0x000132d6:
  if (!bVar45) {
code_r0x000132d8:
    unaff_D7 = 0xffffffff;
  }
LAB_000132da:
  uVar22 = (ushort)unaff_D7;
  if (*(byte *)(puVar27 + 0x14) == 2) {
code_r0x000132e2:
    uVar22 = -(short)unaff_D7;
  }
  in_A0[0x2c] = uVar22;
code_r0x000132ec:
  in_A0[7] = 0x23b6;
code_r0x000132f4:
  anim_define_mesmo_mapa();
  *(char *)(extraout_A0_07 + 10) = *(char *)(extraout_A0_07 + 10) + '\x01';
  *(undefined1 *)(extraout_A0_07 + 0x5b) = 1;
code_r0x0001330a:
  sub_095ce();
  sub_12aea();
  goto code_r0x00013314;
sub_14436:
  if (*(char *)(in_A0 + 0x18) == '\b') {
    *(undefined1 *)((short)in_A0[0x2e] + 0x44) = 1;
  }
  puVar30 = in_A0;
  if (*(char *)(in_A0 + 0x18) != '\0') {
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x18) = 6;
    sub_15604();
    in_D1 = extraout_D1;
    puVar30 = extraout_A0_12;
  }
estado_despacha_rel_A:
  puVar27 = (uint *)0x14466;
  uVar19 = (ushort)*(byte *)(puVar30 + 0x18);
  uVar22 = *(ushort *)((short)(uVar19 * 2) + 0x14466);
  uVar2 = (uint)uVar22;
  bVar46 = uVar22 == 0;
  bVar43 = false;
  uVar9 = (ushort)in_D1;
  cVar17 = (char)unaff_D7;
  in_A0 = puVar30;
  switch(*(byte *)(puVar30 + 0x18)) {
  case 0:
    DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  case 0x23:
  case 0xb7:
    *(byte *)((int)puVar30 + 1) = *(byte *)((int)puVar30 + 1) | 8;
    objeto_acha_livre();
    *(byte *)extraout_A1_03 = 0x31;
    *(short *)(extraout_A0_14 + 0x50) = (short)extraout_A1_03;
    extraout_A1_03[1] = 0x34b94;
    *(byte *)((int)extraout_A1_03 + 1) = *(byte *)((int)extraout_A1_03 + 1) | 0x40;
    bVar46 = (*(byte *)(extraout_A0_14 + 1) & 0x10) == 0;
    puVar27 = extraout_A1_03;
code_r0x00014510:
    if (!bVar46) {
      *(byte *)((int)puVar27 + 1) = *(byte *)((int)puVar27 + 1) | 0x10;
    }
    sub_145c4();
    if ((*(char *)(extraout_A0_15 + 0x41) != '\0') && ((*(byte *)(extraout_A0_15 + 0x40) & 1) == 0))
    {
      objeto_acha_livre();
      *extraout_A1_04 = 0x39;
      *(undefined2 *)(extraout_A1_04 + 0x50) = extraout_A0w;
    }
    sub_1456a();
    *(undefined1 *)(extraout_A0_16 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_16 + 0x30) = 1;
    *(undefined4 *)(extraout_A0_16 + 4) = 0x34b94;
    chefe_escolhe_alvo();
    *(undefined4 *)(extraout_A0_17 + 0x1c) = 0x40000;
    *(undefined4 *)(extraout_A0_17 + 0x20) = 0x30000;
    sub_1573c();
    *(undefined4 *)(extraout_A0_28 + 0x20) = 0x60000;
    *(undefined4 *)(extraout_A0_28 + 0x1c) = 0x60000;
code_r0x0001566e:
    distancia_ao_alvo();
    in_A0 = extraout_A0_26;
    goto code_r0x00015672;
  case 1:
    puVar27 = (uint *)0x145f4;
    goto estado_despacha_rel_B;
  case 2:
    uVar2 = sub_154e0();
    if ((short)unaff_D7 != 0) {
      return uVar2;
    }
    sVar23 = *(short *)(extraout_A0_18 + 0x54) + -1;
    *(short *)(extraout_A0_18 + 0x54) = sVar23;
    if (sVar23 == 0) {
      if ((*(byte *)(extraout_A0_18 + 0x40) & 0xf) != 0) {
        uVar2 = sub_12a78();
        if ((unaff_D7 & 1) != 0) {
          *(undefined1 *)(extraout_A0_21 + 0x5b) = 0;
          *(undefined1 *)(extraout_A0_21 + 0x30) = 1;
          return uVar2;
        }
        *(undefined1 *)(extraout_A0_21 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_21 + 0x30) = 7;
        return uVar2;
      }
      uVar2 = sub_12a78();
      if ((unaff_D7 & 1) != 0) {
        *(undefined1 *)(extraout_A0_19 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_19 + 0x30) = 1;
        return uVar2;
      }
      sVar23 = (short)uVar2;
      iVar31 = extraout_A0_19;
      if (((sVar23 < 0x71) && (bVar46 = sVar23 == 0x50, 0x50 < sVar23)) &&
         (uVar2 = esta_na_tela(), iVar31 = extraout_A0_20, !bVar46)) {
        *(undefined1 *)(extraout_A0_20 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_20 + 0x30) = 3;
        return uVar2;
      }
      *(undefined1 *)(iVar31 + 0x5b) = 0;
      *(undefined1 *)(iVar31 + 0x30) = 7;
      return uVar2;
    }
  case 0x8d:
    goto code_r0x0001566e;
  case 3:
    puVar27 = (uint *)0x146f8;
    goto estado_despacha_rel_B;
  case 4:
    puVar30[0x2a] = 10;
    puVar30[0x2f] = 1;
    sub_1572a();
    uVar2 = sub_15704();
    *(undefined1 *)(extraout_A0_22 + 0x30) = 5;
    pbVar26 = (byte *)(*(short *)(extraout_A0_22 + 0x50) + 1);
    *pbVar26 = *pbVar26 | 1;
    return uVar2;
  case 5:
    uVar22 = puVar30[0x2a] - 1;
    puVar30[0x2a] = uVar22;
    if (uVar22 == 0) {
      *(undefined1 *)((int)puVar30 + 0x5b) = 0;
      *(undefined1 *)(puVar30 + 0x18) = 3;
      return uVar2;
    }
    uVar22 = puVar30[0x2f];
    puVar30[8] = uVar22 + puVar30[8];
    puVar30[0x2f] = -puVar30[0x2f];
    return (uint)uVar22;
  case 6:
    puVar27 = (uint *)0x14b16;
    goto estado_despacha_rel_B;
  case 7:
    puVar27 = (uint *)0x14be4;
    goto estado_despacha_rel_B;
  case 8:
    if (('\x01' < *(char *)((short)puVar30[0x2e] + 0x30)) &&
       (*(char *)((short)puVar30[0x2e] + 0x30) != 'x')) goto code_r0x00014d1e;
    goto LAB_00014d22;
  case 9:
    puVar27 = (uint *)0x15136;
    goto estado_despacha_rel_B;
  case 10:
    puVar27 = (uint *)0x14a92;
    goto estado_despacha_rel_B;
  case 0xb:
    puVar27 = (uint *)0x14864;
    goto estado_despacha_rel_B;
  case 0xc:
    puVar27 = (uint *)0x1526e;
    goto estado_despacha_rel_B;
  case 0xd:
    puVar27 = (uint *)0x14eaa;
    goto estado_despacha_rel_B;
  case 0xe:
    puVar27 = (uint *)0x14f4e;
    goto estado_despacha_rel_B;
  case 0xf:
    puVar27 = (uint *)0x147c8;
    goto estado_despacha_rel_B;
  case 0x10:
    if ((!bVar46) && (DAT_fffffa12 = DAT_fffffa12 + -1, DAT_fffffa12 == '\0')) {
      DAT_fffffa12 = DAT_fffffa13;
      _DAT_fffffb36 = _DAT_fffffb36 + 1;
      if (_DAT_fffffb36 < 3) {
        DAT_fffffa27 = 1;
        uVar22 = *(ushort *)((short)(_DAT_fffffb36 * 2) + 0x18f2c);
        uVar2 = (uint)uVar22;
        uRam00014474 = CONCAT22(uVar22 + uRam00014474._0_2_,uRam00014474._2_2_);
      }
      else {
        DAT_fffffa14 = 0;
        if (DAT_fffffa16 == '\0') {
          DAT_fffffa16 = 1;
          DAT_fffffa15 = 1;
          _DAT_ffffe126 = *(undefined2 *)((short)(_cena * 2) + 0x18f20);
          return (uint)(ushort)(_cena * 2);
        }
      }
    }
    return uVar2;
  case 0x11:
  case 0x9a:
    *(byte *)(puVar30 + uVar2 * 2 + 0x14) = *(byte *)(puVar30 + uVar2 * 2 + 0x14) | 0xc2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
  case 0x17:
  case 0x1b:
    goto objeto_move;
  case 0x14:
  case 0x41:
    break;
  case 0x15:
  case 0x19:
  case 0x1d:
  case 0x25:
  case 0x2c:
  case 0x38:
  case 0x71:
  case 0xb3:
  case 0xf6:
    bVar20 = (byte)unaff_D6w;
    unaff_D6w = unaff_D6w | 0x30;
    bVar46 = (bVar20 | 0x30) == 0;
    goto code_r0x0001449a;
  case 0x16:
    iVar31 = CONCAT31((int3)(unaff_D2 >> 8),*(char *)((int)unaff_A4 + -0x1ff5) + bVar12);
    if (iVar31 < *(char *)(uint)*(byte *)unaff_A4 || ((char *)(uint)*(byte *)unaff_A4)[1] < iVar31)
    {
      __m68k_trap(6);
    }
    puVar34 = (undefined4 *)((uint)unaff_A2 & 0xfffffff0);
    *puVar34 = uRam00cc3400;
    puVar34[1] = uRam00cc3404;
    puVar34[2] = uRam00cc3408;
    puVar34[3] = uRam00cc340c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
  case 0x2b:
  case 0x37:
  case 0xa0:
  case 0xc4:
    goto code_r0x0001446c;
  case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1f:
  case 0xb0:
    _DAT_00c00004 = 0x4aaa0003;
    sub_188a8();
    sub_188a8();
    bVar20 = *(byte *)unaff_A6;
    uVar22 = (bVar20 >> 4) + 0x47db;
    *extraout_A1_07 = uVar22;
    *extraout_A1_07 = (bVar20 & 0xf) + 0x47db;
    return (uint)uVar22;
  case 0x20:
    bVar46 = (byte)((byte)in_D1 | 9) == 0;
    if (!bVar46) {
      puVar30[0x2a] = 0xfff8;
    }
    uVar2 = contato_testa();
    puVar30 = extraout_A0_03;
    if (bVar46) {
LAB_0000fd16:
      if (jogadores_ativos == 0) goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_03 + 0x31) = *(byte *)((int)extraout_A0_03 + 0x31) & 0xfb;
    }
    else {
      if (cVar17 != '\x02') {
        *(undefined1 *)(extraout_A1_00 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_00 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
      bVar20 = *(byte *)((int)extraout_A0_03 + 0x31);
      *(byte *)((int)extraout_A0_03 + 0x31) = bVar20 | 4;
      if ((bVar20 & 4) == 0) {
        sub_00e46();
        *extraout_A1_01 = 0x28;
        if (_fase == 4) {
          extraout_A1_01[1] = extraout_A1_01[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_01 + 0x42) = *(undefined2 *)(extraout_A0_05 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_02 + 4) = *(undefined4 *)(extraout_A0_06 + 4);
        *(undefined2 *)(extraout_A1_02 + 0xe) = *(undefined2 *)(extraout_A0_06 + 0xe);
        *(undefined2 *)(extraout_A1_02 + 8) = *(undefined2 *)(extraout_A0_06 + 8);
        *(undefined2 *)(extraout_A1_02 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_02 + 0x24) = 0xfffa0000;
        uVar2 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_06 + 0x42) + 9) & 2) == 0) {
          uVar2 = 0xfffffffc;
        }
        *(short *)(extraout_A1_02 + 0x1c) = (short)uVar2;
        return uVar2;
      }
    }
    pcVar40 = (char *)(int)(short)extraout_A0_03[0x21];
    if (*pcVar40 != '\'') {
      sVar23 = 0x1f;
      puVar30 = extraout_A0_03;
      do {
        puVar30[0] = 0;
        puVar30[1] = 0;
        sVar23 = sVar23 + -1;
        puVar30 = puVar30 + 2;
      } while (sVar23 != -1);
      return 0;
    }
    extraout_A0_03[10] = *(ushort *)(pcVar40 + 0x14);
    extraout_A0_03[10] = extraout_A0_03[10] + 8;
    extraout_A0_03[8] = *(ushort *)(pcVar40 + 0x10);
    *(int *)(extraout_A0_03 + 8) = *(int *)(extraout_A0_03 + 0x2a) + *(int *)(extraout_A0_03 + 8);
    *(int *)(extraout_A0_03 + 0x2a) =
         *(int *)(extraout_A0_03 + 0xe) + *(int *)(extraout_A0_03 + 0x2a);
    if ((*(byte *)((int)extraout_A0_03 + 0x31) & 2) != 0) goto LAB_0000fd88;
    uVar2 = gravidade_e_chao();
    puVar30 = extraout_A0_04;
    if (extraout_A0_04[0xc] < 0x80) {
      return uVar2;
    }
  case 0xb1:
    pcVar40 = (char *)(int)(short)puVar30[0x21];
    if ((*(short *)(pcVar40 + 8) != 0) && (*(short *)(pcVar40 + 8) != 2)) {
LAB_0000fe3e:
      puVar30[0x18] = 0x300;
      return uVar2;
    }
    *(byte *)((int)puVar30 + 0x31) = *(byte *)((int)puVar30 + 0x31) | 2;
    puVar30[0xe] = 4;
    puVar30[0xf] = 0;
LAB_0000fd88:
    sVar23 = 0x18;
    if ((pcVar40[9] & 2U) != 0) {
      sVar23 = -8;
    }
    uVar22 = sVar23 + *(short *)(pcVar40 + 0x10);
    if ((short)uVar22 <= (short)puVar30[8]) {
      if (pcVar40[0x30] == '\v') {
        bVar20 = pcVar40[0x31];
        pcVar40[0x31] = bVar20 | 4;
        if ((bVar20 & 4) == 0) {
          puVar30[0x18] = 0x200;
          return (uint)uVar22;
        }
        pcVar40[0x31] = pcVar40[0x31] | 8;
        puVar30[8] = *(ushort *)(pcVar40 + 0x10);
        uVar2 = 0xfffffff1;
        if ((pcVar40[9] & 2U) != 0) {
          uVar2 = 0xf;
        }
        puVar30[8] = (short)uVar2 + puVar30[8];
        puVar30[0x18] = 0x400;
        return uVar2;
      }
      puVar30[0x18] = 0x100;
    }
    return (uint)uVar22;
  case 0x21:
  case 0xaf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
  case 0xb6:
    psVar37 = (short *)0xff6012;
    sVar23 = 2;
    pbVar26 = (byte *)0xffffff09;
    do {
      puVar30 = (ushort *)(psVar37 + 1);
      *psVar37 = (*pbVar26 >> 4) + 0x7db;
      uVar22 = (*pbVar26 & 0xf) + 0x7db;
      psVar37 = psVar37 + 2;
      *puVar30 = uVar22;
      sVar23 = sVar23 + -1;
      pbVar26 = pbVar26 + 1;
    } while (sVar23 != -1);
    return (uint)uVar22;
  case 0x24:
  case 0x2a:
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
    goto code_r0x00014466;
  case 0x27:
    goto code_r0x0001ab18;
  case 0x28:
    if (bVar46) {
      *(byte *)((int)puVar30 + 1) = *(byte *)((int)puVar30 + 1) | 4;
      puVar30[6] = 0x202;
      *(undefined1 *)((int)puVar30 + 0x51) = 2;
      *(undefined1 *)(puVar30 + 0x28) = 0x30;
      *(undefined1 *)(puVar30 + 0x2a) = 0x50;
    }
    bVar46 = 0x7fff < uVar22;
    uVar2 = sub_0f7c0();
    if (!bVar46) {
      iVar31 = extraout_A0_01;
      if ((*(byte *)(extraout_A0_01 + 0x31) & 2) == 0) {
        cVar17 = *(char *)(extraout_A0_01 + 0x54) + -1;
        *(char *)(extraout_A0_01 + 0x54) = cVar17;
        if (cVar17 == '\0') goto LAB_0000f7b4;
        if ((*(byte *)(extraout_A0_01 + 0x31) & 8) == 0) {
          return uVar2;
        }
        *(byte *)(extraout_A0_01 + 0x31) = *(byte *)(extraout_A0_01 + 0x31) | 2;
        uVar2 = anim_define_virado_ao_alvo();
        *(byte *)(extraout_A0_02 + 1) = *(byte *)(extraout_A0_02 + 1) & 0xfb;
        iVar31 = extraout_A0_02;
      }
      if ((*(byte *)(iVar31 + 0x31) & 0x10) == 0) {
        cVar17 = *(char *)(iVar31 + 0x50) + -1;
        *(char *)(iVar31 + 0x50) = cVar17;
        if (cVar17 == '\0') {
LAB_0000f7b4:
          *(undefined2 *)(iVar31 + 0x30) = 0x100;
          *(undefined1 *)(iVar31 + 0x52) = 0;
          return uVar2;
        }
      }
      else {
        *(byte *)(iVar31 + 1) = *(byte *)(iVar31 + 1) | 4;
        if (*(char *)(iVar31 + 10) == '\x03') {
          cVar17 = *(char *)(iVar31 + 0x51) + -1;
          *(char *)(iVar31 + 0x51) = cVar17;
          if (cVar17 == '\0') goto LAB_0000f7b4;
          *(byte *)(iVar31 + 0x31) = *(byte *)(iVar31 + 0x31) & 0xef;
          *(undefined1 *)(iVar31 + 10) = 0;
          *(byte *)(iVar31 + 1) = *(byte *)(iVar31 + 1) & 0xfb;
        }
      }
    }
    return uVar2;
  case 0x29:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
    iVar31 = (int)(short)puVar30[0x28];
    *(byte *)(iVar31 + 1) = *(byte *)(iVar31 + 1) | 1;
    *(byte *)(iVar31 + 1) = *(byte *)(iVar31 + 1) & 0xfb;
    *(undefined1 *)(iVar31 + 0x30) = 4;
    *(ushort *)(iVar31 + 0x58) = puVar30[0x2c];
    sub_1569c();
    *(char *)(extraout_A0_23 + 0x5b) = *(char *)(extraout_A0_23 + 0x5b) + '\x01';
    iVar31 = (int)*(short *)(extraout_A0_23 + 0x5c);
    *(undefined1 *)(iVar31 + 0x7c) = 1;
    *(undefined1 *)(iVar31 + 0x7d) = 2;
    *(undefined4 *)(iVar31 + 0x10) = *(undefined4 *)(extraout_A0_23 + 0x10);
    *(undefined4 *)(iVar31 + 0x14) = *(undefined4 *)(extraout_A0_23 + 0x14);
    *(undefined4 *)(iVar31 + 0x18) = *(undefined4 *)(extraout_A0_23 + 0x18);
    *(ushort *)(extraout_A0_23 + 0x54) =
         (ushort)*(byte *)((short)(ushort)*(byte *)(extraout_A0_23 + 0x5a) + 0x14e8e);
    sVar23 = *(short *)(extraout_A0_23 + 0x5c);
    uVar22 = (ushort)*(byte *)(extraout_A0_23 + 0x5a) * 2;
    sVar14 = *(short *)((short)uVar22 + 0x14e92);
    sVar13 = *(short *)((short)uVar22 + 0x14e9a);
    if (-1 < *(short *)(extraout_A0_23 + 0x58)) {
      sVar14 = -sVar14;
    }
    psVar37 = (short *)(sVar23 + 0x10);
    *psVar37 = sVar14 + *psVar37;
    psVar37 = (short *)(sVar23 + 0x18);
    *psVar37 = sVar13 + *psVar37;
    return (uint)uVar22;
  case 0x30:
  case 0x3f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
  case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
  case 0x36:
  case 0x6c:
  case 0x6f:
  case 0xd1:
  case 0xf4:
    bVar45 = false;
    bVar20 = (byte)uVar22 | 0x16;
    uVar2 = uVar22 | 0x16;
    bVar43 = (int)((uint)bVar20 << 0x18) < 0;
    bVar46 = bVar20 == 0;
    goto code_r0x000155e6;
  case 0x35:
  case 0x6e:
  case 0xd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
  case 0x44:
  case 0x59:
  case 99:
  case 0x6a:
  case 0x76:
  case 0xd4:
  case 0xd8:
  case 0xdd:
  case 0xe2:
  case 0xf8:
    _DAT_ffffe08c = _camera_x;
    _DAT_ffffe090 = _camera_y;
    return uVar2;
  case 0x3a:
    uVar2 = (uint)bRam0001449a;
    uVar9 = (ushort)bRam0001449a;
    uVar22 = puVar30[0x19];
    uVar19 = uVar22 - uVar9;
    puVar30[0x19] = uVar19;
    if (uVar19 != 0 && SBORROW2(uVar22,uVar9) == (int)((uint)uVar19 << 0x10) < 0) {
      return uVar2;
    }
    *(undefined1 *)((int)puVar30 + 0x5b) = 0;
    *(undefined1 *)(puVar30 + 0x18) = 6;
    goto code_r0x00015604;
  case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
    saindo_da_fase = 1;
    return uVar2;
  case 0x3d:
code_r0x00014d1e:
LAB_00014d22:
    puVar27 = (uint *)0x14d2a;
    goto estado_despacha_rel_B;
  case 0x40:
  case 0xc9:
    goto code_r0x0001448e;
  case 0x42:
  case 0x51:
  case 0x54:
  case 0x58:
  case 0x70:
  case 0xcb:
  case 0xd0:
  case 0xd2:
  case 0xeb:
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x43:
  case 0x62:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
    puVar35 = (ushort *)((int)unaff_A4 + 2);
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x3429;
    *(byte *)puVar35 = *(byte *)puVar35 | 0x68;
    *(byte *)puVar35 = *(byte *)puVar35 | 2;
    if (-1 < (short)(-uVar22 - (short)unaff_D2)) goto code_r0x00012a92;
    goto LAB_00012a94;
  case 0x46:
  case 0x65:
    unaff_A2[-1] = uVar2 ^ unaff_A2[-1];
    *(undefined1 *)(puVar30 + 0x18) = 3;
    return uVar2;
  case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
  case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
  case 0x69:
  case 0xcd:
  case 0xed:
    goto code_r0x000144b6;
  case 0x4b:
    *(byte *)puVar30 = *(byte *)puVar30 | 0x68;
    in_A0 = (ushort *)((int)puVar30 + 1);
    *(byte *)puVar30 = *(byte *)puVar30 | 0x10;
    if (*(byte *)((int)puVar30 + 99) < 0x1d) {
      if (*(short *)((int)puVar30 + 0x4d) == *(short *)((int)puVar30 + 0x19)) {
        if (*(int *)((int)puVar30 + 0x1d) != 0) {
          if ((*(short *)((int)puVar30 + 9) == 0x18) || (*(short *)((int)puVar30 + 9) == 0x1a)) {
            *(undefined4 *)((int)puVar30 + 0x1d) = 0;
            *(undefined4 *)((int)puVar30 + 0x25) = 0;
          }
          else {
            sub_15878();
            *(undefined4 *)(extraout_A0_32 + 0x1c) = 0xfffd0000;
            *(undefined4 *)(extraout_A0_32 + 0x24) = 0xfffd0000;
            som_toca();
            in_A0 = extraout_A0_31;
            if ((*(byte *)((int)extraout_A0_31 + 9) & 2) != 0) {
              *(int *)(extraout_A0_31 + 0xe) = -*(int *)(extraout_A0_31 + 0xe);
            }
          }
        }
      }
      else {
        *(short *)((int)puVar30 + 0x25) = *(short *)((int)puVar30 + 0x25) + 2;
      }
    }
    cVar17 = *(char *)(in_A0 + 0x31) + -1;
    *(char *)(in_A0 + 0x31) = cVar17;
    if (cVar17 != '\0') goto chefe_move;
    uVar2 = sub_095e8();
    puVar30 = extraout_A0_30;
    goto sub_1647a;
  case 0x4c:
  case 0x73:
  case 0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
  case 0x74:
    if ((((!bVar46) || (uVar3 = 0, uVar2 = _DAT_ffffb8ac, (jogadores_ativos & 2) != 0)) &&
        ((uVar3 = uVar2 - 0x780000, uVar1 = uVar3, uVar2 < 0x780000 ||
         (uVar1 = uVar2 - 0xa80000, 0xa7ffff < uVar2)))) &&
       ((uVar3 = uVar1, uVar2 = 0xfffc0000, (int)uVar3 < -0x40000 ||
        (uVar2 = 0x40000, uRam0001447c = uVar3, 0x40000 < (int)uVar3)))) {
      uVar3 = uVar2;
      uRam0001447c = uVar3;
    }
    return uVar3;
  case 0x4e:
  case 0x53:
  case 0x57:
  case 0x75:
  case 0x79:
  case 199:
  case 0xca:
  case 0xcf:
  case 0xf2:
    goto code_r0x0001446a;
  case 0x4f:
  case 0xce:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
  case 0x60:
  case 0x8c:
    goto code_r0x000144a8;
  case 0x52:
  case 0x5e:
    return uVar2;
  case 0x55:
    halt_unimplemented();
  case 0x56:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5a:
    goto code_r0x00014510;
  case 0x5b:
  case 0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
  case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
    goto code_r0x0001aa76;
  case 100:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x4e75;
    puVar30[0x2e] = 0xb800;
    return uVar2;
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x68:
    uVar2 = (uint)uVar22;
    goto LAB_000177ac;
  case 0x6b:
    goto code_r0x00014494;
  case 0x72:
  case 0x78:
  case 0x7c:
    puVar30[4] = 0x34;
    puVar30[0x12] = 0xfffb;
    puVar30[0xc] = puVar30[0xc] - 0x30;
    sVar23 = 0x10;
    if ((bRam0001446f & 2) != 0) {
      sVar23 = -0x10;
      *(byte *)((int)puVar30 + 9) = *(byte *)((int)puVar30 + 9) | 2;
    }
    puVar30[0xe] = 0;
    puVar30[8] = sVar23 + puVar30[8];
    cVar17 = *(char *)(puVar30 + 0x31) + -1;
    *(char *)(puVar30 + 0x31) = cVar17;
    if (cVar17 != '\0') goto chefe_move;
    uVar2 = sub_095e8();
    puVar30 = extraout_A0_29;
    goto sub_1647a;
  case 0x77:
    _DAT_00c00004 = unaff_D7;
    do {
      bVar20 = *(byte *)unaff_A6;
      _DAT_00c00000 = unaff_D5w + bVar20;
      unaff_D6w = unaff_D6w - 1;
      unaff_A6 = (ushort *)((int)unaff_A6 + 1);
    } while (unaff_D6w != 0xffff);
    return (uint)(ushort)(unaff_D5w + bVar20);
  case 0x7b:
    goto code_r0x00014482;
  case 0x7f:
    if ((0 < (short)puVar30[0x19]) && (*(char *)(puVar30 + 0x18) != '\b')) {
code_r0x00014494:
      bVar46 = *(char *)(puVar30 + 0x18) == '\x06';
      goto code_r0x0001449a;
    }
    goto estado_despacha_rel_A;
  case 0x80:
  case 0xc5:
  case 0xd6:
  case 0xe7:
    uRam00014474 = _camera_y;
    return uVar2;
  case 0x81:
    goto code_r0x0001567a;
  case 0x82:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x84:
    do {
      *(ushort *)unaff_A4 = *(ushort *)((int)unaff_A2 + 10);
      *(ushort *)((int)unaff_A4 + 2) = *(ushort *)(unaff_A2 + 3);
      _DAT_ffffed82 = (short)unaff_A4 + 6;
      *(ushort *)(unaff_A4 + 1) =
           ((ushort)*unaff_A2 & 0xf8) * 0x10 + ((*(ushort *)unaff_A2 & 0x1f8) >> 2) | 0x4000;
      do {
        puVar27 = unaff_A2;
        unaff_A2 = puVar27 + 4;
        uVar22 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar22;
        if (uVar22 == 0xffff) {
          return uVar2;
        }
        bVar20 = *(byte *)((int)puVar27 + 0x1f);
        *(byte *)((int)puVar27 + 0x1f) = bVar20 & 0xfe;
      } while (((((bVar20 & 1) == 0) || (uVar22 = *(ushort *)unaff_A2, uVar22 == 0)) ||
               (uVar22 < (ushort)unaff_D2)) || (uVar9 <= uVar22));
      unaff_D2 = (uint)(ushort)(*(ushort *)(puVar27 + 6) * 4);
      _DAT_ffffed80 = _DAT_ffffed80 + 1;
      unaff_A4 = (undefined4 *)(int)_DAT_ffffed82 + 1;
      *(undefined4 *)(int)_DAT_ffffed82 =
           *(undefined4 *)
            ((short)(*(ushort *)(puVar27 + 6) * 4 + (ushort)*(byte *)((int)puVar27 + 0x1e) * 0x10) +
            0xff6600);
    } while( true );
  case 0x85:
  case 0x88:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
    *(undefined1 *)(puVar30 + (short)unaff_D6w * 4 + 9) =
         *(undefined1 *)(puVar30 + (short)unaff_D6w * 4 + 9);
    puVar27 = (uint *)0x14466;
    goto code_r0x000144b6;
  case 0x87:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x89:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8a:
  case 0x92:
    goto code_r0x0001449a;
  case 0x8b:
  case 0x93:
    sub_103d0();
    sub_103d0();
    uVar2 = sub_12b02();
    _DAT_fffffb1e = _DAT_fffffb1e + -1;
    DAT_fffffa70 = DAT_fffffa70 + '\x01';
    DAT_fffffa68 = DAT_fffffa68 + -1;
    if (DAT_fffffa68 == '\0') {
      uVar2 = 0;
      DAT_fffffa61 = '\0';
      _DAT_fffffa62 = 0;
      DAT_fffffa64 = 0;
    }
    DAT_fffffa6f = DAT_fffffa6f + -1;
    if (((DAT_fffffa05 & 8) != 0) && (_DAT_fffffb1e == 0)) {
      DAT_fffffa05 = 0;
      _onda_estado = 0;
    }
    return uVar2;
  case 0x8e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8f:
    sub_10454(0x14466);
    if (DAT_fffffa63 == '\0') {
      if (DAT_fffffa61 == '\0') {
        return 0;
      }
      uVar22 = (ushort)(byte)(DAT_fffffa61 - 1) * 3 + 0xc;
    }
    else {
      uVar22 = _DAT_fffffa62 & 0xff;
    }
    puVar30 = (ushort *)(*(short *)((short)(uVar22 * 2) + 0x8672) + 0x8672);
    for (piVar25 = (int *)&plc_fila; *piVar25 != 0; piVar25 = (int *)((int)piVar25 + 6)) {
    }
    uVar2 = (uint)*puVar30;
    if (-1 < (short)*puVar30) {
      do {
        puVar35 = puVar30 + 1;
        puVar30 = puVar30 + 3;
        puVar36 = (ushort *)(piVar25 + 1);
        *piVar25 = *(int *)puVar35;
        piVar25 = (int *)((int)piVar25 + 6);
        *puVar36 = *puVar30;
        uVar22 = (short)uVar2 - 1;
        uVar2 = (uint)uVar22;
      } while (uVar22 != 0xffff);
    }
    return uVar2;
  case 0x90:
    bRam0001b85d = bRam0001b85d | '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x91:
    goto code_r0x0001988e;
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x95:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x96:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
  case 0xf5:
code_r0x0001446a:
    *(byte *)(puVar30 + (short)uVar22 + -0x3b) =
         *(byte *)(puVar30 + (short)uVar22 + -0x3b) | '\x01' << (uVar22 & 7);
    break;
  case 0x98:
  case 0x9e:
code_r0x0001aa76:
code_r0x0001ab18:
    bRam000010d0 = bRam000010d0 | '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x99:
    goto code_r0x000198ce;
  case 0x9b:
  case 0xa4:
  case 0xaa:
  case 0xbd:
  case 0xc2:
  case 0xdc:
  case 0xf7:
  case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
  case 0xa5:
code_r0x00017662:
    *(char *)((int)puVar30 + 0x67) = *(char *)((int)puVar30 + 0x67) + '\x01';
    *(undefined1 *)(puVar30 + 0x34) = 10;
    uVar22 = 0x30;
    goto sub_1588a;
  case 0xa1:
  case 0xa7:
    uVar2 = (uint)uVar22;
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xc;
    goto code_r0x0001397c;
  case 0xa2:
  case 0xa8:
code_r0x0001762e:
sub_17636:
    if (*(char *)((int)puVar30 + 0x61) != '\0') {
      uVar2 = -uVar2;
    }
    goto sub_1763e;
  case 0xa3:
    uVar2 = *(int *)(puVar30 + 0x12) >> 1;
  case 0xa9:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x80;
    if (*(int *)(puVar30 + 0x12) < 0x8000) {
      puVar30[0x2a] = 0x28;
      *(undefined1 *)((int)puVar30 + 0x5b) = 4;
      return uVar2;
    }
code_r0x0001397c:
    *(uint *)(puVar30 + 0x12) = -uVar2;
    goto objeto_move;
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xab:
    goto code_r0x00016476;
  case 0xac:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xad:
    goto code_r0x000164a6;
  case 0xae:
    uVar2 = contato_testa();
    if (cVar17 == '\x03') {
      *(undefined1 *)(extraout_A1_06 + 0x7c) = 0;
    }
    if ((short)unaff_D7 == 1) {
      *(undefined1 *)(extraout_A1_06 + 0x7d) = 1;
    }
    iVar31 = (int)*(short *)((int)extraout_A0_36 + 0x6e);
    if (*(char *)(iVar31 + 0x30) == '\x02') {
      sVar23 = *(short *)(iVar31 + 0x10);
      if ((*(byte *)(iVar31 + 9) & 2) == 0) {
        *(byte *)((int)extraout_A0_36 + 9) = *(byte *)((int)extraout_A0_36 + 9) & 0xfd;
        sVar23 = sVar23 + 0x14;
      }
      else {
        *(byte *)((int)extraout_A0_36 + 9) = *(byte *)((int)extraout_A0_36 + 9) | 2;
        sVar23 = sVar23 + -0x14;
      }
      *(short *)(extraout_A0_36 + 4) = sVar23;
      *(short *)(extraout_A0_36 + 5) = *(short *)(iVar31 + 0x14) + 4;
      if ((*(char *)(iVar31 + 10) == '\0') || (*(char *)(iVar31 + 10) == '\x15')) {
        sVar23 = -0x33;
      }
      else {
        sVar23 = -0x34;
      }
      uVar22 = *(short *)(iVar31 + 0x18) + sVar23;
      *(ushort *)(extraout_A0_36 + 6) = uVar22;
      return (uint)uVar22;
    }
    sVar23 = 0xf;
    puVar34 = extraout_A0_36;
    do {
      puVar29 = puVar34 + 1;
      *puVar34 = 0;
      puVar34 = puVar34 + 2;
      *puVar29 = 0;
      sVar23 = sVar23 + -1;
    } while (sVar23 != -1);
    return uVar2;
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb9:
    *(byte *)((short)uVar9 + 0x43fa) = *(byte *)((short)uVar9 + 0x43fa) | 0xba;
    *puVar30 = *puVar30 << 0xf | *puVar30 >> 1;
code_r0x00014466:
    abadede_decide = abadede_decide | 0x186;
code_r0x0001446c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xba:
  case 0xf1:
    puVar30[0xe] = 0;
    puVar30[0xf] = 0x8000;
    if (*(char *)((int)puVar30 + 0x5d) == '\x02') {
      puVar30[0xe] = 1;
      puVar30[0xf] = 0;
    }
    if ((*(byte *)((int)puVar30 + 9) & 2) == 0) {
      if (*(char *)(puVar30 + 0x30) != '\0') goto LAB_0001765e;
    }
    else {
      if (*(char *)(puVar30 + 0x30) == '\0') {
LAB_0001765e:
        sub_17b42();
        puVar30 = extraout_A0_35;
        goto code_r0x00017662;
      }
      puVar30[0xe] = ~puVar30[0xe];
    }
    if (puVar30[0x29] < 0x50) {
      uVar2 = 0xffff8000;
      goto sub_17636;
    }
    if (0x5f < puVar30[0x29]) {
      uVar2 = 0x8000;
      goto code_r0x0001762e;
    }
    uVar2 = 0;
sub_1763e:
    *(uint *)(puVar30 + 0x10) = uVar2;
    if (0xaf < puVar30[0x28]) goto sub_17744;
    uVar22 = 0x24;
    *(undefined1 *)(puVar30 + 0x34) = 5;
    *(char *)(puVar30 + 0x18) = *(char *)(puVar30 + 0x18) + '\x01';
    if (*(char *)(puVar30 + 0x30) != '\0') {
      uVar22 = 0x26;
    }
    goto sub_17a2e;
  case 0xbc:
  case 0xc1:
    goto code_r0x000144b8;
  case 0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbf:
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
    halt_unimplemented();
  case 0xc3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc6:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xf9;
    puVar30[0x12] = 0;
    puVar30[0x13] = 0;
    puVar30[0x2a] = 0x1e;
    *(undefined1 *)((int)puVar30 + 0x5b) = 3;
    return uVar22 | 0xe;
  case 200:
    *(byte *)(unaff_A2 + uVar2 + 10) = *(byte *)(unaff_A2 + uVar2 + 10) | 0xd2;
code_r0x0001448e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
  case 0xec:
    goto code_r0x000176ce;
  case 0xd5:
    *(undefined1 *)((int)puVar30 + 0x5b) = 0;
    uVar2 = 1;
    bVar45 = SBORROW1(cRam00014466,'\f');
    bVar43 = (char)(cRam00014466 + -0xc) < '\0';
    bVar46 = false;
    if (cRam00014466 == '\f') {
      *(undefined1 *)(puVar30 + 0x18) = 0xf;
      return uVar2;
    }
code_r0x000155e6:
    if (bVar46 || bVar45 != bVar43) {
      uVar2 = (uint)bRam0001449a;
    }
    puVar30[0x19] = puVar30[0x19] - (short)uVar2;
    *(undefined1 *)(puVar30 + 0x18) = 6;
code_r0x00015604:
    puVar30[0x2f] = 0;
    puVar30[0x30] = 0x3000;
    puVar30[0x12] = 0xfff8;
    puVar30[0x13] = 0;
    puVar30[0xe] = 3;
    puVar30[0xf] = 0x8000;
    if ((*(byte *)((short)puVar30[0x2e] + 9) & 2) != 0) {
      *(int *)(puVar30 + 0xe) = -*(int *)(puVar30 + 0xe);
      *(int *)(puVar30 + 0x2f) = -*(int *)(puVar30 + 0x2f);
    }
    return uVar2;
  case 0xd7:
    return uVar2;
  case 0xd9:
    goto LAB_00015332;
  case 0xda:
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
  case 0xfb:
    halt_unimplemented();
  case 0xde:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
    *(byte *)unaff_A6 = *(byte *)unaff_A6 & 0xfe;
    break;
  case 0xe1:
    goto code_r0x0001447e;
  case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe6:
  case 0xff:
    *(undefined1 *)puVar30 = *(undefined1 *)((short)uVar9 * 8 + 0x14466);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
    halt_unimplemented();
  case 0xe8:
    saindo_da_fase = 1;
    puVar27 = (uint *)(int)(short)puVar30[0x28];
    *puVar27 = in_D1;
    puVar27[1] = in_D1;
    puVar27[2] = in_D1;
    puVar27[3] = in_D1;
    puVar27[4] = in_D1;
    puVar27[5] = in_D1;
    puVar27[6] = in_D1;
    puVar27[7] = in_D1;
    puVar27[8] = in_D1;
    puVar27[9] = in_D1;
    puVar27[10] = in_D1;
    puVar27[0xb] = in_D1;
    puVar27[0xc] = in_D1;
    puVar27[0xd] = in_D1;
    puVar27[0xe] = in_D1;
    puVar27[0xf] = in_D1;
    puVar27[0x10] = in_D1;
    puVar27[0x11] = in_D1;
    puVar27[0x12] = in_D1;
    puVar27[0x13] = in_D1;
    puVar27[0x14] = in_D1;
    puVar27[0x15] = in_D1;
    puVar27[0x16] = in_D1;
    puVar27[0x17] = in_D1;
    puVar27[0x18] = in_D1;
    puVar27[0x19] = in_D1;
    puVar27[0x1a] = in_D1;
    puVar27[0x1b] = in_D1;
    puVar27[0x1c] = in_D1;
    puVar27[0x1d] = in_D1;
    puVar27[0x1e] = in_D1;
    puVar27[0x1f] = in_D1;
    return uVar2;
  case 0xe9:
    return uVar2;
  case 0xea:
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
  case 0xfe:
    goto code_r0x000144ba;
  case 0xf9:
    *(ushort *)unaff_A3 = *(ushort *)unaff_A3 | 0x48e7;
    goto code_r0x000152f8;
  case 0xfd:
    bcdAdjust((cVar17 - bVar12) - CARRY2(uVar19,uVar19));
    _DAT_00a11100 = 0;
    sub_19800();
    puVar30 = (ushort *)0xffffeb20;
    puVar35 = (ushort *)0xffffece0;
    while (uVar22 = *puVar35, uVar22 != 0) {
      *puVar35 = 0;
      uVar19 = puVar35[1];
      puVar36 = puVar35 + 2;
      do {
        *extraout_A0_37 = uVar22;
        *extraout_A0_37 = 3;
        puVar35 = puVar36 + 2;
        *extraout_A1_08 = *(undefined4 *)puVar36;
        uVar22 = uVar22 + 0x80 & 0xefff;
        uVar19 = uVar19 - 1;
        puVar36 = puVar35;
      } while (uVar19 != 0xffff);
    }
    while( true ) {
      uVar22 = *puVar30;
      if (uVar22 == 0) {
        return 0;
      }
      *puVar30 = 0;
      uVar19 = puVar30[1];
      if (uVar19 == 0) break;
      puVar35 = puVar30 + 0x42;
      puVar36 = puVar30;
      do {
        puVar36 = puVar36 + 2;
        *extraout_A0_37 = uVar22;
        *extraout_A0_37 = 3;
        *extraout_A1_08 = *(undefined4 *)puVar36;
        *extraout_A0_37 = uVar22 + 0x80;
        *extraout_A0_37 = 3;
        puVar30 = puVar35 + 2;
        *extraout_A1_08 = *(undefined4 *)puVar35;
        uVar22 = uVar22 + 4 & 0xff7f;
        uVar19 = uVar19 - 1;
        puVar35 = puVar30;
      } while (uVar19 != 0xffff);
    }
    return (uint)uVar22;
  }
  *(int *)(puVar30 + 0x664) = *(int *)(puVar30 + 0x664) + 0x776089e;
  *(char *)((int)unaff_A4 + -1) = *(char *)((int)unaff_A4 + -1) + -10;
code_r0x0001447e:
code_r0x00014482:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x0001988e:
  while( true ) {
    kosinski();
    sVar23 = 0x96;
    do {
      sub_10496();
      sVar23 = sVar23 + -1;
    } while (sVar23 != -1);
    puVar34 = (undefined4 *)&stack0x00000008;
    uVar22 = (short)in_stack_00000000 - 1;
    in_stack_00000000 = (uint)uVar22;
    unaff_A2 = param_1;
    if (uVar22 == 0xffff) break;
    _DAT_00c00004 = *param_1;
    param_1 = param_1 + 2;
  }
code_r0x000198bc:
  uVar21 = 2;
  iVar31 = 0x199aa;
  do {
    puVar34[-1] = iVar31 + 4;
    puVar34[-2] = unaff_A2 + 1;
    register0x0000003c = (BADSPACEBASE *)(puVar34 + -3);
    *(undefined4 *)register0x0000003c = uVar21;
    bVar46 = (short)uVar21 == 0;
code_r0x000198ce:
    if (bVar46) {
      *(code **)((int)register0x0000003c + -4) = sub_198de;
      kosinski();
    }
    else {
      *(undefined4 *)((int)register0x0000003c + -4) = 0x198d6;
      enigma();
    }
code_r0x000198de:
    unaff_A2 = *(uint **)((int)register0x0000003c + 4);
    iVar31 = *(int *)((int)register0x0000003c + 8);
    puVar34 = (undefined4 *)((int)register0x0000003c + 0xc);
    sVar23 = (short)*(undefined4 *)register0x0000003c + -1;
    uVar21 = CONCAT22((short)((uint)*(undefined4 *)register0x0000003c >> 0x10),sVar23);
  } while (sVar23 != -1);
  puVar27 = unaff_A2 + 1;
  *(undefined4 *)((int)register0x0000003c + 8) = 0x198f0;
  paleta_carrega_alvo();
  _DAT_ffffe032 = 0xff4000;
  _DAT_ffffe132 = 0xff4800;
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1990e;
  sub_19922();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1991a;
  sub_19922();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1991e;
  sub_19bd8();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x19ae6;
  sub_19af4();
  puVar28 = &camera_B;
  uVar21 = 0xff2000;
  puVar34 = (undefined4 *)0xffffeb20;
  if (sRamffffe142 != 2) {
    uVar6 = CONCAT22(uVar4,sRamffffe144);
    puVar24 = &camera_B;
    uVar18 = _DAT_ffffe10e;
    do {
      unaff_D3 = CONCAT22((short)((uint)unaff_D3 >> 0x10),*(undefined2 *)(puVar24 + 0x46));
      do {
        *(undefined4 **)((int)register0x0000003c + 8) = puVar34;
        *(undefined4 *)((int)register0x0000003c + 4) = uVar21;
        *(undefined1 **)register0x0000003c = puVar28;
        *(undefined1 **)((int)register0x0000003c + -4) = puVar24;
        *(undefined4 *)((int)register0x0000003c + -8) = uVar18;
        *(undefined4 *)((int)register0x0000003c + -0xc) = unaff_D3;
        *(undefined4 *)((int)register0x0000003c + -0x10) = uVar6;
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b2a;
        mapa_calcula_endereco();
        *(short *)puVar34 = (short)uVar6;
        iVar31 = *(int *)(extraout_A1_09 + 0x32);
        sVar23 = 0x1f;
        *(undefined2 *)((int)puVar34 + 2) = 0x1f;
        puVar39 = puVar27;
        do {
          puVar27 = (uint *)((int)puVar39 + 1);
          bVar20 = *(byte *)puVar39;
          puVar34[1] = *(undefined4 *)(iVar31 + (short)((ushort)bVar20 << 3));
          puVar34[0x21] = *(undefined4 *)(iVar31 + 4 + (int)(short)((ushort)bVar20 << 3));
          sVar23 = sVar23 + -1;
          puVar39 = puVar27;
          puVar34 = puVar34 + 1;
        } while (sVar23 != -1);
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b58;
        uVar2 = scroll_envia();
        uVar6 = *(undefined4 *)((int)register0x0000003c + -0x10);
        uVar8 = *(undefined4 *)((int)register0x0000003c + -0xc);
        uVar18 = *(undefined4 *)((int)register0x0000003c + -8);
        puVar24 = *(undefined1 **)((int)register0x0000003c + -4);
        puVar28 = *(undefined1 **)register0x0000003c;
        uVar21 = *(undefined4 *)((int)register0x0000003c + 4);
        puVar34 = *(undefined4 **)((int)register0x0000003c + 8);
        *(short *)(puVar28 + 0xe) = *(short *)(puVar28 + 0xe) + 0x10;
        sVar23 = (short)uVar8 + -1;
        unaff_D3 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar23);
      } while (sVar23 != -1);
      puVar24 = puVar24 + 0x12;
      sVar23 = (short)uVar6 + -1;
      uVar6 = CONCAT22((short)((uint)uVar6 >> 0x10),sVar23);
    } while (sVar23 != -1);
    *(undefined4 *)(puVar28 + 0xe) = uVar18;
    return uVar2;
  }
  uVar6 = 0xf;
  uVar18 = _DAT_ffffe10e;
  do {
    *(undefined4 **)((int)register0x0000003c + 8) = puVar34;
    *(undefined4 *)((int)register0x0000003c + 4) = uVar21;
    *(undefined1 **)register0x0000003c = puVar28;
    *(undefined4 *)((int)register0x0000003c + -4) = uVar18;
    *(undefined4 *)((int)register0x0000003c + -8) = uVar6;
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19b96;
    mapa_calcula_endereco();
    *(short *)puVar34 = (short)uVar6;
    iVar31 = *(int *)(extraout_A1_10 + 0x32);
    sVar23 = 0x1f;
    *(undefined2 *)((int)puVar34 + 2) = 0x1f;
    puVar39 = puVar27;
    do {
      puVar27 = (uint *)((int)puVar39 + 1);
      bVar20 = *(byte *)puVar39;
      puVar34[1] = *(undefined4 *)(iVar31 + (short)((ushort)bVar20 << 3));
      puVar34[0x21] = *(undefined4 *)(iVar31 + 4 + (int)(short)((ushort)bVar20 << 3));
      sVar23 = sVar23 + -1;
      puVar39 = puVar27;
      puVar34 = puVar34 + 1;
    } while (sVar23 != -1);
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19bc4;
    uVar2 = scroll_envia();
    uVar6 = *(undefined4 *)((int)register0x0000003c + -8);
    uVar18 = *(undefined4 *)((int)register0x0000003c + -4);
    puVar28 = *(undefined1 **)register0x0000003c;
    uVar21 = *(undefined4 *)((int)register0x0000003c + 4);
    puVar34 = *(undefined4 **)((int)register0x0000003c + 8);
    *(short *)(puVar28 + 0xe) = *(short *)(puVar28 + 0xe) + 0x10;
    sVar23 = (short)uVar6 + -1;
    uVar6 = CONCAT22((short)((uint)uVar6 >> 0x10),sVar23);
  } while (sVar23 != -1);
  *(undefined4 *)(puVar28 + 0xe) = uVar18;
  return uVar2;
}

/* 0x132C4  */
void sub_132c4(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  sVar1 = 1;
  if ((*(byte *)(*(short *)(in_A0 + 0x5c) + 9) & 2) != 0) {
    sVar1 = -1;
  }
  if (*(char *)(*(short *)(in_A0 + 0x5c) + 0x50) == '\x02') {
    sVar1 = -sVar1;
  }
  *(short *)(in_A0 + 0x58) = sVar1;
  *(undefined2 *)(in_A0 + 0xe) = 0x23b6;
  anim_define_mesmo_mapa();
  *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  sub_095ce();
  sub_12aea();
  sub_15220();
  *(undefined4 *)(extraout_A0_00 + 0x20) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff60000;
  *(undefined4 *)(extraout_A0_00 + 0x62) = 0x12000;
  *(undefined4 *)(extraout_A0_00 + 0x1c) = 0x40000;
  *(undefined4 *)(extraout_A0_00 + 0x5e) = 0x4000;
  if (*(short *)(extraout_A0_00 + 0x58) < 0) {
    *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c);
    *(int *)(extraout_A0_00 + 0x5e) = -*(int *)(extraout_A0_00 + 0x5e);
  }
  return;
}

/* 0x13356  */
void sub_13356(void)

{
  short sVar1;
  int in_A0;
  
  if (-1 < *(short *)(in_A0 + 0x24)) {
    sVar1 = 0x30;
    *(undefined4 *)(in_A0 + 0x1c) = 0x40000;
    if (*(short *)(in_A0 + 0x58) < 0) {
      sVar1 = -0x30;
      *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
    }
    *(short *)(in_A0 + 0x10) = sVar1 + *(short *)(in_A0 + 0x10);
    *(undefined4 *)(in_A0 + 0x24) = 0x28000;
    *(undefined4 *)(in_A0 + 0x62) = 0x12000;
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    *(undefined1 *)(in_A0 + 0x5b) = 2;
    return;
  }
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x62) + *(int *)(in_A0 + 0x24);
  *(int *)(in_A0 + 0x1c) = *(int *)(in_A0 + 0x5e) + *(int *)(in_A0 + 0x1c);
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  return;
}

/* 0x133AA  */
void sub_133aa(void)

{
  int in_A0;
  int extraout_A0;
  
  if (*(short *)(in_A0 + 0x18) < 0xa8) {
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x62) + *(int *)(in_A0 + 0x24);
  }
  else {
    *(undefined2 *)(in_A0 + 0x18) = 0xa8;
    *(undefined2 *)(in_A0 + 0x1a) = 0;
    treme_a_tela();
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfffd0000;
    *(undefined2 *)(extraout_A0 + 0x54) = 0;
    *(undefined1 *)(extraout_A0 + 0x5b) = 3;
    in_A0 = extraout_A0;
  }
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  return;
}

/* 0x133EC  */
void sub_133ec(void)

{
  short sVar1;
  short sVar2;
  int extraout_A0;
  int extraout_A0_00;
  
  sub_1296a();
  if (*(short *)(extraout_A0 + 0x54) == 0x1e) {
    sub_095e8();
    sVar1 = *(short *)(extraout_A0_00 + 0x32);
    sVar2 = sVar1 + -4;
    *(short *)(extraout_A0_00 + 0x32) = sVar2;
    if (sVar2 == 0 || sVar1 < 4) {
      *(undefined1 *)(extraout_A0_00 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_00 + 0x30) = 0xe;
      return;
    }
    *(int *)(extraout_A0_00 + 0x1c) = *(int *)(extraout_A0_00 + 0x1c) >> 1;
    *(undefined2 *)(extraout_A0_00 + 0x54) = 5;
    *(undefined1 *)(extraout_A0_00 + 0x5b) = 4;
  }
  return;
}

/* 0x1342A  */
void sub_1342a(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 != 0) {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
    *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
    return;
  }
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 0xfb;
  *(undefined1 *)(in_A0 + 0x5b) = 1;
  *(undefined1 *)(in_A0 + 0x30) = 0;
  return;
}

/* 0x1344A mrx_arremessado */
/* falhou: Exception while decompiling 0001344a: Decompiler process died
 */

/* 0x13458  */
void sub_13458(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar5;
  
  if (*(char *)(*(short *)(in_A0 + 0x5c) + 10) == '\0') {
    return;
  }
  *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(*(short *)(in_A0 + 0x5c) + 10);
  *(undefined2 *)(in_A0 + 0xe) = 0x23b6;
  *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
  *(undefined1 *)(in_A0 + 0x5b) = 1;
  sub_15220();
  cVar1 = *(char *)(*(short *)(extraout_A0 + 0x5c) + 10);
  if (cVar1 == *(char *)(extraout_A0 + 0x5a)) {
    return;
  }
  *(char *)(extraout_A0 + 0x5a) = cVar1;
  if (*(char *)(*(short *)(extraout_A0 + 0x5c) + 10) == '\x03') {
    treme_a_tela();
    som_toca();
    *(undefined2 *)(extraout_A0_00 + 0x54) = 10;
    *(undefined1 *)(extraout_A0_00 + 0x5b) = 2;
    iVar5 = extraout_A0_00;
  }
  else {
    *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
    iVar5 = extraout_A0;
    if (1 < *(byte *)(extraout_A0 + 10)) {
      *(undefined1 *)(extraout_A0 + 10) = 2;
    }
  }
  sVar3 = (ushort)*(byte *)(*(short *)(iVar5 + 0x5c) + 0x50) * 2;
  sVar2 = (ushort)*(byte *)(*(short *)(iVar5 + 0x5c) + 10) * 2 + 8;
  sVar4 = *(short *)(*(short *)(sVar3 + 0x35060) + 0x35060 + (int)sVar2);
  sVar2 = *(short *)(*(short *)(sVar3 + 0x35066) + 0x35060 + (int)sVar2);
  if (*(short *)(iVar5 + 0x58) < 0) {
    sVar4 = -sVar4;
  }
  *(short *)(iVar5 + 0x10) = sVar4 + *(short *)(iVar5 + 0x10);
  *(short *)(iVar5 + 0x18) = sVar2 + *(short *)(iVar5 + 0x18);
  return;
}

/* 0x13484  */
void sub_13484(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int in_A0;
  int extraout_A0;
  
  cVar1 = *(char *)(*(short *)(in_A0 + 0x5c) + 10);
  if (cVar1 == *(char *)(in_A0 + 0x5a)) {
    return;
  }
  *(char *)(in_A0 + 0x5a) = cVar1;
  if (*(char *)(*(short *)(in_A0 + 0x5c) + 10) == '\x03') {
    treme_a_tela();
    som_toca();
    *(undefined2 *)(extraout_A0 + 0x54) = 10;
    *(undefined1 *)(extraout_A0 + 0x5b) = 2;
    in_A0 = extraout_A0;
  }
  else {
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    if (1 < *(byte *)(in_A0 + 10)) {
      *(undefined1 *)(in_A0 + 10) = 2;
    }
  }
  sVar3 = (ushort)*(byte *)(*(short *)(in_A0 + 0x5c) + 0x50) * 2;
  sVar2 = (ushort)*(byte *)(*(short *)(in_A0 + 0x5c) + 10) * 2 + 8;
  sVar4 = *(short *)(*(short *)(sVar3 + 0x35060) + 0x35060 + (int)sVar2);
  sVar2 = *(short *)(*(short *)(sVar3 + 0x35066) + 0x35060 + (int)sVar2);
  if (*(short *)(in_A0 + 0x58) < 0) {
    sVar4 = -sVar4;
  }
  *(short *)(in_A0 + 0x10) = sVar4 + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x18) = sVar2 + *(short *)(in_A0 + 0x18);
  return;
}

/* 0x134D0  */
void sub_134d0(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int in_A0;
  
  sVar2 = (ushort)*(byte *)(*(short *)(in_A0 + 0x5c) + 0x50) * 2;
  sVar1 = (ushort)*(byte *)(*(short *)(in_A0 + 0x5c) + 10) * 2 + 8;
  sVar3 = *(short *)(*(short *)(sVar2 + 0x35060) + 0x35060 + (int)sVar1);
  sVar1 = *(short *)(*(short *)(sVar2 + 0x35066) + 0x35060 + (int)sVar1);
  if (*(short *)(in_A0 + 0x58) < 0) {
    sVar3 = -sVar3;
  }
  *(short *)(in_A0 + 0x10) = sVar3 + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x18) = sVar1 + *(short *)(in_A0 + 0x18);
  return;
}

/* 0x134DA  */
void sub_134da(void)

{
  short sVar1;
  short sVar2;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined4 *)(in_A0 + 0x24) = 0xfffa0000;
    *(undefined4 *)(in_A0 + 0x62) = 0x8000;
    *(undefined4 *)(in_A0 + 0x1c) = 0x60000;
    *(undefined4 *)(in_A0 + 0x5e) = 0x2000;
    if ((*(ushort *)(in_A0 + 8) & 2) == 0) {
      *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
      *(int *)(in_A0 + 0x5e) = -*(int *)(in_A0 + 0x5e);
    }
    *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 0xfb;
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 9;
    sVar1 = *(short *)(in_A0 + 0x32);
    sVar2 = sVar1 + -5;
    *(short *)(in_A0 + 0x32) = sVar2;
    if (sVar2 == 0 || sVar1 < 5) {
      *(undefined1 *)(in_A0 + 0x5b) = 0;
      *(undefined1 *)(in_A0 + 0x30) = 0xe;
      return;
    }
  }
  return;
}

/* 0x1353A mrx_nas_maos_do_jogador */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001354b) overlaps instruction at (ram,0x0001354a)
    */
/* WARNING: Type propagation algorithm not settling */
uint mrx_nas_maos_do_jogador(undefined4 param_1,int param_2,undefined4 param_3,ushort *param_4)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar7;
  byte bVar10;
  uint uVar6;
  undefined2 uVar8;
  ushort uVar9;
  char extraout_D1b;
  uint uVar11;
  uint in_D1;
  uint extraout_D1;
  byte bVar13;
  uint unaff_D2;
  ushort uVar12;
  char cVar14;
  short unaff_D3w;
  undefined2 uVar15;
  byte bVar16;
  byte bVar17;
  int unaff_D4;
  ushort uVar18;
  uint unaff_D6;
  ushort uVar19;
  ushort uVar20;
  uint unaff_D7;
  short sVar21;
  short sVar22;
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
  char *extraout_A0_10;
  char *extraout_A0_11;
  ushort *extraout_A0_12;
  ushort *extraout_A0_13;
  ushort *in_A0;
  ushort *extraout_A0_14;
  ushort *extraout_A0_15;
  ushort *extraout_A0_16;
  ushort *extraout_A0_17;
  int extraout_A0_18;
  ushort *puVar23;
  ushort *extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  ushort *extraout_A0_25;
  int extraout_A0_26;
  int extraout_A0_27;
  int extraout_A0_28;
  ushort *extraout_A0_29;
  int extraout_A0_30;
  int extraout_A0_31;
  int extraout_A0_32;
  int extraout_A0_33;
  int extraout_A0_34;
  ushort *extraout_A0_35;
  ushort *extraout_A0_36;
  ushort *extraout_A0_37;
  ushort *extraout_A0_38;
  ushort *extraout_A0_39;
  ushort *extraout_A0_40;
  ushort *extraout_A0_41;
  ushort *extraout_A0_42;
  ushort *puVar24;
  ushort *extraout_A0_43;
  byte *extraout_A1;
  byte *pbVar25;
  int extraout_A1_00;
  ushort *extraout_A1_01;
  ushort *extraout_A1_02;
  int extraout_A1_03;
  ushort *puVar26;
  int iVar27;
  int extraout_A1_04;
  int extraout_A1_05;
  char *extraout_A1_06;
  undefined2 extraout_A1w;
  int extraout_A1_07;
  int extraout_A1_08;
  int unaff_A2;
  int iVar28;
  ushort *unaff_A3;
  uint *unaff_A4;
  uint *unaff_A5;
  uint *puVar29;
  char *pcVar30;
  uint *unaff_A6;
  undefined1 uVar31;
  bool bVar32;
  bool bVar33;
  undefined1 uVar34;
  uint in_stack_00000000;
  
  uVar12 = (ushort)unaff_D2;
  puVar26 = (ushort *)0x13542;
  uVar7 = (ushort)*(byte *)((int)in_A0 + 0x5b);
  uVar9 = *(ushort *)((short)(uVar7 * 2) + 0x13542);
  uVar6 = (uint)uVar9;
  bVar33 = uVar9 == 0;
  uVar18 = (ushort)unaff_D6;
  bVar13 = (byte)unaff_D2;
  bVar10 = (byte)uVar9;
  uVar31 = (undefined1)(uVar9 >> 8);
  cVar14 = (char)unaff_D7;
  uVar20 = (ushort)unaff_D7;
  uVar19 = (ushort)in_D1;
  puVar24 = in_A0;
  uVar34 = bVar33;
  switch(*(byte *)((int)in_A0 + 0x5b)) {
  case 0:
  case 199:
    sub_1406e();
    goto code_r0x00013550;
  case 1:
    uVar34 = *(char *)((short)in_A0[0x2e] + 0x7d) == '\t';
    if (!(bool)uVar34) {
      uVar9 = in_A0[0x2a] - 1;
      in_A0[0x2a] = uVar9;
      bVar33 = uVar9 == 0;
      goto code_r0x000135a8;
    }
  case 0x4f:
  case 0x5e:
  case 0x75:
  case 0x76:
  case 0x7c:
  case 0x7e:
  case 0x7f:
  case 0x81:
LAB_000135be:
    contato_testa();
    in_D1 = extraout_D1;
    puVar24 = extraout_A0_17;
    puVar26 = extraout_A1_02;
code_r0x000135c4:
    if ((bool)uVar34) goto sub_13616;
    if ((cVar14 == '\x05') || (cVar14 == '\x02')) {
      som_toca();
      *(short *)(extraout_A0_18 + 0x32) = *(short *)(extraout_A0_18 + 0x32) + -1;
      *(undefined1 *)(extraout_A1_03 + 0x7c) = 0;
      *(byte *)(extraout_A0_18 + 0x37) = *(byte *)(extraout_A0_18 + 0x37) | 2;
      *(undefined1 *)(extraout_A0_18 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_18 + 0x30) = 9;
      *(undefined4 *)(extraout_A0_18 + 0x5e) = 0x3000;
      *(undefined4 *)(extraout_A0_18 + 0x24) = 0xfff80000;
      *(undefined4 *)(extraout_A0_18 + 0x1c) = 0x40000;
      uVar12 = *(ushort *)(*(short *)(extraout_A0_18 + 0x5c) + 8);
      if ((uVar12 & 2) != 0) {
        *(int *)(extraout_A0_18 + 0x1c) = -*(int *)(extraout_A0_18 + 0x1c);
        *(int *)(extraout_A0_18 + 0x5e) = -*(int *)(extraout_A0_18 + 0x5e);
      }
      return (uint)uVar12;
    }
    if (cVar14 != '\x03') goto sub_13616;
    bVar33 = puVar26 == (ushort *)(int)(short)puVar24[0x2e];
code_r0x000135dc:
    if (!bVar33) {
      puVar26[0x3e] = 0;
      puVar26[0x3f] = 0;
    }
sub_13616:
    puVar26 = (ushort *)(int)(short)puVar24[0x2e];
    uVar9 = *(ushort *)((short)((ushort)*(byte *)((int)puVar26 + 0x7d) * 2) + 0x1362a);
    uVar6 = (uint)uVar9;
    bVar33 = uVar9 == 0;
    puVar23 = puVar24;
    in_A0 = puVar24;
    switch(*(byte *)((int)puVar26 + 0x7d)) {
    case 0:
    case 0xb8:
      goto sub_13642;
    case 1:
    case 2:
    case 8:
    case 10:
    case 0xb:
    case 0xd:
      return uVar6;
    case 3:
    case 0xad:
      goto sub_13674;
    case 4:
      puVar24[0x2a] = 6;
      *(byte *)((int)puVar24 + 0x5b) = 4;
      return uVar6;
    case 5:
    case 7:
      *(byte *)((int)puVar24 + 0x5b) = 0;
      goto code_r0x0001365e;
    case 6:
      goto sub_13690;
    case 9:
      puVar24[0x2a] = 8;
      return uVar6;
    case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf:
      goto sub_136a8;
    default:
      uVar12 = puVar24[0x2a] - 1;
      puVar24[0x2a] = uVar12;
      if (uVar12 == 0) {
        *(byte *)((int)puVar24 + 0x5b) = 0;
        *(byte *)(puVar24 + 0x18) = 3;
        return uVar6;
      }
      goto sub_12adc;
    case 0x11:
    case 0x18:
    case 0x34:
    case 0x60:
    case 0x6d:
    case 0x9e:
    case 0xb0:
    case 0xc5:
    case 0xc6:
    case 0xde:
    case 0xdf:
    case 0xec:
      puVar23 = (ushort *)((int)puVar24 + 1);
      *(byte *)puVar24 = *(byte *)puVar24 | 0x7c;
    case 0x22:
    case 0x7d:
code_r0x00013632:
code_r0x00013636:
      *(ushort *)((int)unaff_A6 + -2) = *(ushort *)((int)unaff_A6 + -2) | 0x2e;
      puVar24 = puVar23;
      goto code_r0x0001363a;
    case 0x12:
    case 0x19:
    case 0x23:
    case 0x31:
    case 0x35:
    case 0x57:
    case 0x61:
    case 0x6e:
    case 0x95:
    case 0x9f:
    case 0xca:
    case 0xd4:
    case 0xdc:
    case 0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x14:
    case 0xa1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x15:
    case 0x1c:
    case 0x29:
    case 0x38:
    case 0x71:
    case 0xa2:
    case 0xe6:
    case 0xed:
      uVar6 = uVar9 | 0x5b;
code_r0x0001365e:
      *(byte *)(puVar24 + 0x18) = 0xc;
code_r0x00013664:
      return uVar6;
    case 0x16:
    case 0x1d:
    case 0x24:
    case 0x2e:
    case 0x32:
    case 0x39:
    case 0x3d:
    case 0x3e:
    case 0x5b:
    case 0x62:
    case 0x78:
    case 0x99:
    case 0xa3:
    case 0xcd:
    case 0xd6:
    case 0xe1:
    case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1b:
      goto code_r0x00013636;
    case 0x1e:
    case 0x3a:
    case 0x52:
    case 0x58:
    case 0x90:
    case 0x96:
    case 0xd7:
      bVar33 = (byte)((byte)in_D1 | 9) == 0;
      goto code_r0x000167aa;
    case 0x1f:
    case 0x7a:
    case 0xa8:
    case 0xd8:
    case 0xf0:
      goto code_r0x00013630;
    case 0x20:
    case 0x3c:
    case 0x54:
    case 0x5d:
    case 0x67:
    case 0x92:
    case 0x9b:
    case 0xd9:
      goto code_r0x0001367e;
    case 0x25:
    case 0x50:
    case 0x72:
    case 0x8e:
    case 0xbe:
    case 0xd0:
    case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x26:
      *(byte *)((int)puVar24 + (int)(short)uVar9) =
           *(byte *)((int)puVar24 + (int)(short)uVar9) | 0x7c;
      *unaff_A3 = *unaff_A3 | 0x117c;
      uVar6 = uVar9 | 0x58;
    case 0xbf:
      *(byte *)((int)puVar24 + 0x5b) = 0;
      *(byte *)(puVar24 + 0x2c) = 0;
      return uVar6;
    case 0x27:
    case 0xd2:
    case 0xe4:
      *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x28;
      *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0xd1a8;
      *(byte *)((int)unaff_A4 + -2) = *(byte *)((int)unaff_A4 + -2) | 0xf9;
      return uVar9 | 0xe;
    case 0x28:
      *(byte *)(unaff_A6 + 0x1d) = *(byte *)(unaff_A6 + 0x1d) | 0x7c;
      goto sub_13642;
    case 0x2a:
    case 0x5e:
      break;
    case 0x2b:
    case 0x69:
      som_toca();
      *(undefined1 *)(extraout_A0_30 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_30 + 0x30) = 8;
      bVar10 = *(byte *)(extraout_A0_30 + 0x37);
      *(byte *)(extraout_A0_30 + 0x37) = bVar10 & 0xfe;
      iVar28 = extraout_A0_30;
      iVar27 = extraout_A1_04;
      if ((bVar10 & 1) != 0) {
        *(undefined1 *)(extraout_A0_30 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_30 + 0x30) = 9;
        sub_13fb4();
        iVar28 = extraout_A0_31;
        iVar27 = extraout_A1_05;
      }
      goto code_r0x00013f9a;
    case 0x2c:
    case 0x42:
    case 0x47:
    case 0x59:
    case 100:
    case 0x6a:
    case 0x81:
    case 0x85:
    case 0x94:
    case 0x97:
    case 0xa5:
    case 0xb4:
    case 0xc1:
    case 0xc9:
    case 0xe9:
    case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2d:
    case 0x6b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x30:
    case 0xd3:
code_r0x00013630:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3b:
    case 0x4d:
    case 0x8b:
    case 0xab:
      goto code_r0x00013632;
    case 0x3f:
      uVar9 = uVar9 | 0x1c;
      puVar24[0x10] = 4;
      puVar24[0x11] = 0x8000;
      *(byte *)(puVar24 + 0x18) = *(byte *)(puVar24 + 0x18) + 1;
      *(byte *)((int)puVar24 + 0x6b) = 0x20;
      som_toca();
      iVar28 = 0x2e8b4;
      puVar24 = extraout_A0_43;
      goto anim_define_mesmo_mapa;
    case 0x40:
      goto code_r0x000135dc;
    case 0x41:
    case 0xaf:
    case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x43:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x44:
    case 0x4a:
    case 0x82:
    case 0x88:
    case 0xb7:
    case 0xbc:
      *(byte *)puVar24 = *(byte *)puVar24 | 6;
      *(short *)((int)puVar24 + 0x25) = *(short *)((int)puVar24 + 0x25) + 2;
      puVar24 = (ushort *)((int)puVar24 + 1);
      goto sub_166be;
    case 0x45:
    case 0x83:
      goto code_r0x0001363a;
    case 0x46:
    case 0x84:
      _DAT_fffff50e = 0xc;
      _DAT_fffff502 = SUB42(puVar24,0);
      *(byte *)((int)puVar24 + 1) = *(byte *)((int)puVar24 + 1) | 8;
      DAT_fffffa56 = 0;
      sub_13ebc();
      *(byte *)(extraout_A0_28 + 1) = *(byte *)(extraout_A0_28 + 1) & 0xfb;
      *(byte *)(extraout_A0_28 + 1) = *(byte *)(extraout_A0_28 + 1) | 8;
      *(undefined2 *)(extraout_A0_28 + 0x54) = 5;
      *(undefined1 *)(extraout_A0_28 + 0x5b) = 2;
      *(undefined4 *)(extraout_A0_28 + 4) = 0x3468a;
      sub_140ce();
      *(byte *)(extraout_A0_29 + 5) = *(byte *)(extraout_A0_29 + 5) + 2;
      in_D1 = (uint)(extraout_A0_29[4] >> 1);
      uVar6 = *(int *)((short)extraout_A0_29[0x2e] + 0x10) - *(int *)(extraout_A0_29 + 8);
      in_A0 = extraout_A0_29;
      if ((int)uVar6 < 0) goto LAB_00014062;
      uVar12 = extraout_A0_29[4] >> 1 & 0xfffe;
      goto sub_14066;
    case 0x48:
    case 0x70:
    case 0x86:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x49:
    case 0x87:
      if ((byte)in_D1 != 2) {
        _DAT_00c00004 = 0x40000010;
        _DAT_00c00000 = _DAT_ffffe10e;
        bVar10 = paleta_suja & 1;
        paleta_suja = paleta_suja & 0xfe;
        if (bVar10 != 0) {
          _DAT_00c00004 = 0xc0000080;
          _DAT_00a11100 = 0;
        }
                    /* WARNING: Could not recover jumptable at 0x00019d8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(sub_19d92 + (short)(_modo_vblank * 4)))();
        return uVar6;
      }
      controles_le();
      plc_descomprime_vblank();
      if (((DAT_ffffff44 & 0x40) != 0) && (cVar14 = sub_10690(), cVar14 == '\0')) {
        som_driver_68k();
      }
      som_driver_68k();
      return in_stack_00000000;
    case 0x4b:
    case 0x89:
    case 0xf3:
      puVar23 = (ushort *)((int)unaff_A4 + (short)uVar9 + 0x7c);
      *puVar23 = *puVar23 | 0x7c;
      goto sub_13642;
    case 0x4c:
    case 0x8a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x4e:
    case 0x8c:
    case 0xb5:
      goto sub_16802;
    case 0x4f:
    case 0x8d:
    case 0xb6:
      uVar6 = chefe_contato();
      puVar24 = extraout_A0_36;
      if ((*(byte *)((int)extraout_A0_36 + 0x7b) & 2) == 0) {
        if (uVar20 == 1) {
          *(undefined1 *)(extraout_A1_07 + 0x7c) = 0;
        }
        bVar10 = *(byte *)((int)extraout_A0_36 + 0x4b);
        *(byte *)((int)extraout_A0_36 + 0x4b) = bVar10 & 0xfe;
        if (((bVar10 & 1) != 0) && (*(byte *)((int)extraout_A0_36 + 0x5d) == 0)) {
          *(byte *)((int)extraout_A0_36 + 0x7b) = *(byte *)((int)extraout_A0_36 + 0x7b) | 2;
          return uVar6;
        }
        if ((((*(byte *)((int)extraout_A0_36 + 0x77) != 0) ||
             (*(byte *)((int)extraout_A0_36 + 0x67) == 2)) || (0x1f < extraout_A0_36[0x29])) ||
           ((extraout_A0_36[0x29] < 0x10 || (0x6f < extraout_A0_36[0x28])))) {
          iVar28 = 0x15a5e;
          goto despacha_subestado_67;
        }
        *(byte *)((int)extraout_A0_36 + 0x67) = 0;
        *(byte *)(extraout_A0_36 + 0x18) = *(byte *)(extraout_A0_36 + 0x18) + 1;
        if (3 < extraout_A0_36[4]) {
          *(byte *)(extraout_A0_36 + 0x3c) = 9;
          return uVar6;
        }
        *(byte *)(extraout_A0_36 + 0x3c) = 0;
        uVar9 = 0x28;
        goto sub_1588a;
      }
      if (uVar20 == 1) {
        if ((*(byte *)((int)extraout_A0_36 + 0x77) == 0) &&
           (*(byte *)((int)extraout_A0_36 + 0x67) != 3)) {
          if (extraout_A0_36[0x26] == extraout_A0_36[0xc]) {
            *(byte *)(extraout_A0_36 + 0x3c) = 0;
          }
          else {
            if (extraout_A0_36[0x26] != *(ushort *)(extraout_A1_07 + 0x18)) goto LAB_00015b52;
            *(byte *)(extraout_A0_36 + 0x3c) = 0xf8;
            *(undefined4 *)(extraout_A0_36 + 0xc) = *(undefined4 *)(extraout_A0_36 + 0x26);
          }
          *(byte *)((int)extraout_A0_36 + 0x67) = 0;
          *(byte *)(extraout_A0_36 + 0x18) = *(byte *)(extraout_A0_36 + 0x18) + 1;
          extraout_A0_36[0x39] = (ushort)extraout_A1_07;
          if (extraout_A0_36[8] < *(ushort *)(extraout_A1_07 + 0x10)) {
            bVar33 = false;
            if ((*(byte *)(extraout_A1_07 + 9) & 2) != 0) goto sub_15ba2;
LAB_00015b98:
            bVar10 = 3;
            uVar9 = 0x34;
            sVar21 = 0x18;
          }
          else {
            bVar33 = true;
            if ((*(byte *)(extraout_A1_07 + 9) & 2) != 0) goto LAB_00015b98;
sub_15ba2:
            bVar10 = 2;
            uVar9 = 0x30;
            sVar21 = 0x2c;
          }
          *(byte *)(extraout_A1_07 + 0x7d) = bVar10;
          *(byte *)((int)extraout_A0_36 + 0x79) = bVar10;
          *(undefined4 *)(extraout_A1_07 + 0x14) = *(undefined4 *)(extraout_A0_36 + 10);
          *(undefined4 *)(extraout_A1_07 + 0x18) = *(undefined4 *)(extraout_A0_36 + 0x26);
          if (bVar33) {
            uVar9 = uVar9 | 2;
            sVar21 = -sVar21;
          }
          *(ushort *)(extraout_A1_07 + 0x10) = sVar21 + extraout_A0_36[8];
          goto sub_1589c;
        }
LAB_00015b52:
        *(undefined1 *)(extraout_A1_07 + 0x7c) = 0;
      }
      iVar28 = 0x15be0;
despacha_subestado_67:
                    /* WARNING: Could not recover jumptable at 0x00017a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)(iVar28 + *(short *)(iVar28 + (short)((*(byte *)((int)extraout_A0_36 + 0x67)
                                                              & 0x7f) * 2))))();
      return uVar6;
    case 0x51:
      *(byte *)((int)puVar24 + -1) = *(byte *)((int)puVar24 + -1) | 0x40;
      if ((uVar9 & 0x8000) != 0) {
        *(int *)((int)puVar24 + 0x1b) = -*(int *)((int)puVar24 + 0x1b);
      }
      if (((uVar20 ^ (ushort)in_D1) & 0x8000) != 0) {
        *(int *)((int)puVar24 + 0x1f) = -*(int *)((int)puVar24 + 0x1f);
      }
      return uVar6;
    case 0x53:
    case 0x91:
    case 0xe5:
      *(byte *)((int)unaff_A6 + 0x2e) = *(byte *)((int)unaff_A6 + 0x2e) | 0x66;
code_r0x0001363a:
      goto sub_13642;
    case 0x56:
    case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x5a:
    case 0x98:
      goto LAB_00013688;
    case 0x5c:
    case 0x66:
    case 0x9a:
      rtm(uVar6);
      return uVar6;
    case 99:
    case 0xa4:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x65:
    case 0xa6:
      bVar10 = *(byte *)(puVar24 + 0x2e) - 1;
      *(byte *)(puVar24 + 0x2e) = bVar10;
      if (bVar10 == 0) {
        *(byte *)((int)puVar24 + 0x67) = 0;
        puVar24[0xe] = 0;
        puVar24[0xf] = 0;
      }
      goto chefe_move;
    case 0x68:
      goto code_r0x00019c4a;
    case 0x73:
      return uVar6;
    case 0x74:
    case 0xcb:
      *(ushort *)unaff_A5 = *(ushort *)unaff_A5 | 0xd844;
      return uVar6;
    case 0x75:
    case 0xcc:
      goto code_r0x00013686;
    case 0x76:
    case 0x7b:
    case 0xa9:
    case 0xce:
    case 0xf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x79:
    case 0xa7:
    case 0xef:
      if (*(byte *)(puVar24 + 0x30) != 0) {
        uVar9 = uVar9 | 2;
      }
      puVar24[4] = uVar9;
      iVar28 = (int)*(short *)((short)uVar9 + 0x2ef62);
      *(byte *)(puVar24 + 6) = *(byte *)(iVar28 + 0x2ef63);
      uVar6 = *(ushort *)(iVar28 + 0x2ef64) & 0xffff7fff;
      pbVar25 = (byte *)(iVar28 + 0x2ef63 + (int)(short)uVar6);
      if ((*(ushort *)(iVar28 + 0x2ef64) & 0x8000) != 0) {
        pbVar25 = pbVar25 + 2;
      }
      *(byte *)(puVar24 + 1) = *pbVar25;
      *(byte *)((int)puVar24 + 3) = pbVar25[1];
      return uVar6;
    case 0x7c:
      return *(int *)(puVar26 + 8) - *(int *)(puVar24 + 8);
    case 0x7e:
      goto code_r0x00013664;
    case 0x7f:
    case 0xb2:
      *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0x217c;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x80:
    case 0xb3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x8f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x9c:
      break;
    case 0xaa:
      if ((_jogadores_ativos != 0) && (_jogadores_ativos != 1)) {
        if (_jogadores_ativos != 2) {
          if (jogador2 != '\x01') goto LAB_00012a46;
          if (jogador1 == '\x01') {
            uVar6 = _DAT_ffffb810 - *(int *)(puVar24 + 8);
            iVar28 = _DAT_ffffb890 - *(int *)(puVar24 + 8);
            if ((int)uVar6 < 0) {
              uVar6 = -uVar6;
            }
            if (iVar28 < 0) {
              iVar28 = -iVar28;
            }
            if ((int)(uVar6 - iVar28) < 0) goto LAB_00012a46;
          }
        }
        puVar24[0x2e] = 0xb880;
        return uVar6;
      }
LAB_00012a46:
      puVar24[0x2e] = 0xb800;
      return uVar6;
    case 0xac:
      *unaff_A3 = *unaff_A3 | 0x4e75;
sub_13674:
      uVar6 = sub_13f9a();
      bVar33 = *(byte *)(extraout_A0_19 + 0x18) == 0xe;
      puVar24 = extraout_A0_19;
code_r0x0001367e:
      if (!bVar33) {
LAB_00013688:
        *(byte *)((int)puVar24 + 0x5b) = 2;
        return uVar6;
      }
      *(byte *)((int)puVar24 + 0x37) = *(byte *)((int)puVar24 + 0x37) | 2;
code_r0x00013686:
      return uVar6;
    case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb1:
      puVar29 = (uint *)((int)unaff_A4 + (short)uVar9 + 1);
      *puVar29 = *puVar29 | 0x280001;
      puVar24[0x28] = 0xd212;
      puVar24[0x29] = 0xd312;
      puVar24[0x2a] = 1;
      *(byte *)(puVar24 + 0x18) = 1;
      return uVar6;
    case 0xb9:
      *unaff_A3 = *unaff_A3 | 0x93d0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xba:
      goto code_r0x00013646;
    case 0xbb:
      uVar9 = uVar9 * 3;
      puVar24[0] = 0x9300;
      puVar24[1] = 0x9402;
      *(undefined4 *)puVar24 = *(undefined4 *)((short)uVar9 + 0x1a53e);
      *puVar24 = *(ushort *)((short)uVar9 + 0x1a542);
      _DAT_fffffc00 = (ushort)(unaff_D6 >> 0x10);
      uVar6 = unaff_D6;
      *puVar24 = _DAT_fffffc00;
      _DAT_fffffc00 = uVar6;
      *puVar24 = _DAT_fffffc02;
      _DAT_00a11100 = 0;
      return (uint)uVar9;
    case 0xbd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xc0:
    case 0xc4:
    case 0xdd:
      *(byte *)((int)puVar24 + 1) = *(byte *)((int)puVar24 + 1) & 0xde;
      *(byte *)((int)puVar24 + 1) = *(byte *)((int)puVar24 + 1) | 0x4c;
      iVar28 = 0x34b94;
      uVar12 = 0x225c;
      uVar9 = 2;
      goto anim_define_e_avanca;
    case 0xc2:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xa8;
      *(ushort *)unaff_A6 = *(ushort *)unaff_A6 | 0x4e75;
      uVar12 = puVar24[0x19];
      uVar7 = uVar12 - uVar9;
      puVar24[0x19] = uVar7;
      if (uVar7 == 0 || SBORROW2(uVar12,uVar9) != (int)((uint)uVar7 << 0x10) < 0) {
        *(byte *)((int)puVar24 + 0x5b) = 0;
        *(byte *)(puVar24 + 0x18) = 6;
        puVar24[0x2f] = 0;
        puVar24[0x30] = 0x3000;
        puVar24[0x12] = 0xfff8;
        puVar24[0x13] = 0;
        puVar24[0xe] = 3;
        puVar24[0xf] = 0x8000;
        if ((*(byte *)((short)puVar24[0x2e] + 9) & 2) != 0) {
          *(int *)(puVar24 + 0xe) = -*(int *)(puVar24 + 0xe);
          *(int *)(puVar24 + 0x2f) = -*(int *)(puVar24 + 0x2f);
        }
        return uVar6;
      }
      return uVar6;
    case 0xc3:
      *unaff_A3 = *unaff_A3 | 0x4e75;
sub_13690:
      *(byte *)((int)puVar24 + 0x5b) = 0;
      *(byte *)(puVar24 + 0x18) = 0xb;
      return uVar6;
    case 199:
      goto code_r0x0001364a;
    case 0xcf:
      if ((char)unaff_D4 != (char)uVar9) {
        unaff_A6 = (uint *)&pontos_p2;
        uVar6 = 6;
      }
      *(byte *)unaff_A6 = *(byte *)unaff_A6 | '\x01' << (uVar6 & 7);
      puVar29 = unaff_A5 + 1;
      *unaff_A5 = *unaff_A6;
      *(ushort *)puVar29 = _fase;
      *(short *)puVar29 = *(short *)puVar29 + 1;
      *(uint *)((int)unaff_A5 + 6) = unaff_A6[1];
      *(undefined2 *)((int)unaff_A5 + 10) = _DAT_ffffffc6;
      pbVar25 = (byte *)0xffffff4a;
      sVar21 = 8;
      do {
        *pbVar25 = *pbVar25 & ~('\x01' << (uVar6 & 7));
        pbVar25 = pbVar25 + 0xc;
        sVar21 = sVar21 + -1;
      } while (sVar21 != -1);
      unaff_A5 = (uint *)0xffffff4a;
      unaff_A4 = (uint *)0xffffff56;
      unaff_D6 = 8;
      unaff_D7 = unaff_D6;
      unaff_A6 = unaff_A4;
LAB_000127c8:
      do {
        do {
          sVar21 = (short)unaff_D6;
          uVar11 = *unaff_A5;
          uVar6 = uVar11 & 0x3fffffff;
          uVar9 = *(ushort *)(unaff_A5 + 1);
          uVar4 = *(undefined4 *)((int)unaff_A5 + 6);
          uVar12 = *(ushort *)((int)unaff_A5 + 10);
          if ((uVar6 <= (*unaff_A4 & 0x3fffffff)) &&
             ((uVar6 != (*unaff_A4 & 0x3fffffff) ||
              ((uVar12 <= *(ushort *)((int)unaff_A4 + 10) &&
               ((uVar12 != *(ushort *)((int)unaff_A4 + 10) ||
                ((uVar7 = *(ushort *)(unaff_A4 + 1), uVar9 < uVar7 || uVar9 == uVar7 &&
                 (uVar9 != uVar7)))))))))) {
            *unaff_A5 = *unaff_A4;
            unaff_A5[1] = unaff_A4[1];
            unaff_A5[2] = unaff_A4[2];
            *unaff_A4 = uVar11;
            *(ushort *)(unaff_A4 + 1) = uVar9;
            *(undefined4 *)((int)unaff_A4 + 6) = uVar4;
code_r0x00012818:
            sVar21 = (short)unaff_D6;
            *(ushort *)((int)unaff_A4 + 10) = uVar12;
          }
          unaff_A4 = unaff_A4 + 3;
          unaff_D6 = (uint)(ushort)(sVar21 - 1U);
        } while ((ushort)(sVar21 - 1U) != 0xffff);
        unaff_A5 = unaff_A5 + 3;
        unaff_A4 = unaff_A6 + 3;
        uVar12 = (short)unaff_D7 - 1;
        unaff_D6 = (uint)uVar12;
        unaff_D7 = unaff_D6;
        unaff_A6 = unaff_A4;
      } while (uVar12 != 0xffff);
      return uVar6;
    case 0xd1:
      goto LAB_000127c8;
    case 0xd5:
      *(uint *)(puVar24 + -2) = *(uint *)(puVar24 + -2) | 0x40008;
      break;
    case 0xe0:
      *unaff_A3 = *unaff_A3 | 0x117c;
      goto code_r0x0001364a;
    case 0xe3:
      goto code_r0x00012818;
    case 0xe7:
      break;
    case 0xf2:
      return uVar6;
    case 0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf5:
      goto code_r0x00013702;
    case 0xf6:
      return uVar6;
    case 0xf7:
      *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0x217c;
      *(byte *)((int)puVar24 + -1) = *(byte *)((int)puVar24 + -1) | 0x7c;
      return (uint)uVar9;
    case 0xf8:
      uVar6 = sub_1296a();
      if (*(char *)(extraout_A0_23 + 0x5b) == '\x02') {
        return uVar6;
      }
      *(undefined2 *)(extraout_A0_23 + 0x54) = 6;
      *(undefined1 *)(extraout_A0_23 + 0x5b) = 3;
      *(undefined4 *)(extraout_A0_23 + 0x24) = 0;
      return uVar6;
    case 0xf9:
      *unaff_A3 = *unaff_A3 | 0x117c;
      return uVar9 | 0x30;
    case 0xfa:
      som_toca();
      *(byte *)(extraout_A0_24 + 1) = *(byte *)(extraout_A0_24 + 1) & 0xfb;
      *(undefined4 *)(extraout_A0_24 + 0x20) = 0;
      *(undefined4 *)(extraout_A0_24 + 0x5e) = 0;
      *(undefined4 *)(extraout_A0_24 + 0x62) = 0xf00;
      *(undefined4 *)(extraout_A0_24 + 0x1c) = 0x70000;
      *(undefined4 *)(extraout_A0_24 + 0x24) = 0xfffc0000;
      sub_140ce();
      sub_14048();
      uVar6 = sub_1401e();
      puVar24 = extraout_A0_25;
    case 0xfb:
      *(int *)(puVar24 + 0xe) = -*(int *)(puVar24 + 0xe);
      *(byte *)((int)puVar24 + 0x5b) = 1;
      return uVar6;
    case 0xfc:
      uVar12 = puVar24[0x2a] - 1;
      puVar24[0x2a] = uVar12;
      if (uVar12 == 0) {
        bVar10 = *(byte *)(puVar24 + 0x2c);
        bVar13 = bVar10 - 1;
        *(byte *)(puVar24 + 0x2c) = bVar13;
        if (bVar13 == 0 || SBORROW1(bVar10,'\x01') != (int)((uint)bVar13 << 0x18) < 0) {
          chefe_escolhe_alvo();
          sub_1577c();
          uVar6 = sub_1566e();
          *(undefined2 *)(extraout_A0_32 + 0x54) = 1;
          *(undefined1 *)(extraout_A0_32 + 0x5b) = 0;
          *(undefined1 *)(extraout_A0_32 + 0x30) = 2;
          return uVar6;
        }
        *(byte *)((int)puVar24 + 0x5b) = 1;
      }
      bVar33 = false;
      uVar6 = contato_testa();
      if (bVar33) {
        return uVar6;
      }
      if (*extraout_A1_06 == '\x01') {
        *(short *)(extraout_A0_33 + 0x5c) = (short)extraout_A1_06;
      }
                    /* WARNING: Could not recover jumptable at 0x00015500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8),
                                                            (char)(unaff_D7 & 0xffff) + -1) * 2) +
                                   0x15504) + 0x15504))();
      return uVar6;
    case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 2:
sub_136a8:
    som_toca();
    uVar8 = 0x10;
    if ((*(byte *)(extraout_A0_20 + 9) & 2) != 0) {
      uVar8 = 0x12;
    }
    *(undefined2 *)(extraout_A0_20 + 8) = uVar8;
    uVar6 = sub_140ce();
    *(undefined2 *)(extraout_A0_21 + 0x54) = 10;
    *(undefined1 *)(extraout_A0_21 + 0x5b) = 3;
    *(undefined2 *)(extraout_A0_21 + 0x5e) = 1;
    return uVar6;
  case 3:
    uVar12 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar12;
    if (uVar12 == 0) {
      *(byte *)((int)in_A0 + 0x5b) = 0;
      return uVar6;
    }
sub_12adc:
    uVar12 = puVar24[0x2f];
    puVar24[8] = uVar12 + puVar24[8];
    puVar24[0x2f] = -puVar24[0x2f];
    return (uint)uVar12;
  case 4:
    uVar12 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar12;
    if (uVar12 != 0) {
      return uVar6;
    }
    *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) | 2;
code_r0x00013702:
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x18) = 9;
    sub_13fb4();
    iVar27 = (int)*(short *)(extraout_A0_22 + 0x5c);
    iVar28 = extraout_A0_22;
code_r0x00013f9a:
    bVar10 = *(byte *)(iVar27 + 0x34);
    uVar12 = *(ushort *)(iVar28 + 0x32);
    uVar9 = uVar12 - bVar10;
    *(ushort *)(iVar28 + 0x32) = uVar9;
    if (uVar9 == 0 || SBORROW2(uVar12,(ushort)bVar10) != (int)((uint)uVar9 << 0x10) < 0) {
      *(undefined1 *)(iVar28 + 0x5b) = 0;
      *(undefined1 *)(iVar28 + 0x30) = 0xe;
    }
    return (uint)bVar10;
  case 5:
  case 7:
  case 0x12:
  case 0x99:
  case 0xc4:
  case 0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 6:
LAB_00014062:
    uVar12 = (ushort)in_D1 | 1;
sub_14066:
    in_A0[4] = uVar12 * 2;
    return uVar6;
  case 8:
    return (uint)CONCAT11(uVar31,-((short)uVar12 < 0x80));
  case 9:
  case 0xf3:
    *(byte *)(in_A0 + 0x18) = 5;
    return uVar6;
  case 10:
  case 0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
  case 0x10:
  case 0x16:
  case 0x19:
  case 0x1d:
  case 0x35:
  case 0x56:
  case 0x60:
  case 0xa0:
  case 0xb6:
  case 0xbb:
  case 0xcd:
  case 0xd8:
  case 0xde:
  case 0xf5:
  case 0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x27:
  case 0x92:
  case 0xae:
  case 0xc6:
  case 0xcc:
    goto sub_166be;
  case 0xd:
    goto code_r0x0001356a;
  case 0xe:
  case 0x32:
  case 0x94:
  case 0xb0:
  case 200:
  case 0xd1:
  case 0xdb:
    goto code_r0x00013596;
  default:
    return uVar6;
  case 0x11:
  case 0x39:
  case 100:
  case 0x86:
  case 0x8d:
  case 0x97:
  case 0xa5:
  case 0xa9:
  case 0xcb:
  case 0xd5:
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 2;
    uVar11 = -in_D1;
    uVar5 = uVar6;
    if ((int)(uVar11 - uVar6) < 0) {
      uVar5 = uVar11;
      uVar11 = uVar6;
    }
    return uVar11 + (uVar5 * 3 >> 3);
  case 0x14:
    bVar16 = (char)unaff_D3w - (CARRY2(uVar7,uVar7) + bVar13);
    bVar1 = *(byte *)((int)in_A0 + 0x1aa49);
    *(byte *)((int)in_A0 + 0x1aa49) = bVar1 - bVar13;
    bVar17 = bVar16 - ((bVar1 < bVar13) + bVar13);
    bVar2 = bVar17 - bVar10;
    cVar14 = (bVar13 + (bVar10 * -2 - (bVar16 < bVar13 || bVar1 < bVar13 && bVar16 == bVar13))) -
             (bVar2 < bVar10 || bVar17 < bVar10 && bVar2 == bVar10);
    *(byte *)in_A0 = *(byte *)in_A0 - cVar14;
    *(short *)((int)in_A0 + 0x1aa4b) =
         *(short *)((int)in_A0 + 0x1aa4b) - (short)CONCAT31((int3)(unaff_D2 >> 8),cVar14);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
  case 0x34:
  case 0x5f:
  case 0x9f:
  case 0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
  case 0x1a:
  case 0x1e:
  case 0x2e:
  case 0x66:
  case 0xbc:
  case 0xe4:
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
    goto code_r0x00019c4a;
  case 0x1c:
    goto code_r0x00013dea;
  case 0x1f:
    iVar28 = 4;
    if (((uVar19 < 0x20) && (iVar28 = 2, uVar19 < 0x10)) && (iVar28 = 1, uVar19 < 8)) {
      iVar28 = 0;
    }
    uVar6 = iVar28 * 0x10000;
    if (*(byte *)((int)in_A0 + 0x61) != 0) {
      uVar6 = iVar28 * -0x10000;
    }
    *(uint *)(in_A0 + 0x10) = uVar6;
    return uVar6;
  case 0x20:
    while( true ) {
      if (bVar33) {
        return uVar6;
      }
      uVar12 = (short)unaff_D6 - 1;
      unaff_D6 = (uint)uVar12;
      if (uVar12 == 0xffff) break;
      bVar33 = cVar14 == *(char *)unaff_A6;
      unaff_A6 = (uint *)((int)unaff_A6 + 1);
    }
    sVar21 = 2;
    pcVar30 = &som_fila;
    do {
      if (*pcVar30 == '\0') {
        *pcVar30 = cVar14;
        return uVar6;
      }
      pcVar30 = pcVar30 + 1;
      sVar21 = sVar21 + -1;
    } while (sVar21 != -1);
    return uVar6;
  case 0x21:
  case 0xb9:
  case 0xf7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
  case 0x3e:
  case 0x55:
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x23:
  case 0x28:
  case 0x38:
  case 0x3f:
  case 0x5d:
  case 99:
  case 0x85:
  case 0x8c:
  case 0xa8:
  case 0xd4:
  case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x24:
    in_A0[0x31] = unaff_D3w + in_A0[0x31];
    sVar21 = (in_A0[8] & 3) * 4;
    in_A0[0x32] = *(ushort *)((int)unaff_A3 + (int)sVar21);
    uVar12 = *(ushort *)((int)unaff_A3 + sVar21 + 2);
    in_A0[6] = uVar12;
    uVar31 = (short)uVar12 < 0;
    vai_ao_ponto();
    uVar6 = contato_troca_estado();
    if (((bool)uVar31) ||
       ((bVar33 = *extraout_A0_10 == '\'', pcVar30 = extraout_A0_10, !bVar33 &&
        (uVar6 = testa_soco_22(), pcVar30 = extraout_A0_11, !bVar33)))) {
      return uVar6;
    }
    if (pcVar30[10] == '\x01') {
      uVar31 = (pcVar30[0x31] & 8U) == 0;
      if (!(bool)uVar31) {
        uVar12 = (DAT_fffffb09 & 7) * 2;
        iVar28 = 0x10352;
        if (*pcVar30 == '\'') {
          iVar28 = 0x1030a;
        }
        *(undefined2 *)(pcVar30 + 0x30) = *(undefined2 *)(iVar28 + (short)uVar12);
        return (uint)uVar12;
      }
    }
    else {
      bVar10 = pcVar30[0x31];
      uVar31 = (bVar10 & 8) == 0;
      pcVar30[0x31] = bVar10 | 8;
    }
    goto move_com_colisao;
  case 0x25:
    treme_a_tela();
    puVar24 = extraout_A0_39;
sub_166be:
    bVar10 = *(byte *)(puVar24 + 0x31) - 1;
    *(byte *)(puVar24 + 0x31) = bVar10;
    if (bVar10 != 0) {
chefe_move:
      *(int *)(puVar24 + 8) = *(int *)(puVar24 + 0xe) + *(int *)(puVar24 + 8);
      uVar6 = *(int *)(puVar24 + 10) + *(int *)(puVar24 + 0x10);
      if ((int)uVar6 < 0) {
        uVar6 = 0;
      }
      else if (0x6fffff < uVar6) {
        uVar6 = 0x700000;
      }
      *(uint *)(puVar24 + 10) = uVar6;
      uVar6 = *(int *)(puVar24 + 0xc) + *(int *)(puVar24 + 0x12);
      if (*(uint *)(puVar24 + 0x26) < uVar6) {
        uVar6 = *(uint *)(puVar24 + 0x26);
      }
      *(uint *)(puVar24 + 0xc) = uVar6;
      return uVar6;
    }
    uVar6 = sub_095e8();
    puVar24 = extraout_A0_40;
sub_1647a:
    *(byte *)(puVar24 + 0x33) = 0;
    *(byte *)(puVar24 + 0x18) = 5;
    if ((short)puVar24[0x19] < 1) {
      *(byte *)(puVar24 + 0x31) = 0x6e;
      if ((DAT_fffffa05 & 0x40) == 0) {
        return uVar6;
      }
      if (*(byte *)((int)puVar24 + 0x5d) != 0) {
        if (0 < *(short *)((short)puVar24[0x2f] + 0x32)) {
          return uVar6;
        }
        if (*(byte *)(puVar24 + 0x2c) != 0) {
          return uVar6;
        }
        *(undefined1 *)((short)puVar24[0x2f] + 0x58) = 1;
      }
      if (jogador1 != '\0') {
        uRamffffb87d = 5;
      }
      if (jogador2 != '\0') {
        uRamffffb8fd = 5;
      }
      _onda_estado = 0xc;
      pbVar25 = &objetos;
      sVar21 = 0x1f;
      do {
        uVar6 = (uint)*pbVar25;
        if ((((*pbVar25 != 0) && ((pbVar25[1] & 1) == 0)) &&
            (bVar33 = *(short *)(pbVar25 + 0xe) == 0, !bVar33)) &&
           (((uVar6 = sub_09350(), pbVar25 = extraout_A1, bVar33 &&
             ((extraout_A1[0x48] & 0x80) == 0)) && (extraout_A1[0x30] != 6)))) {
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
        pbVar25 = pbVar25 + 0x80;
        sVar21 = sVar21 + -1;
      } while (sVar21 != -1);
      return uVar6;
    }
    *(byte *)(puVar24 + 0x31) = 8;
    uVar9 = 0x1c;
sub_1588a:
    if (*(byte *)(puVar24 + 0x30) != 0) {
      uVar9 = uVar9 | 2;
    }
sub_1589c:
    iVar28 = *(int *)((short)((*(byte *)puVar24 - 0x55) * 4) + 0x158b4);
anim_define_mesmo_mapa:
    puVar24[4] = uVar9;
    *(byte *)(puVar24 + 5) = 0;
    iVar28 = *(short *)(iVar28 + (short)uVar9) + iVar28;
    pbVar25 = (byte *)(iVar28 + 1);
    *(byte *)(puVar24 + 6) = *pbVar25;
    *(byte *)((int)puVar24 + 0xd) = *pbVar25;
    uVar12 = *(ushort *)(iVar28 + 2);
    uVar6 = uVar12 & 0xffff7fff;
    pbVar25 = pbVar25 + (short)uVar6;
    if ((uVar12 & 0x8000) != 0) {
      pbVar25 = pbVar25 + 2;
    }
    *(byte *)(puVar24 + 1) = *pbVar25;
    *(byte *)((int)puVar24 + 3) = pbVar25[1];
    return uVar6;
  case 0x26:
  case 0x74:
    goto code_r0x0001355a;
  case 0x29:
    *(byte *)(in_A0 + 0x8be) = *(byte *)(in_A0 + 0x8be) | 0x54;
    goto code_r0x0001355a;
  case 0x2a:
  case 0x3d:
  case 0x8a:
  case 0x91:
  case 0x98:
  case 0xa2:
  case 0xa6:
  case 0xad:
  case 0xb1:
  case 0xb2:
  case 0xcf:
  case 0xd6:
  case 0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2b:
  case 0x6a:
  case 0xe8:
code_r0x000167aa:
    if (bVar33) {
      puVar24[8] = puVar24[8] + 0x10;
    }
    else {
      puVar24[8] = puVar24[8] - 0x10;
    }
    som_toca();
    puVar24 = extraout_A0_42;
    if ((*(byte *)((int)extraout_A0_42 + 9) & 2) != 0) {
      *(int *)(extraout_A0_42 + 0xe) = -*(int *)(extraout_A0_42 + 0xe);
    }
sub_16802:
    bVar10 = *(byte *)(puVar24 + 0x31) - 1;
    *(byte *)(puVar24 + 0x31) = bVar10;
    if (bVar10 != 0) goto chefe_move;
    uVar6 = sub_095e8();
    puVar24 = extraout_A0_41;
    goto sub_1647a;
  case 0x2c:
  case 0x4c:
  case 0x6b:
  case 0xe9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2f:
  case 0x6e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
    goto sub_19c5c;
  case 0x31:
  case 0x5a:
  case 0xd0:
  case 0xda:
    sRam00013542 = uVar18 + (CONCAT11(uVar31,*(undefined1 *)unaff_A6) & 0xff0f);
    return (uint)(ushort)(uVar18 + (CONCAT11(uVar31,*(undefined1 *)unaff_A6) >> 4));
  case 0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x36:
  case 0x61:
  case 0xa1:
  case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3b:
  case 0x43:
  case 0x88:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
  case 0x67:
  case 0x89:
  case 0x90:
  case 0x9d:
  case 0xac:
  case 0xe5:
    goto code_r0x00013572;
  case 0x40:
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0_07 + 100) = 0x400;
    *(undefined1 *)(extraout_A0_07 + 0x50) = 0x60;
    bVar33 = false;
    uVar6 = contato_troca_estado();
    if (bVar33) {
      return uVar6;
    }
    sVar21 = 0x130;
    if (*(short *)(extraout_A0_08 + 0x10) <= *(short *)(*(short *)(extraout_A0_08 + 0x42) + 0x10)) {
      sVar21 = 0x10;
    }
    *(short *)(extraout_A0_08 + 0x60) = _camera_x + sVar21;
    *(undefined2 *)(extraout_A0_08 + 0x62) = 0x10;
    uVar31 = 0;
    vira_para_o_alvo();
    vai_ao_ponto();
    if (!(bool)uVar31) {
      *(undefined1 *)(extraout_A0_09 + 10) = 1;
      *(undefined1 *)(extraout_A0_09 + 0xd) = 1;
      uVar12 = *(short *)(*(short *)(extraout_A0_09 + 0x42) + 0x10) -
               *(short *)(extraout_A0_09 + 0x10);
      if ((int)((uint)uVar12 << 0x10) < 0) {
        uVar12 = -uVar12;
      }
      if (0x57 < uVar12) {
        uVar6 = *(byte *)(*(short *)(extraout_A0_09 + 0x42) + 0x30) & 0xfffffffe;
        cVar14 = (char)uVar6;
        if (((cVar14 != '\\') && (cVar14 != 'z')) && (cVar14 != '\x04')) {
          *(byte *)(extraout_A0_09 + 1) = *(byte *)(extraout_A0_09 + 1) & 0xfb;
          cVar14 = *(char *)(extraout_A0_09 + 0x50) + -1;
          *(char *)(extraout_A0_09 + 0x50) = cVar14;
          if (cVar14 != '\0') {
            return uVar6;
          }
          *(undefined2 *)(extraout_A0_09 + 0x30) = 0xa00;
          *(byte *)(extraout_A0_09 + 0x31) = *(byte *)(extraout_A0_09 + 0x31) | 4;
          return uVar6;
        }
        *(undefined2 *)(extraout_A0_09 + 0x30) = 0x1000;
        return uVar6;
      }
      *(undefined2 *)(extraout_A0_09 + 0x30) = 0x700;
      return (uint)uVar12;
    }
    bVar10 = *(byte *)(extraout_A0_09 + 1);
    uVar31 = (bVar10 & 4) == 0;
    *(byte *)(extraout_A0_09 + 1) = bVar10 | 4;
    goto move_com_colisao;
  case 0x41:
    _DAT_fffffc18 = 0x4000;
    _DAT_fffffc1c = 0x20000;
    _DAT_fffffb32 = 0x100010;
    sVar21 = 0x1f;
    do {
      sub_191e0();
      sVar21 = sVar21 + -1;
    } while (sVar21 != -1);
    break;
  case 0x42:
  case 0x45:
  case 0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x44:
    puVar24 = (ushort *)((int)in_A0 + (short)uVar9 + -0x56);
    *puVar24 = *puVar24 | 0x4eba;
    break;
  case 0x46:
  case 0x73:
  case 0xa4:
    *(ushort *)unaff_A6 = *(ushort *)unaff_A6 | 0x166;
    goto code_r0x00013548;
  case 0x47:
    *(byte *)unaff_A6 = *(byte *)unaff_A6 | 0x70;
    uRam00019d04 = uRam00019d04 | 0x704eba;
    break;
  case 0x49:
  case 0xca:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
    do {
      mapa_calcula_endereco();
      *unaff_A3 = (ushort)unaff_D2;
      iVar28 = *(int *)(extraout_A1_08 + 0x32);
      sVar21 = 0x1f;
      unaff_A3[1] = 0x1f;
      puVar29 = unaff_A5;
      do {
        unaff_A5 = (uint *)((int)puVar29 + 1);
        bVar10 = *(byte *)puVar29;
        *(undefined4 *)(unaff_A3 + 2) = *(undefined4 *)(iVar28 + (short)((ushort)bVar10 << 3));
        *(undefined4 *)(unaff_A3 + 0x42) =
             *(undefined4 *)(iVar28 + 4 + (int)(short)((ushort)bVar10 << 3));
        sVar21 = sVar21 + -1;
        puVar29 = unaff_A5;
        unaff_A3 = unaff_A3 + 2;
      } while (sVar21 != -1);
      uVar6 = scroll_envia();
      *(short *)(param_2 + 0xe) = *(short *)(param_2 + 0xe) + 0x10;
      uVar12 = (short)in_stack_00000000 - 1;
      unaff_D2 = (uint)uVar12;
      unaff_A3 = param_4;
      in_stack_00000000 = unaff_D2;
    } while (uVar12 != 0xffff);
    *(undefined4 *)(param_2 + 0xe) = param_1;
    return uVar6;
  case 0x4b:
    *in_A0 = *in_A0 | 0x828;
    bVar33 = (int)((uint)(bVar13 | 0x31) << 0x18) < 0;
    bVar32 = (bVar13 | 0x31) == 0;
    if (!bVar32) {
LAB_0000e8a2:
      bVar10 = *(byte *)(in_A0 + 0x28) - 1;
      *(byte *)(in_A0 + 0x28) = bVar10;
      if (bVar10 == 0) {
        in_A0[0x18] = 0x100;
      }
      return uVar6;
    }
    uVar6 = contato_troca_estado();
    if (bVar33) {
      return uVar6;
    }
    if (!bVar32) {
      *(undefined1 *)(extraout_A1_00 + 0x7d) = 1;
    }
    in_A0 = extraout_A0_12;
    if ((*extraout_A0_12 & 4) != 0) {
      if (*(byte *)(extraout_A0_12 + 5) == 0) {
        return uVar6;
      }
      unaff_D7 = 0xffffffb3;
      som_toca();
      *(byte *)((int)extraout_A0_13 + 1) = *(byte *)((int)extraout_A0_13 + 1) & 0xfb;
      uVar4 = 0x70000;
      if ((*(byte *)((int)extraout_A0_13 + 9) & 2) != 0) {
        uVar4 = 0xfff90000;
      }
      *(undefined4 *)(extraout_A0_13 + 0xe) = uVar4;
      extraout_A0_13[0x10] = 0;
      extraout_A0_13[0x11] = 0;
      in_A0 = extraout_A0_13;
    }
    uVar6 = 0xffffd800;
    if ((short)in_A0[0xe] < 0) {
      uVar6 = 0x2800;
    }
    *(uint *)(in_A0 + 0xe) = uVar6 + *(int *)(in_A0 + 0xe);
    bVar10 = *(byte *)(in_A0 + 0x28) - 1;
    *(byte *)(in_A0 + 0x28) = bVar10;
    uVar31 = 0;
    if (bVar10 == 0) {
      *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 4;
      *(byte *)(in_A0 + 0x28) = 8;
      *(byte *)(in_A0 + 5) = 3;
      goto LAB_0000e8a2;
    }
move_com_colisao:
    cenario_colisao_le();
    if ((bool)uVar31) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
        *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
      }
      iVar28 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
      *(int *)(extraout_A0_02 + 0x18) = iVar28;
      bVar33 = iVar28 == 0;
      cenario_colisao_le();
      if (bVar33) {
        if (0xff < (short)uVar18) {
          extraout_A0[1] = extraout_A0[1] | 0x10;
        }
        if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
          return 0;
        }
      }
      else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - uVar18))) {
          if (uVar18 != 0) {
            return 0;
          }
        }
        else {
          *(ushort *)(extraout_A0 + 0x18) = uVar18;
          if (uVar18 != 0) {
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
    if ((char)unaff_D7 == '\x02') {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + 1;
    }
    if ((char)unaff_D7 == '\x03') {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_01 + 0x1c) == 0) || (*(int *)(extraout_A0_01 + 0x1c) < 0)) &&
          (iVar28 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar6 = sub_0ad18(), iVar28 = extraout_A0_05, (short)uVar18 < 0xf1)) {
        uVar31 = *(int *)(iVar28 + 0x1c) == 0;
        if ((*(int *)(iVar28 + 0x1c) < 0) &&
           (uVar31 = *(int *)(iVar28 + 0x20) == 0, *(int *)(iVar28 + 0x20) < 0)) {
          uVar6 = sub_0ad30();
          iVar28 = extraout_A0_06;
          if (uVar18 == 0) goto LAB_00009f0a;
          uVar31 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar6 = colisao_com_objetos();
        iVar28 = extraout_A0_04;
        if ((bool)uVar31) {
          return uVar6;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar33 = true;
      }
      else {
        bVar33 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar33 = false;
        }
      }
      uVar6 = sub_0ad30();
      iVar28 = extraout_A0_03;
      if (bVar33) goto LAB_00009f1a;
      uVar31 = false;
      if (uVar18 != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar28 + 0x30) == '\a') {
      *(undefined2 *)(iVar28 + 0x30) = 0x100;
      return uVar6;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar28 + 0x30) = 0x700;
    return uVar6;
  case 0x4d:
    _DAT_ffffe1aa = 0xfffff800;
    _DAT_ffffe1a8 = 0x1428;
    _DAT_ffffe1ae = 0;
    break;
  case 0x4e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x51:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x52:
sub_13642:
    *(undefined1 *)(puVar26 + 0x3e) = 0;
code_r0x00013646:
    puVar26[0x3f] = 0;
code_r0x0001364a:
    *(byte *)((int)puVar24 + 0x5b) = 0;
    *(byte *)(puVar24 + 0x18) = 5;
    return uVar6;
  case 0x53:
  case 0xb3:
    uVar6 = (uint)uVar9;
    puVar24 = (ushort *)((int)in_A0 + -1);
    *(byte *)puVar24 = *(byte *)puVar24 | 4;
    pbVar25 = (byte *)((int)in_A0 + 0x1f);
    pbVar25[0] = 0;
    pbVar25[1] = 0;
    pbVar25[2] = 0;
    pbVar25[3] = 0;
    if ((-0x81 < *(short *)((int)in_A0 + 0x27)) && (*(short *)((int)in_A0 + 0x27) < 0x2c0))
    goto chefe_move;
    goto sub_171f6;
  case 0x54:
  case 0xb4:
    in_A0[0x2f] = 0;
    in_A0[0x30] = 0x2000;
    uVar12 = in_A0[4];
    if ((uVar12 & 2) == 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
    *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) & 0xfb;
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x18) = 9;
    uVar9 = in_A0[0x19];
    uVar7 = uVar9 - 5;
    in_A0[0x19] = uVar7;
    if (uVar7 != 0 && SBORROW2(uVar9,5) == (int)((uint)uVar7 << 0x10) < 0) {
      return (uint)uVar12;
    }
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x18) = 0xe;
    return (uint)uVar12;
  case 0x57:
  case 0xb7:
    uVar6 = sub_1406e();
    *(undefined4 *)(extraout_A0_26 + 0x20) = 0xfff80000;
    *(undefined4 *)(extraout_A0_26 + 0x1c) = 0;
    *(undefined1 *)(extraout_A0_26 + 0x5b) = 1;
    return uVar6;
  case 0x58:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5b:
    puVar26 = (ushort *)0x13542;
    goto code_r0x00013572;
  case 0x5c:
    iVar28 = (int)(short)in_A0[0x28];
    *(undefined4 *)(iVar28 + 0x10) = *(undefined4 *)(in_A0 + 8);
    *(undefined4 *)(iVar28 + 0x14) = *(undefined4 *)(in_A0 + 10);
    *(undefined4 *)(iVar28 + 0x18) = *(undefined4 *)(in_A0 + 0xc);
    *(short *)(iVar28 + 0x10) = sRam00035054 + *(short *)(iVar28 + 0x10);
    *(short *)(iVar28 + 0x18) = sRam00035056 + *(short *)(iVar28 + 0x18);
    return 0;
  case 0x68:
  case 0xea:
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x69:
    if (sRam00013542._0_1_ == '\x01') {
      in_A0[0x2e] = 0x3542;
    }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8),
                                                          (char)(unaff_D7 & 0xffff) + -1) * 2) +
                                 0x13efc) + 0x13efc))();
    return uVar6;
  case 0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6f:
    sVar21 = (_passos_fade & 0xff03) * 6;
    uVar12 = *(ushort *)(sVar21 + 67000);
    if (-1 < (short)uVar12) {
      uVar9 = *(ushort *)(sVar21 + 0x105ba);
      uVar7 = *(ushort *)(sVar21 + 0x105bc);
      do {
        uVar19 = (uVar9 & *puVar26) - uVar12;
        if (-1 < (int)((uint)uVar19 << 0x10)) {
          *puVar26 = uVar7 & *puVar26 | uVar19;
        }
        puVar26 = puVar26 + 1;
        uVar19 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar19;
      } while (uVar19 != 0xffff);
    }
    _passos_fade = _passos_fade - 1;
    return (uint)uVar12;
  case 0x70:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x71:
  case 0x93:
  case 0xee:
    goto code_r0x00013548;
  case 0x72:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x77:
    goto code_r0x0001358c;
  case 0x78:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
  case 0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7a:
code_r0x000135a8:
    uVar34 = false;
    if (bVar33) {
      *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) | 2;
      *(byte *)((int)in_A0 + 0x5b) = 0;
code_r0x000135b6:
      *(byte *)(in_A0 + 0x18) = 5;
      return uVar6;
    }
    goto LAB_000135be;
  case 0x7d:
    goto code_r0x000135b6;
  case 0x80:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x82:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x83:
    uVar34 = (bVar10 | 0x22) == 0;
    goto code_r0x000135c4;
  case 0x8f:
    goto code_r0x0001354e;
  case 0x96:
  case 0xf1:
    *(byte *)((int)unaff_A6 + -1) = *(byte *)((int)unaff_A6 + -1) ^ '\x01' << (uVar9 & 7);
    goto code_r0x00013548;
  case 0x9a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9b:
    in_A0[8] = uVar19 + in_A0[8];
    in_A0[0xc] = in_A0[0xc] - 0x30;
    *(byte *)(in_A0 + 0x18) = 1;
    return uVar6;
  case 0x9c:
    goto code_r0x00013550;
  case 0x9e:
  case 0xd2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xab:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaf:
  case 0xc1:
  case 0xff:
    goto code_r0x0001354a;
  case 0xb8:
  case 0xbe:
  case 0xf6:
  case 0xfc:
    uVar6 = sub_17f9c();
    puVar24 = extraout_A0_38;
sub_171f6:
    sVar21 = 0xf;
    do {
      puVar24[0] = 0;
      puVar24[1] = 0;
      puVar24[2] = 0;
      puVar24[3] = 0;
      sVar21 = sVar21 + -1;
      puVar24 = puVar24 + 4;
    } while (sVar21 != -1);
    return uVar6;
  case 0xba:
  case 0xf8:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x18;
    cRam0001359a = -(cVar14 + -7);
    if ((in_A0[5] & 0x200) == 0) {
      uRam0001359b = 1;
    }
    return uVar6;
  case 0xbd:
  case 0xfb:
code_r0x00019c4a:
    *(uint *)(puVar24 + 8) = *(uint *)(puVar24 + 8) | 0x700070;
    puVar24 = (ushort *)((int)puVar24 + (short)uVar9 + 0x70);
    *puVar24 = *puVar24 | 0xba;
sub_19c5c:
    sub_19d08();
    break;
  case 0xbf:
  case 0xfd:
    goto code_r0x00013554;
  case 0xc0:
  case 0xfe:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x68;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc3:
    if (!bVar33) {
      return uVar6;
    }
    *(byte *)(in_A0 + 0x20) = *(byte *)(in_A0 + 0x20) & 0x7f;
    if ((*(byte *)(in_A0 + 0x20) == 0) &&
       (bVar10 = *(byte *)(in_A0 + 0x3c), *(byte *)(in_A0 + 0x3c) = bVar10 | 1, (bVar10 & 1) == 0))
    {
      DAT_fffffa5a = 1;
      return 0;
    }
    *(undefined4 *)(in_A0 + 0x26) = *(undefined4 *)(in_A0 + 0xc);
    sub_17f2e();
    sub_15946();
    *(undefined2 *)(extraout_A0_34 + 100) = extraout_A1w;
    *(undefined1 *)(extraout_A0_34 + 0x7b) = *(undefined1 *)(extraout_A0_34 + 0x5d);
    *(undefined1 *)(extraout_A0_34 + 1) = 0x1c;
    chefe_le_parametros();
    iVar28 = 0x2dd70;
    uVar12 = 0x2000;
    uVar9 = 0;
    puVar24 = extraout_A0_35;
anim_define_e_avanca:
    *(byte *)(puVar24 + 0x18) = *(byte *)(puVar24 + 0x18) + 1;
    *(int *)(puVar24 + 2) = iVar28;
    puVar24[7] = uVar12;
    goto anim_define_mesmo_mapa;
  case 0xc5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xce:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd9:
    *in_A0 = *in_A0 | 0x6548;
    iVar28 = 0x40000;
    if (*(byte *)((int)in_A0 + 0x5d) == 2) {
      iVar28 = 0x48000;
    }
    if ((char)*(byte *)(in_A0 + 0x30) < '\0') {
      if ((bRam0001354b & 2) != 0) {
        iVar28 = -iVar28;
        goto LAB_0001604c;
      }
    }
    else if ((bRam0001354b & 2) == 0) {
LAB_0001604c:
      if ((in_A0[0x28] < 0x48) && (in_A0[0x29] < 0x20)) {
        iVar28 = 0;
      }
      *(int *)(in_A0 + 0xe) = iVar28;
      sub_179ac();
      puVar24 = extraout_A0_37;
      goto chefe_move;
    }
    uVar12 = 0x78;
    uVar9 = 0x90;
    if (*(byte *)((int)in_A0 + 0x5d) == 2) {
      uVar12 = 0x88;
      uVar9 = 0x98;
    }
    iVar28 = 0x10000;
    if ((in_A0[0x28] <= uVar12) || (iVar28 = -0x10000, uVar9 <= in_A0[0x28])) {
      if (*(byte *)(in_A0 + 0x30) == 0) {
        iVar28 = -iVar28;
      }
      *(int *)(in_A0 + 0xe) = iVar28;
    }
    if (iRam00013562 == 0) {
      sVar21 = sRam0001355e;
      if (sRam0001355e < 0) {
        sVar21 = -sRam0001355e;
      }
      if (sVar21 == 0) goto LAB_000160ba;
      iVar28 = -0x10000;
    }
    else {
LAB_000160ba:
      iVar28 = -iRam00013562;
      if (*(byte *)((int)in_A0 + 0x5d) == 2) {
        iVar28 = CONCAT22((short)((uint)iVar28 >> 0x10),(short)iVar28 + -0x8000);
      }
    }
    *(int *)(in_A0 + 0x10) = iVar28;
    goto chefe_move;
  case 0xdc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe7:
    uVar12 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar12;
    bVar33 = uVar12 == 0;
code_r0x00013dea:
    if (bVar33) {
      in_A0[0x2a] = 6;
      *(byte *)((int)in_A0 + 0x5b) = 2;
      return uVar6;
    }
    *(int *)(in_A0 + 0xe) = *(int *)(in_A0 + 0x2f) + *(int *)(in_A0 + 0xe);
    sub_13ed8();
    *(int *)(extraout_A0_27 + 0x10) =
         *(int *)(extraout_A0_27 + 0x1c) + *(int *)(extraout_A0_27 + 0x10);
    *(int *)(extraout_A0_27 + 0x14) =
         *(int *)(extraout_A0_27 + 0x20) + *(int *)(extraout_A0_27 + 0x14);
    *(int *)(extraout_A0_27 + 0x18) =
         *(uint *)(extraout_A0_27 + 0x24) + *(int *)(extraout_A0_27 + 0x18);
    return *(uint *)(extraout_A0_27 + 0x24);
  case 0xeb:
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
    in_A0[0x2a] = 5;
    *(byte *)((int)in_A0 + 0x5b) = 1;
    return uVar9 | 0x5e;
  case 0xed:
    return uVar6;
  case 0xf0:
    *(uint *)(in_A0 + -2) = *(uint *)(in_A0 + -2) | 0xc780007;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf2:
    goto code_r0x0001357a;
  }
  sub_19cc6();
  uVar8 = _DAT_ffffe10e;
  sVar3 = _DAT_ffffe102;
  uVar6 = (uint)_DAT_ffffe102;
  sVar21 = sRamffffe12e + -1;
  iVar28 = -0x1eba;
  sVar22 = sRamffffe144;
  do {
    *(short *)(iVar28 + 4) = sVar21;
    uVar15 = (undefined2)(((int)sVar3 * (int)*(short *)(iVar28 + 6)) / (int)*(short *)(iVar28 + 8));
    *(undefined2 *)(iVar28 + 10) = uVar15;
    *(undefined2 *)(iVar28 + 0xc) = uVar15;
    *(undefined2 *)(iVar28 + 0xe) = uVar8;
    *(undefined2 *)(iVar28 + 0x10) = uVar8;
    iVar28 = iVar28 + 0x12;
    sVar22 = sVar22 + -1;
  } while (sVar22 != -1);
  return uVar6;
code_r0x00013548:
  *(byte *)((int)in_A0 + -1) = *(byte *)((int)in_A0 + -1) & ~('\x01' << (uVar9 & 7));
code_r0x0001354a:
  pbVar25 = (byte *)((int)unaff_A4 + unaff_D4 * 8 + -0x46);
  *pbVar25 = *pbVar25 & ~('\x01' << (uVar9 & 7));
code_r0x0001354e:
code_r0x00013550:
  sub_1401e();
  in_A0 = extraout_A0_14;
code_r0x00013554:
  *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
code_r0x0001355a:
  in_A0[0x2a] = 0x28;
  *(byte *)((int)in_A0 + 0x5b) = 1;
  sub_12aea();
  in_A0 = extraout_A0_15;
  puVar26 = extraout_A1_01;
code_r0x0001356a:
  uVar9 = 0x18;
  *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
code_r0x00013572:
  if ((*(byte *)((int)puVar26 + 9) & 2) != 0) {
code_r0x0001357a:
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) & 0xfd;
    uVar9 = -uVar9;
  }
  in_A0[8] = uVar9 + in_A0[8];
  uVar6 = cenario_colisao_le();
  in_A0 = extraout_A0_16;
code_r0x0001358c:
  in_A0[0xc] = uVar18;
  in_A0[0xd] = 0;
code_r0x00013596:
  return uVar6;
}

/* 0x1354C  */
void sub_1354c(void)

{
  short sVar1;
  undefined2 unaff_D6w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A1;
  
  sub_1406e();
  sub_1401e();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
  *(undefined2 *)(extraout_A0 + 0x54) = 0x28;
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  sub_12aea();
  sVar1 = 0x18;
  *(byte *)(extraout_A0_00 + 9) = *(byte *)(extraout_A0_00 + 9) | 2;
  if ((*(byte *)(extraout_A1 + 9) & 2) != 0) {
    *(byte *)(extraout_A0_00 + 9) = *(byte *)(extraout_A0_00 + 9) & 0xfd;
    sVar1 = -0x18;
  }
  *(short *)(extraout_A0_00 + 0x10) = sVar1 + *(short *)(extraout_A0_00 + 0x10);
  cenario_colisao_le();
  *(undefined2 *)(extraout_A0_01 + 0x18) = unaff_D6w;
  *(undefined2 *)(extraout_A0_01 + 0x1a) = 0;
  return;
}

/* 0x13598  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001363e) overlaps instruction at (ram,0x0001363c)
    */
uint sub_13598(void)

{
  ushort *puVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  uint in_D0;
  undefined2 uVar8;
  uint uVar7;
  ushort uVar9;
  char cVar10;
  char extraout_D1b;
  ushort extraout_D1w;
  byte bVar11;
  ushort unaff_D2w;
  undefined2 uVar12;
  char unaff_D4b;
  uint unaff_D6;
  short sVar13;
  ushort uVar14;
  uint unaff_D7;
  short sVar15;
  int in_A0;
  byte *extraout_A0;
  int extraout_A0_00;
  byte *extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  byte *extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  byte *extraout_A0_14;
  byte *extraout_A0_15;
  byte *extraout_A0_16;
  byte *extraout_A0_17;
  byte *extraout_A0_18;
  byte *extraout_A1;
  byte *pbVar16;
  int extraout_A1_00;
  int extraout_A1_01;
  int iVar17;
  int iVar18;
  int extraout_A1_02;
  int extraout_A1_03;
  char *extraout_A1_04;
  int extraout_A1_05;
  byte *pbVar19;
  int unaff_A2;
  ushort *unaff_A3;
  uint *unaff_A4;
  uint *puVar20;
  uint *unaff_A5;
  uint *unaff_A6;
  bool bVar21;
  uint in_stack_00000000;
  
  bVar21 = *(char *)(*(short *)(in_A0 + 0x5c) + 0x7d) == '\t';
  if (!bVar21) {
    sVar13 = *(short *)(in_A0 + 0x54) + -1;
    *(short *)(in_A0 + 0x54) = sVar13;
    bVar21 = false;
    if (sVar13 == 0) {
      *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) | 2;
      *(undefined1 *)(in_A0 + 0x5b) = 0;
      *(undefined1 *)(in_A0 + 0x30) = 5;
      return in_D0;
    }
  }
  contato_testa();
  uVar14 = (ushort)unaff_D7;
  if (bVar21) goto sub_13616;
  cVar10 = (char)unaff_D7;
  if ((cVar10 == '\x05') || (cVar10 == '\x02')) {
    som_toca();
    *(short *)(extraout_A0_00 + 0x32) = *(short *)(extraout_A0_00 + 0x32) + -1;
    *(undefined1 *)(extraout_A1_01 + 0x7c) = 0;
    *(byte *)(extraout_A0_00 + 0x37) = *(byte *)(extraout_A0_00 + 0x37) | 2;
    *(undefined1 *)(extraout_A0_00 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_00 + 0x30) = 9;
    *(undefined4 *)(extraout_A0_00 + 0x5e) = 0x3000;
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff80000;
    *(undefined4 *)(extraout_A0_00 + 0x1c) = 0x40000;
    uVar14 = *(ushort *)(*(short *)(extraout_A0_00 + 0x5c) + 8);
    if ((uVar14 & 2) != 0) {
      *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c);
      *(int *)(extraout_A0_00 + 0x5e) = -*(int *)(extraout_A0_00 + 0x5e);
    }
    return (uint)uVar14;
  }
  if (cVar10 != '\x03') goto sub_13616;
  bVar21 = extraout_A1_00 == *(short *)(extraout_A0 + 0x5c);
  iVar17 = extraout_A1_00;
code_r0x000135dc:
  if (!bVar21) {
    *(undefined4 *)(iVar17 + 0x7c) = 0;
  }
sub_13616:
  iVar17 = (int)*(short *)(extraout_A0 + 0x5c);
  uVar9 = *(ushort *)((short)((ushort)*(byte *)(iVar17 + 0x7d) * 2) + 0x1362a);
  uVar7 = (uint)uVar9;
  bVar21 = uVar9 == 0;
  pbVar19 = extraout_A0;
  switch(*(byte *)(iVar17 + 0x7d)) {
  case 0:
  case 0xb8:
    goto sub_13642;
  case 1:
  case 2:
  case 8:
  case 10:
  case 0xb:
  case 0xd:
    return uVar7;
  case 3:
  case 0xad:
    goto sub_13674;
  case 4:
    extraout_A0[0x54] = 0;
    extraout_A0[0x55] = 6;
    extraout_A0[0x5b] = 4;
    return uVar7;
  case 5:
  case 7:
    extraout_A0[0x5b] = 0;
    goto code_r0x0001365e;
  case 6:
    goto sub_13690;
  case 9:
    extraout_A0[0x54] = 0;
    extraout_A0[0x55] = 8;
    return uVar7;
  case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
    som_toca();
    uVar8 = 0x10;
    if ((*(byte *)(extraout_A0_02 + 9) & 2) != 0) {
      uVar8 = 0x12;
    }
    *(undefined2 *)(extraout_A0_02 + 8) = uVar8;
    uVar7 = sub_140ce();
    *(undefined2 *)(extraout_A0_03 + 0x54) = 10;
    *(undefined1 *)(extraout_A0_03 + 0x5b) = 3;
    *(undefined2 *)(extraout_A0_03 + 0x5e) = 1;
    return uVar7;
  default:
    sVar13 = *(short *)(extraout_A0 + 0x54) + -1;
    *(short *)(extraout_A0 + 0x54) = sVar13;
    if (sVar13 == 0) {
      extraout_A0[0x5b] = 0;
      extraout_A0[0x30] = 3;
      return uVar7;
    }
    uVar14 = *(ushort *)(extraout_A0 + 0x5e);
    *(ushort *)(extraout_A0 + 0x10) = uVar14 + *(short *)(extraout_A0 + 0x10);
    *(short *)(extraout_A0 + 0x5e) = -*(short *)(extraout_A0 + 0x5e);
    return (uint)uVar14;
  case 0x11:
  case 0x18:
  case 0x34:
  case 0x60:
  case 0x6d:
  case 0x9e:
  case 0xb0:
  case 0xc5:
  case 0xc6:
  case 0xde:
  case 0xdf:
  case 0xec:
    pbVar19 = extraout_A0 + 1;
    *extraout_A0 = *extraout_A0 | 0x7c;
  case 0x22:
  case 0x7d:
code_r0x00013632:
code_r0x00013636:
    *(ushort *)((int)unaff_A6 + -2) = *(ushort *)((int)unaff_A6 + -2) | 0x2e;
    goto code_r0x0001363a;
  case 0x12:
  case 0x19:
  case 0x23:
  case 0x31:
  case 0x35:
  case 0x57:
  case 0x61:
  case 0x6e:
  case 0x95:
  case 0x9f:
  case 0xca:
  case 0xd4:
  case 0xdc:
  case 0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
  case 0xa1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
  case 0x1c:
  case 0x29:
  case 0x38:
  case 0x71:
  case 0xa2:
  case 0xe6:
  case 0xed:
    uVar7 = uVar9 | 0x5b;
code_r0x0001365e:
    extraout_A0[0x30] = 0xc;
code_r0x00013664:
    return uVar7;
  case 0x16:
  case 0x1d:
  case 0x24:
  case 0x2e:
  case 0x32:
  case 0x39:
  case 0x3d:
  case 0x3e:
  case 0x5b:
  case 0x62:
  case 0x78:
  case 0x99:
  case 0xa3:
  case 0xcd:
  case 0xd6:
  case 0xe1:
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
    goto code_r0x00013636;
  case 0x1e:
  case 0x3a:
  case 0x52:
  case 0x58:
  case 0x90:
  case 0x96:
  case 0xd7:
    if ((byte)((byte)extraout_D1w | 9) == 0) {
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x10;
    }
    else {
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + -0x10;
    }
    som_toca();
    pbVar19 = extraout_A0_17;
    if ((extraout_A0_17[9] & 2) != 0) {
      *(int *)(extraout_A0_17 + 0x1c) = -*(int *)(extraout_A0_17 + 0x1c);
    }
    goto sub_16802;
  case 0x1f:
  case 0x7a:
  case 0xa8:
  case 0xd8:
  case 0xf0:
    goto code_r0x00013630;
  case 0x20:
  case 0x3c:
  case 0x54:
  case 0x5d:
  case 0x67:
  case 0x92:
  case 0x9b:
  case 0xd9:
    goto code_r0x0001367e;
  case 0x25:
  case 0x50:
  case 0x72:
  case 0x8e:
  case 0xbe:
  case 0xd0:
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x26:
    extraout_A0[(short)uVar9] = extraout_A0[(short)uVar9] | 0x7c;
    *unaff_A3 = *unaff_A3 | 0x117c;
    uVar7 = uVar9 | 0x58;
  case 0xbf:
    extraout_A0[0x5b] = 0;
    extraout_A0[0x58] = 0;
    return uVar7;
  case 0x27:
  case 0xd2:
  case 0xe4:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x28;
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0xd1a8;
    *(byte *)((int)unaff_A4 + -2) = *(byte *)((int)unaff_A4 + -2) | 0xf9;
    return uVar9 | 0xe;
  case 0x28:
    *(byte *)(unaff_A6 + 0x1d) = *(byte *)(unaff_A6 + 0x1d) | 0x7c;
    goto sub_13642;
  case 0x2a:
  case 0x5e:
    break;
  case 0x2b:
  case 0x69:
    som_toca();
    *(undefined1 *)(extraout_A0_10 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_10 + 0x30) = 8;
    bVar11 = *(byte *)(extraout_A0_10 + 0x37);
    *(byte *)(extraout_A0_10 + 0x37) = bVar11 & 0xfe;
    iVar17 = extraout_A0_10;
    iVar18 = extraout_A1_02;
    if ((bVar11 & 1) != 0) {
      *(undefined1 *)(extraout_A0_10 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_10 + 0x30) = 9;
      sub_13fb4();
      iVar17 = extraout_A0_11;
      iVar18 = extraout_A1_03;
    }
    goto code_r0x00013f9a;
  case 0x2c:
  case 0x42:
  case 0x47:
  case 0x59:
  case 100:
  case 0x6a:
  case 0x81:
  case 0x85:
  case 0x94:
  case 0x97:
  case 0xa5:
  case 0xb4:
  case 0xc1:
  case 0xc9:
  case 0xe9:
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
  case 0x6b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
  case 0xd3:
code_r0x00013630:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3b:
  case 0x4d:
  case 0x8b:
  case 0xab:
    goto code_r0x00013632;
  case 0x3f:
    uVar9 = uVar9 | 0x1c;
    extraout_A0[0x20] = 0;
    extraout_A0[0x21] = 4;
    extraout_A0[0x22] = 0x80;
    extraout_A0[0x23] = 0;
    extraout_A0[0x30] = extraout_A0[0x30] + 1;
    extraout_A0[0x6b] = 0x20;
    som_toca();
    iVar17 = 0x2e8b4;
    pbVar19 = extraout_A0_18;
    goto anim_define_mesmo_mapa;
  case 0x40:
    goto code_r0x000135dc;
  case 0x41:
  case 0xaf:
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x43:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x44:
  case 0x4a:
  case 0x82:
  case 0x88:
  case 0xb7:
  case 0xbc:
    pbVar19 = extraout_A0 + 1;
    *extraout_A0 = *extraout_A0 | 6;
    *(short *)(extraout_A0 + 0x25) = *(short *)(extraout_A0 + 0x25) + 2;
    bVar11 = extraout_A0[99] - 1;
    extraout_A0[99] = bVar11;
    if (bVar11 != 0) goto chefe_move;
    uVar7 = sub_095e8();
    pbVar19 = extraout_A0_15;
    goto sub_1647a;
  case 0x45:
  case 0x83:
    goto code_r0x0001363a;
  case 0x46:
  case 0x84:
    _DAT_fffff50e = 0xc;
    _DAT_fffff502 = SUB42(extraout_A0,0);
    extraout_A0[1] = extraout_A0[1] | 8;
    DAT_fffffa56 = 0;
    sub_13ebc();
    *(byte *)(extraout_A0_08 + 1) = *(byte *)(extraout_A0_08 + 1) & 0xfb;
    *(byte *)(extraout_A0_08 + 1) = *(byte *)(extraout_A0_08 + 1) | 8;
    *(undefined2 *)(extraout_A0_08 + 0x54) = 5;
    *(undefined1 *)(extraout_A0_08 + 0x5b) = 2;
    *(undefined4 *)(extraout_A0_08 + 4) = 0x3468a;
    sub_140ce();
    *(char *)(extraout_A0_09 + 10) = *(char *)(extraout_A0_09 + 10) + '\x02';
    uVar14 = *(ushort *)(extraout_A0_09 + 8) >> 1;
    uVar7 = *(int *)(*(short *)(extraout_A0_09 + 0x5c) + 0x10) - *(int *)(extraout_A0_09 + 0x10);
    if ((int)uVar7 < 0) {
      uVar14 = uVar14 | 1;
    }
    else {
      uVar14 = uVar14 & 0xfffe;
    }
    *(ushort *)(extraout_A0_09 + 8) = uVar14 * 2;
    return uVar7;
  case 0x48:
  case 0x70:
  case 0x86:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
  case 0x87:
    if ((byte)extraout_D1w != 2) {
      _DAT_00c00004 = 0x40000010;
      _DAT_00c00000 = _DAT_ffffe10e;
      bVar11 = paleta_suja & 1;
      paleta_suja = paleta_suja & 0xfe;
      if (bVar11 != 0) {
        _DAT_00c00004 = 0xc0000080;
        _DAT_00a11100 = 0;
      }
                    /* WARNING: Could not recover jumptable at 0x00019d8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*(sub_19d92 + (short)(_modo_vblank * 4)))();
      return uVar7;
    }
    controles_le();
    plc_descomprime_vblank();
    if (((DAT_ffffff44 & 0x40) != 0) && (cVar10 = sub_10690(), cVar10 == '\0')) {
      som_driver_68k();
    }
    som_driver_68k();
    return in_stack_00000000;
  case 0x4b:
  case 0x89:
  case 0xf3:
    puVar1 = (ushort *)((int)unaff_A4 + (short)uVar9 + 0x7c);
    *puVar1 = *puVar1 | 0x7c;
    goto sub_13642;
  case 0x4c:
  case 0x8a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
  case 0x8c:
  case 0xb5:
sub_16802:
    bVar11 = pbVar19[0x62] - 1;
    pbVar19[0x62] = bVar11;
    if (bVar11 != 0) {
chefe_move:
      *(int *)(pbVar19 + 0x10) = *(int *)(pbVar19 + 0x1c) + *(int *)(pbVar19 + 0x10);
      uVar7 = *(int *)(pbVar19 + 0x14) + *(int *)(pbVar19 + 0x20);
      if ((int)uVar7 < 0) {
        uVar7 = 0;
      }
      else if (0x6fffff < uVar7) {
        uVar7 = 0x700000;
      }
      *(uint *)(pbVar19 + 0x14) = uVar7;
      uVar7 = *(int *)(pbVar19 + 0x18) + *(int *)(pbVar19 + 0x24);
      if (*(uint *)(pbVar19 + 0x4c) < uVar7) {
        uVar7 = *(uint *)(pbVar19 + 0x4c);
      }
      *(uint *)(pbVar19 + 0x18) = uVar7;
      return uVar7;
    }
    uVar7 = sub_095e8();
    pbVar19 = extraout_A0_16;
sub_1647a:
    pbVar19[0x66] = 0;
    pbVar19[0x30] = 5;
    if (*(short *)(pbVar19 + 0x32) < 1) {
      pbVar19[0x62] = 0x6e;
      if ((DAT_fffffa05 & 0x40) == 0) {
        return uVar7;
      }
      if (pbVar19[0x5d] != 0) {
        if (0 < *(short *)(*(short *)(pbVar19 + 0x5e) + 0x32)) {
          return uVar7;
        }
        if (pbVar19[0x58] != 0) {
          return uVar7;
        }
        *(undefined1 *)(*(short *)(pbVar19 + 0x5e) + 0x58) = 1;
      }
      if (jogador1 != '\0') {
        uRamffffb87d = 5;
      }
      if (jogador2 != '\0') {
        uRamffffb8fd = 5;
      }
      _onda_estado = 0xc;
      pbVar19 = &objetos;
      sVar13 = 0x1f;
      do {
        uVar7 = (uint)*pbVar19;
        if ((((*pbVar19 != 0) && ((pbVar19[1] & 1) == 0)) &&
            (bVar21 = *(short *)(pbVar19 + 0xe) == 0, !bVar21)) &&
           (((uVar7 = sub_09350(), pbVar19 = extraout_A1, bVar21 &&
             ((extraout_A1[0x48] & 0x80) == 0)) && (extraout_A1[0x30] != 6)))) {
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
        pbVar19 = pbVar19 + 0x80;
        sVar13 = sVar13 + -1;
      } while (sVar13 != -1);
      return uVar7;
    }
    pbVar19[0x62] = 8;
    uVar9 = 0x1c;
sub_1588a:
    if (pbVar19[0x60] != 0) {
      uVar9 = uVar9 | 2;
    }
sub_1589c:
    iVar17 = *(int *)((short)((*pbVar19 - 0x55) * 4) + 0x158b4);
anim_define_mesmo_mapa:
    *(ushort *)(pbVar19 + 8) = uVar9;
    pbVar19[10] = 0;
    iVar17 = *(short *)(iVar17 + (short)uVar9) + iVar17;
    pbVar16 = (byte *)(iVar17 + 1);
    pbVar19[0xc] = *pbVar16;
    pbVar19[0xd] = *pbVar16;
    uVar14 = *(ushort *)(iVar17 + 2);
    uVar7 = uVar14 & 0xffff7fff;
    pbVar16 = pbVar16 + (short)uVar7;
    if ((uVar14 & 0x8000) != 0) {
      pbVar16 = pbVar16 + 2;
    }
    pbVar19[2] = *pbVar16;
    pbVar19[3] = pbVar16[1];
    return uVar7;
  case 0x4f:
  case 0x8d:
  case 0xb6:
    uVar7 = chefe_contato();
    pbVar19 = extraout_A0_14;
    if ((extraout_A0_14[0x7b] & 2) == 0) {
      if (uVar14 == 1) {
        *(undefined1 *)(extraout_A1_05 + 0x7c) = 0;
      }
      bVar11 = extraout_A0_14[0x4b];
      extraout_A0_14[0x4b] = bVar11 & 0xfe;
      if (((bVar11 & 1) != 0) && (extraout_A0_14[0x5d] == 0)) {
        extraout_A0_14[0x7b] = extraout_A0_14[0x7b] | 2;
        return uVar7;
      }
      if ((((extraout_A0_14[0x77] != 0) || (extraout_A0_14[0x67] == 2)) ||
          (0x1f < *(ushort *)(extraout_A0_14 + 0x52))) ||
         ((*(ushort *)(extraout_A0_14 + 0x52) < 0x10 || (0x6f < *(ushort *)(extraout_A0_14 + 0x50)))
         )) {
        iVar17 = 0x15a5e;
        goto despacha_subestado_67;
      }
      extraout_A0_14[0x67] = 0;
      extraout_A0_14[0x30] = extraout_A0_14[0x30] + 1;
      if (3 < *(ushort *)(extraout_A0_14 + 8)) {
        extraout_A0_14[0x78] = 9;
        return uVar7;
      }
      extraout_A0_14[0x78] = 0;
      uVar9 = 0x28;
      goto sub_1588a;
    }
    if (uVar14 != 1) {
sub_15bd8:
      iVar17 = 0x15be0;
despacha_subestado_67:
                    /* WARNING: Could not recover jumptable at 0x00017a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*(code *)(iVar17 + *(short *)(iVar17 + (short)((extraout_A0_14[0x67] & 0x7f) * 2))))
                        ();
      return uVar7;
    }
    if ((extraout_A0_14[0x77] != 0) || (extraout_A0_14[0x67] == 3)) {
LAB_00015b52:
      *(undefined1 *)(extraout_A1_05 + 0x7c) = 0;
      goto sub_15bd8;
    }
    if (*(short *)(extraout_A0_14 + 0x4c) == *(short *)(extraout_A0_14 + 0x18)) {
      extraout_A0_14[0x78] = 0;
    }
    else {
      if (*(short *)(extraout_A0_14 + 0x4c) != *(short *)(extraout_A1_05 + 0x18)) goto LAB_00015b52;
      extraout_A0_14[0x78] = 0xf8;
      *(undefined4 *)(extraout_A0_14 + 0x18) = *(undefined4 *)(extraout_A0_14 + 0x4c);
    }
    extraout_A0_14[0x67] = 0;
    extraout_A0_14[0x30] = extraout_A0_14[0x30] + 1;
    *(short *)(extraout_A0_14 + 0x72) = (short)extraout_A1_05;
    if (*(ushort *)(extraout_A0_14 + 0x10) < *(ushort *)(extraout_A1_05 + 0x10)) {
      bVar21 = false;
      if ((*(byte *)(extraout_A1_05 + 9) & 2) != 0) goto sub_15ba2;
LAB_00015b98:
      bVar11 = 3;
      uVar9 = 0x34;
      sVar13 = 0x18;
    }
    else {
      bVar21 = true;
      if ((*(byte *)(extraout_A1_05 + 9) & 2) != 0) goto LAB_00015b98;
sub_15ba2:
      bVar11 = 2;
      uVar9 = 0x30;
      sVar13 = 0x2c;
    }
    *(byte *)(extraout_A1_05 + 0x7d) = bVar11;
    extraout_A0_14[0x79] = bVar11;
    *(undefined4 *)(extraout_A1_05 + 0x14) = *(undefined4 *)(extraout_A0_14 + 0x14);
    *(undefined4 *)(extraout_A1_05 + 0x18) = *(undefined4 *)(extraout_A0_14 + 0x4c);
    if (bVar21) {
      uVar9 = uVar9 | 2;
      sVar13 = -sVar13;
    }
    *(short *)(extraout_A1_05 + 0x10) = sVar13 + *(short *)(extraout_A0_14 + 0x10);
    goto sub_1589c;
  case 0x51:
    extraout_A0[-1] = extraout_A0[-1] | 0x40;
    if ((uVar9 & 0x8000) != 0) {
      *(int *)(extraout_A0 + 0x1b) = -*(int *)(extraout_A0 + 0x1b);
    }
    if (((uVar14 ^ extraout_D1w) & 0x8000) != 0) {
      *(int *)(extraout_A0 + 0x1f) = -*(int *)(extraout_A0 + 0x1f);
    }
    return uVar7;
  case 0x53:
  case 0x91:
  case 0xe5:
    *(byte *)((int)unaff_A6 + 0x2e) = *(byte *)((int)unaff_A6 + 0x2e) | 0x66;
code_r0x0001363a:
    goto sub_13642;
  case 0x56:
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5a:
  case 0x98:
    goto LAB_00013688;
  case 0x5c:
  case 0x66:
  case 0x9a:
    rtm(uVar7);
    return uVar7;
  case 99:
  case 0xa4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x65:
  case 0xa6:
    bVar11 = extraout_A0[0x5c] - 1;
    extraout_A0[0x5c] = bVar11;
    if (bVar11 == 0) {
      extraout_A0[0x67] = 0;
      extraout_A0[0x1c] = 0;
      extraout_A0[0x1d] = 0;
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
    }
    goto chefe_move;
  case 0x68:
    *(uint *)(extraout_A0 + 0x10) = *(uint *)(extraout_A0 + 0x10) | 0x700070;
    *(ushort *)(extraout_A0 + (short)uVar9 + 0x70) =
         *(ushort *)(extraout_A0 + (short)uVar9 + 0x70) | 0xba;
    sub_19d08();
    sub_19cc6();
    uVar8 = _DAT_ffffe10e;
    sVar6 = _DAT_ffffe102;
    uVar7 = (uint)_DAT_ffffe102;
    sVar13 = sRamffffe12e + -1;
    iVar17 = -0x1eba;
    sVar15 = sRamffffe144;
    do {
      *(short *)(iVar17 + 4) = sVar13;
      uVar12 = (undefined2)
               (((int)sVar6 * (int)*(short *)(iVar17 + 6)) / (int)*(short *)(iVar17 + 8));
      *(undefined2 *)(iVar17 + 10) = uVar12;
      *(undefined2 *)(iVar17 + 0xc) = uVar12;
      *(undefined2 *)(iVar17 + 0xe) = uVar8;
      *(undefined2 *)(iVar17 + 0x10) = uVar8;
      iVar17 = iVar17 + 0x12;
      sVar15 = sVar15 + -1;
    } while (sVar15 != -1);
    return uVar7;
  case 0x73:
    return uVar7;
  case 0x74:
  case 0xcb:
    *(ushort *)unaff_A5 = *(ushort *)unaff_A5 | 0xd844;
    return uVar7;
  case 0x75:
  case 0xcc:
    goto code_r0x00013686;
  case 0x76:
  case 0x7b:
  case 0xa9:
  case 0xce:
  case 0xf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
  case 0xa7:
  case 0xef:
    if (extraout_A0[0x60] != 0) {
      uVar9 = uVar9 | 2;
    }
    *(ushort *)(extraout_A0 + 8) = uVar9;
    iVar17 = (int)*(short *)((short)uVar9 + 0x2ef62);
    extraout_A0[0xc] = *(byte *)(iVar17 + 0x2ef63);
    uVar7 = *(ushort *)(iVar17 + 0x2ef64) & 0xffff7fff;
    pbVar19 = (byte *)(iVar17 + 0x2ef63 + (int)(short)uVar7);
    if ((*(ushort *)(iVar17 + 0x2ef64) & 0x8000) != 0) {
      pbVar19 = pbVar19 + 2;
    }
    extraout_A0[2] = *pbVar19;
    extraout_A0[3] = pbVar19[1];
    return uVar7;
  case 0x7c:
    return *(int *)(iVar17 + 0x10) - *(int *)(extraout_A0 + 0x10);
  case 0x7e:
    goto code_r0x00013664;
  case 0x7f:
  case 0xb2:
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0x217c;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x80:
  case 0xb3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9c:
    break;
  case 0xaa:
    if ((_jogadores_ativos != 0) && (_jogadores_ativos != 1)) {
      if (_jogadores_ativos != 2) {
        if (jogador2 != '\x01') goto LAB_00012a46;
        if (jogador1 == '\x01') {
          uVar7 = _DAT_ffffb810 - *(int *)(extraout_A0 + 0x10);
          iVar17 = _DAT_ffffb890 - *(int *)(extraout_A0 + 0x10);
          if ((int)uVar7 < 0) {
            uVar7 = -uVar7;
          }
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          if ((int)(uVar7 - iVar17) < 0) goto LAB_00012a46;
        }
      }
      extraout_A0[0x5c] = 0xb8;
      extraout_A0[0x5d] = 0x80;
      return uVar7;
    }
LAB_00012a46:
    extraout_A0[0x5c] = 0xb8;
    extraout_A0[0x5d] = 0;
    return uVar7;
  case 0xac:
    *unaff_A3 = *unaff_A3 | 0x4e75;
sub_13674:
    uVar7 = sub_13f9a();
    bVar21 = extraout_A0_01[0x30] == 0xe;
    pbVar19 = extraout_A0_01;
code_r0x0001367e:
    if (!bVar21) {
LAB_00013688:
      pbVar19[0x5b] = 2;
      return uVar7;
    }
    pbVar19[0x37] = pbVar19[0x37] | 2;
code_r0x00013686:
    return uVar7;
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb1:
    puVar20 = (uint *)((int)unaff_A4 + (short)uVar9 + 1);
    *puVar20 = *puVar20 | 0x280001;
    extraout_A0[0x50] = 0xd2;
    extraout_A0[0x51] = 0x12;
    extraout_A0[0x52] = 0xd3;
    extraout_A0[0x53] = 0x12;
    extraout_A0[0x54] = 0;
    extraout_A0[0x55] = 1;
    extraout_A0[0x30] = 1;
    return uVar7;
  case 0xb9:
    *unaff_A3 = *unaff_A3 | 0x93d0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xba:
    goto code_r0x00013646;
  case 0xbb:
    uVar9 = uVar9 * 3;
    extraout_A0[0] = 0x93;
    extraout_A0[1] = 0;
    extraout_A0[2] = 0x94;
    extraout_A0[3] = 2;
    *(undefined4 *)extraout_A0 = *(undefined4 *)((short)uVar9 + 0x1a53e);
    *(undefined2 *)extraout_A0 = *(undefined2 *)((short)uVar9 + 0x1a542);
    _DAT_fffffc00 = (undefined2)(unaff_D6 >> 0x10);
    uVar7 = unaff_D6;
    *(undefined2 *)extraout_A0 = _DAT_fffffc00;
    _DAT_fffffc00 = uVar7;
    *(undefined2 *)extraout_A0 = _DAT_fffffc02;
    _DAT_00a11100 = 0;
    return (uint)uVar9;
  case 0xbd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc0:
  case 0xc4:
  case 0xdd:
    extraout_A0[1] = extraout_A0[1] & 0xde;
    extraout_A0[1] = extraout_A0[1] | 0x4c;
    iVar17 = 0x34b94;
    uVar9 = 2;
    extraout_A0[0x30] = extraout_A0[0x30] + 1;
    extraout_A0[4] = 0;
    extraout_A0[5] = 3;
    extraout_A0[6] = 0x4b;
    extraout_A0[7] = 0x94;
    extraout_A0[0xe] = 0x22;
    extraout_A0[0xf] = 0x5c;
    pbVar19 = extraout_A0;
    goto anim_define_mesmo_mapa;
  case 0xc2:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xa8;
    *(ushort *)unaff_A6 = *(ushort *)unaff_A6 | 0x4e75;
    uVar14 = *(ushort *)(extraout_A0 + 0x32);
    uVar5 = uVar14 - uVar9;
    *(ushort *)(extraout_A0 + 0x32) = uVar5;
    if (uVar5 == 0 || SBORROW2(uVar14,uVar9) != (int)((uint)uVar5 << 0x10) < 0) {
      extraout_A0[0x5b] = 0;
      extraout_A0[0x30] = 6;
      extraout_A0[0x5e] = 0;
      extraout_A0[0x5f] = 0;
      extraout_A0[0x60] = 0x30;
      extraout_A0[0x61] = 0;
      extraout_A0[0x24] = 0xff;
      extraout_A0[0x25] = 0xf8;
      extraout_A0[0x26] = 0;
      extraout_A0[0x27] = 0;
      extraout_A0[0x1c] = 0;
      extraout_A0[0x1d] = 3;
      extraout_A0[0x1e] = 0x80;
      extraout_A0[0x1f] = 0;
      if ((*(byte *)(*(short *)(extraout_A0 + 0x5c) + 9) & 2) != 0) {
        *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
        *(int *)(extraout_A0 + 0x5e) = -*(int *)(extraout_A0 + 0x5e);
      }
      return uVar7;
    }
    return uVar7;
  case 0xc3:
    *unaff_A3 = *unaff_A3 | 0x4e75;
sub_13690:
    extraout_A0[0x5b] = 0;
    extraout_A0[0x30] = 0xb;
    return uVar7;
  case 199:
    goto code_r0x0001364a;
  case 0xcf:
    if (unaff_D4b != (char)uVar9) {
      unaff_A6 = (uint *)&pontos_p2;
      uVar7 = 6;
    }
    *(byte *)unaff_A6 = *(byte *)unaff_A6 | '\x01' << (uVar7 & 7);
    puVar20 = unaff_A5 + 1;
    *unaff_A5 = *unaff_A6;
    *(ushort *)puVar20 = _fase;
    *(short *)puVar20 = *(short *)puVar20 + 1;
    *(uint *)((int)unaff_A5 + 6) = unaff_A6[1];
    *(undefined2 *)((int)unaff_A5 + 10) = _DAT_ffffffc6;
    pbVar19 = (byte *)0xffffff4a;
    sVar13 = 8;
    do {
      *pbVar19 = *pbVar19 & ~('\x01' << (uVar7 & 7));
      pbVar19 = pbVar19 + 0xc;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    unaff_A5 = (uint *)0xffffff4a;
    unaff_A4 = (uint *)0xffffff56;
    unaff_D6 = 8;
    unaff_D7 = unaff_D6;
    unaff_A6 = unaff_A4;
LAB_000127c8:
    do {
      do {
        sVar13 = (short)unaff_D6;
        uVar2 = *unaff_A5;
        uVar7 = uVar2 & 0x3fffffff;
        uVar14 = *(ushort *)(unaff_A5 + 1);
        uVar3 = *(undefined4 *)((int)unaff_A5 + 6);
        unaff_D2w = *(ushort *)((int)unaff_A5 + 10);
        if ((uVar7 <= (*unaff_A4 & 0x3fffffff)) &&
           ((uVar7 != (*unaff_A4 & 0x3fffffff) ||
            ((unaff_D2w <= *(ushort *)((int)unaff_A4 + 10) &&
             ((unaff_D2w != *(ushort *)((int)unaff_A4 + 10) ||
              ((uVar9 = *(ushort *)(unaff_A4 + 1), uVar14 < uVar9 || uVar14 == uVar9 &&
               (uVar14 != uVar9)))))))))) {
          *unaff_A5 = *unaff_A4;
          unaff_A5[1] = unaff_A4[1];
          unaff_A5[2] = unaff_A4[2];
          *unaff_A4 = uVar2;
          *(ushort *)(unaff_A4 + 1) = uVar14;
          *(undefined4 *)((int)unaff_A4 + 6) = uVar3;
code_r0x00012818:
          sVar13 = (short)unaff_D6;
          *(ushort *)((int)unaff_A4 + 10) = unaff_D2w;
        }
        unaff_A4 = unaff_A4 + 3;
        unaff_D6 = (uint)(ushort)(sVar13 - 1U);
      } while ((ushort)(sVar13 - 1U) != 0xffff);
      unaff_A5 = unaff_A5 + 3;
      unaff_A4 = unaff_A6 + 3;
      uVar14 = (short)unaff_D7 - 1;
      unaff_D6 = (uint)uVar14;
      unaff_D7 = unaff_D6;
      unaff_A6 = unaff_A4;
    } while (uVar14 != 0xffff);
    return uVar7;
  case 0xd1:
    goto LAB_000127c8;
  case 0xd5:
    *(uint *)(extraout_A0 + -4) = *(uint *)(extraout_A0 + -4) | 0x40008;
    break;
  case 0xe0:
    *unaff_A3 = *unaff_A3 | 0x117c;
    goto code_r0x0001364a;
  case 0xe3:
    goto code_r0x00012818;
  case 0xe7:
    break;
  case 0xf2:
    return uVar7;
  case 0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf5:
    extraout_A0[0x5b] = 0;
    extraout_A0[0x30] = 9;
    sub_13fb4();
    iVar18 = (int)*(short *)(extraout_A0_04 + 0x5c);
    iVar17 = extraout_A0_04;
code_r0x00013f9a:
    bVar11 = *(byte *)(iVar18 + 0x34);
    uVar14 = *(ushort *)(iVar17 + 0x32);
    uVar9 = uVar14 - bVar11;
    *(ushort *)(iVar17 + 0x32) = uVar9;
    if (uVar9 == 0 || SBORROW2(uVar14,(ushort)bVar11) != (int)((uint)uVar9 << 0x10) < 0) {
      *(undefined1 *)(iVar17 + 0x5b) = 0;
      *(undefined1 *)(iVar17 + 0x30) = 0xe;
    }
    return (uint)bVar11;
  case 0xf6:
    return uVar7;
  case 0xf7:
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0x217c;
    extraout_A0[-1] = extraout_A0[-1] | 0x7c;
    return (uint)uVar9;
  case 0xf8:
    uVar7 = sub_1296a();
    if (*(char *)(extraout_A0_05 + 0x5b) == '\x02') {
      return uVar7;
    }
    *(undefined2 *)(extraout_A0_05 + 0x54) = 6;
    *(undefined1 *)(extraout_A0_05 + 0x5b) = 3;
    *(undefined4 *)(extraout_A0_05 + 0x24) = 0;
    return uVar7;
  case 0xf9:
    *unaff_A3 = *unaff_A3 | 0x117c;
    return uVar9 | 0x30;
  case 0xfa:
    som_toca();
    *(byte *)(extraout_A0_06 + 1) = *(byte *)(extraout_A0_06 + 1) & 0xfb;
    *(undefined4 *)(extraout_A0_06 + 0x20) = 0;
    *(undefined4 *)(extraout_A0_06 + 0x5e) = 0;
    *(undefined4 *)(extraout_A0_06 + 0x62) = 0xf00;
    *(undefined4 *)(extraout_A0_06 + 0x1c) = 0x70000;
    *(undefined4 *)(extraout_A0_06 + 0x24) = 0xfffc0000;
    sub_140ce();
    sub_14048();
    uVar7 = sub_1401e();
    pbVar19 = extraout_A0_07;
  case 0xfb:
    *(int *)(pbVar19 + 0x1c) = -*(int *)(pbVar19 + 0x1c);
    pbVar19[0x5b] = 1;
    return uVar7;
  case 0xfc:
    sVar13 = *(short *)(extraout_A0 + 0x54) + -1;
    *(short *)(extraout_A0 + 0x54) = sVar13;
    if (sVar13 == 0) {
      bVar11 = extraout_A0[0x58];
      bVar4 = bVar11 - 1;
      extraout_A0[0x58] = bVar4;
      if (bVar4 == 0 || SBORROW1(bVar11,'\x01') != (int)((uint)bVar4 << 0x18) < 0) {
        chefe_escolhe_alvo();
        sub_1577c();
        uVar7 = sub_1566e();
        *(undefined2 *)(extraout_A0_12 + 0x54) = 1;
        *(undefined1 *)(extraout_A0_12 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_12 + 0x30) = 2;
        return uVar7;
      }
      extraout_A0[0x5b] = 1;
    }
    bVar21 = false;
    uVar7 = contato_testa();
    if (bVar21) {
      return uVar7;
    }
    if (*extraout_A1_04 == '\x01') {
      *(short *)(extraout_A0_13 + 0x5c) = (short)extraout_A1_04;
    }
                    /* WARNING: Could not recover jumptable at 0x00015500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8),
                                                          (char)(unaff_D7 & 0xffff) + -1) * 2) +
                                 0x15504) + 0x15504))();
    return uVar7;
  case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
sub_13642:
  *(undefined1 *)(iVar17 + 0x7c) = 0;
code_r0x00013646:
  *(undefined2 *)(iVar17 + 0x7e) = 0;
code_r0x0001364a:
  pbVar19[0x5b] = 0;
  pbVar19[0x30] = 5;
  return uVar7;
}

/* 0x13616  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001363e) overlaps instruction at (ram,0x0001363c)
    */
uint sub_13616(void)

{
  ushort *puVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  undefined2 uVar8;
  uint uVar7;
  ushort uVar9;
  char cVar10;
  char extraout_D1b;
  ushort in_D1w;
  byte bVar11;
  ushort unaff_D2w;
  undefined2 uVar12;
  char unaff_D4b;
  uint unaff_D6;
  short sVar13;
  uint unaff_D7;
  ushort uVar14;
  short sVar15;
  byte *in_A0;
  byte *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  byte *extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  byte *extraout_A0_12;
  byte *extraout_A0_13;
  byte *extraout_A0_14;
  byte *extraout_A0_15;
  byte *extraout_A0_16;
  byte *extraout_A1;
  int iVar16;
  int iVar17;
  int extraout_A1_00;
  int extraout_A1_01;
  char *extraout_A1_02;
  int extraout_A1_03;
  byte *pbVar18;
  int unaff_A2;
  ushort *unaff_A3;
  uint *unaff_A4;
  uint *puVar19;
  uint *unaff_A5;
  uint *unaff_A6;
  bool bVar20;
  uint in_stack_00000000;
  
code_r0x00013616:
  iVar16 = (int)*(short *)(in_A0 + 0x5c);
  uVar9 = *(ushort *)((short)((ushort)*(byte *)(iVar16 + 0x7d) * 2) + 0x1362a);
  uVar7 = (uint)uVar9;
  bVar20 = uVar9 == 0;
  uVar14 = (ushort)unaff_D7;
  pbVar18 = in_A0;
  switch(*(byte *)(iVar16 + 0x7d)) {
  case 1:
  case 2:
  case 8:
  case 10:
  case 0xb:
  case 0xd:
    return uVar7;
  case 3:
  case 0xad:
    goto sub_13674;
  case 4:
    in_A0[0x54] = 0;
    in_A0[0x55] = 6;
    in_A0[0x5b] = 4;
    return uVar7;
  case 5:
  case 7:
    in_A0[0x5b] = 0;
    goto code_r0x0001365e;
  case 6:
    goto sub_13690;
  case 9:
    in_A0[0x54] = 0;
    in_A0[0x55] = 8;
    return uVar7;
  case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
    som_toca();
    uVar8 = 0x10;
    if ((*(byte *)(extraout_A0_00 + 9) & 2) != 0) {
      uVar8 = 0x12;
    }
    *(undefined2 *)(extraout_A0_00 + 8) = uVar8;
    uVar7 = sub_140ce();
    *(undefined2 *)(extraout_A0_01 + 0x54) = 10;
    *(undefined1 *)(extraout_A0_01 + 0x5b) = 3;
    *(undefined2 *)(extraout_A0_01 + 0x5e) = 1;
    return uVar7;
  default:
    sVar13 = *(short *)(in_A0 + 0x54) + -1;
    *(short *)(in_A0 + 0x54) = sVar13;
    if (sVar13 == 0) {
      in_A0[0x5b] = 0;
      in_A0[0x30] = 3;
      return uVar7;
    }
    uVar9 = *(ushort *)(in_A0 + 0x5e);
    *(ushort *)(in_A0 + 0x10) = uVar9 + *(short *)(in_A0 + 0x10);
    *(short *)(in_A0 + 0x5e) = -*(short *)(in_A0 + 0x5e);
    return (uint)uVar9;
  case 0x11:
  case 0x18:
  case 0x34:
  case 0x60:
  case 0x6d:
  case 0x9e:
  case 0xb0:
  case 0xc5:
  case 0xc6:
  case 0xde:
  case 0xdf:
  case 0xec:
    pbVar18 = in_A0 + 1;
    *in_A0 = *in_A0 | 0x7c;
  case 0x22:
  case 0x7d:
code_r0x00013632:
code_r0x00013636:
    *(ushort *)((int)unaff_A6 + -2) = *(ushort *)((int)unaff_A6 + -2) | 0x2e;
    in_A0 = pbVar18;
    goto code_r0x0001363a;
  case 0x12:
  case 0x19:
  case 0x23:
  case 0x31:
  case 0x35:
  case 0x57:
  case 0x61:
  case 0x6e:
  case 0x95:
  case 0x9f:
  case 0xca:
  case 0xd4:
  case 0xdc:
  case 0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
  case 0xa1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
  case 0x1c:
  case 0x29:
  case 0x38:
  case 0x71:
  case 0xa2:
  case 0xe6:
  case 0xed:
    uVar7 = uVar9 | 0x5b;
code_r0x0001365e:
    in_A0[0x30] = 0xc;
code_r0x00013664:
    return uVar7;
  case 0x16:
  case 0x1d:
  case 0x24:
  case 0x2e:
  case 0x32:
  case 0x39:
  case 0x3d:
  case 0x3e:
  case 0x5b:
  case 0x62:
  case 0x78:
  case 0x99:
  case 0xa3:
  case 0xcd:
  case 0xd6:
  case 0xe1:
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
    goto code_r0x00013636;
  case 0x1e:
  case 0x3a:
  case 0x52:
  case 0x58:
  case 0x90:
  case 0x96:
  case 0xd7:
    if ((byte)((byte)in_D1w | 9) == 0) {
      *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + 0x10;
    }
    else {
      *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + -0x10;
    }
    som_toca();
    in_A0 = extraout_A0_15;
    if ((extraout_A0_15[9] & 2) != 0) {
      *(int *)(extraout_A0_15 + 0x1c) = -*(int *)(extraout_A0_15 + 0x1c);
    }
    goto sub_16802;
  case 0x1f:
  case 0x7a:
  case 0xa8:
  case 0xd8:
  case 0xf0:
    goto code_r0x00013630;
  case 0x20:
  case 0x3c:
  case 0x54:
  case 0x5d:
  case 0x67:
  case 0x92:
  case 0x9b:
  case 0xd9:
    goto code_r0x0001367e;
  case 0x25:
  case 0x50:
  case 0x72:
  case 0x8e:
  case 0xbe:
  case 0xd0:
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x26:
    in_A0[(short)uVar9] = in_A0[(short)uVar9] | 0x7c;
    *unaff_A3 = *unaff_A3 | 0x117c;
    uVar7 = uVar9 | 0x58;
  case 0xbf:
    in_A0[0x5b] = 0;
    in_A0[0x58] = 0;
    return uVar7;
  case 0x27:
  case 0xd2:
  case 0xe4:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x28;
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0xd1a8;
    *(byte *)((int)unaff_A4 + -2) = *(byte *)((int)unaff_A4 + -2) | 0xf9;
    return uVar9 | 0xe;
  case 0x28:
    *(byte *)(unaff_A6 + 0x1d) = *(byte *)(unaff_A6 + 0x1d) | 0x7c;
  case 0:
  case 0xb8:
sub_13642:
    *(undefined1 *)(iVar16 + 0x7c) = 0;
code_r0x00013646:
    *(undefined2 *)(iVar16 + 0x7e) = 0;
code_r0x0001364a:
    in_A0[0x5b] = 0;
    in_A0[0x30] = 5;
    return uVar7;
  case 0x2a:
  case 0x5e:
    break;
  case 0x2b:
  case 0x69:
    som_toca();
    *(undefined1 *)(extraout_A0_08 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_08 + 0x30) = 8;
    bVar11 = *(byte *)(extraout_A0_08 + 0x37);
    *(byte *)(extraout_A0_08 + 0x37) = bVar11 & 0xfe;
    iVar16 = extraout_A0_08;
    iVar17 = extraout_A1_00;
    if ((bVar11 & 1) != 0) {
      *(undefined1 *)(extraout_A0_08 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_08 + 0x30) = 9;
      sub_13fb4();
      iVar16 = extraout_A0_09;
      iVar17 = extraout_A1_01;
    }
    goto code_r0x00013f9a;
  case 0x2c:
  case 0x42:
  case 0x47:
  case 0x59:
  case 100:
  case 0x6a:
  case 0x81:
  case 0x85:
  case 0x94:
  case 0x97:
  case 0xa5:
  case 0xb4:
  case 0xc1:
  case 0xc9:
  case 0xe9:
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
  case 0x6b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
  case 0xd3:
code_r0x00013630:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3b:
  case 0x4d:
  case 0x8b:
  case 0xab:
    goto code_r0x00013632;
  case 0x3f:
    uVar9 = uVar9 | 0x1c;
    in_A0[0x20] = 0;
    in_A0[0x21] = 4;
    in_A0[0x22] = 0x80;
    in_A0[0x23] = 0;
    in_A0[0x30] = in_A0[0x30] + 1;
    in_A0[0x6b] = 0x20;
    som_toca();
    iVar16 = 0x2e8b4;
    in_A0 = extraout_A0_16;
    goto anim_define_mesmo_mapa;
  case 0x40:
    goto code_r0x000135dc;
  case 0x41:
  case 0xaf:
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x43:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x44:
  case 0x4a:
  case 0x82:
  case 0x88:
  case 0xb7:
  case 0xbc:
    *in_A0 = *in_A0 | 6;
    *(short *)(in_A0 + 0x25) = *(short *)(in_A0 + 0x25) + 2;
    bVar11 = in_A0[99] - 1;
    in_A0[99] = bVar11;
    in_A0 = in_A0 + 1;
    if (bVar11 != 0) goto chefe_move;
    uVar7 = sub_095e8();
    in_A0 = extraout_A0_13;
    goto sub_1647a;
  case 0x45:
  case 0x83:
    goto code_r0x0001363a;
  case 0x46:
  case 0x84:
    _DAT_fffff50e = 0xc;
    _DAT_fffff502 = SUB42(in_A0,0);
    in_A0[1] = in_A0[1] | 8;
    DAT_fffffa56 = 0;
    sub_13ebc();
    *(byte *)(extraout_A0_06 + 1) = *(byte *)(extraout_A0_06 + 1) & 0xfb;
    *(byte *)(extraout_A0_06 + 1) = *(byte *)(extraout_A0_06 + 1) | 8;
    *(undefined2 *)(extraout_A0_06 + 0x54) = 5;
    *(undefined1 *)(extraout_A0_06 + 0x5b) = 2;
    *(undefined4 *)(extraout_A0_06 + 4) = 0x3468a;
    sub_140ce();
    *(char *)(extraout_A0_07 + 10) = *(char *)(extraout_A0_07 + 10) + '\x02';
    uVar9 = *(ushort *)(extraout_A0_07 + 8) >> 1;
    uVar7 = *(int *)(*(short *)(extraout_A0_07 + 0x5c) + 0x10) - *(int *)(extraout_A0_07 + 0x10);
    if ((int)uVar7 < 0) {
      uVar9 = uVar9 | 1;
    }
    else {
      uVar9 = uVar9 & 0xfffe;
    }
    *(ushort *)(extraout_A0_07 + 8) = uVar9 * 2;
    return uVar7;
  case 0x48:
  case 0x70:
  case 0x86:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
  case 0x87:
    if ((byte)in_D1w != 2) {
      _DAT_00c00004 = 0x40000010;
      _DAT_00c00000 = _DAT_ffffe10e;
      bVar11 = paleta_suja & 1;
      paleta_suja = paleta_suja & 0xfe;
      if (bVar11 != 0) {
        _DAT_00c00004 = 0xc0000080;
        _DAT_00a11100 = 0;
      }
                    /* WARNING: Could not recover jumptable at 0x00019d8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*(sub_19d92 + (short)(_modo_vblank * 4)))();
      return uVar7;
    }
    controles_le();
    plc_descomprime_vblank();
    if (((DAT_ffffff44 & 0x40) != 0) && (cVar10 = sub_10690(), cVar10 == '\0')) {
      som_driver_68k();
    }
    som_driver_68k();
    return in_stack_00000000;
  case 0x4b:
  case 0x89:
  case 0xf3:
    puVar1 = (ushort *)((int)unaff_A4 + (short)uVar9 + 0x7c);
    *puVar1 = *puVar1 | 0x7c;
    goto sub_13642;
  case 0x4c:
  case 0x8a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
  case 0x8c:
  case 0xb5:
sub_16802:
    bVar11 = in_A0[0x62] - 1;
    in_A0[0x62] = bVar11;
    if (bVar11 != 0) {
chefe_move:
      *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
      uVar7 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
      if ((int)uVar7 < 0) {
        uVar7 = 0;
      }
      else if (0x6fffff < uVar7) {
        uVar7 = 0x700000;
      }
      *(uint *)(in_A0 + 0x14) = uVar7;
      uVar7 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
      if (*(uint *)(in_A0 + 0x4c) < uVar7) {
        uVar7 = *(uint *)(in_A0 + 0x4c);
      }
      *(uint *)(in_A0 + 0x18) = uVar7;
      return uVar7;
    }
    uVar7 = sub_095e8();
    in_A0 = extraout_A0_14;
sub_1647a:
    in_A0[0x66] = 0;
    in_A0[0x30] = 5;
    if (*(short *)(in_A0 + 0x32) < 1) {
      in_A0[0x62] = 0x6e;
      if ((DAT_fffffa05 & 0x40) == 0) {
        return uVar7;
      }
      if (in_A0[0x5d] != 0) {
        if (0 < *(short *)(*(short *)(in_A0 + 0x5e) + 0x32)) {
          return uVar7;
        }
        if (in_A0[0x58] != 0) {
          return uVar7;
        }
        *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x58) = 1;
      }
      if (jogador1 != '\0') {
        uRamffffb87d = 5;
      }
      if (jogador2 != '\0') {
        uRamffffb8fd = 5;
      }
      _onda_estado = 0xc;
      pbVar18 = &objetos;
      sVar13 = 0x1f;
      do {
        uVar7 = (uint)*pbVar18;
        if ((((*pbVar18 != 0) && ((pbVar18[1] & 1) == 0)) &&
            (bVar20 = *(short *)(pbVar18 + 0xe) == 0, !bVar20)) &&
           (((uVar7 = sub_09350(), pbVar18 = extraout_A1, bVar20 &&
             ((extraout_A1[0x48] & 0x80) == 0)) && (extraout_A1[0x30] != 6)))) {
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
        pbVar18 = pbVar18 + 0x80;
        sVar13 = sVar13 + -1;
      } while (sVar13 != -1);
      return uVar7;
    }
    in_A0[0x62] = 8;
    uVar9 = 0x1c;
sub_1588a:
    if (in_A0[0x60] != 0) {
      uVar9 = uVar9 | 2;
    }
sub_1589c:
    iVar16 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
anim_define_mesmo_mapa:
    *(ushort *)(in_A0 + 8) = uVar9;
    in_A0[10] = 0;
    iVar16 = *(short *)(iVar16 + (short)uVar9) + iVar16;
    pbVar18 = (byte *)(iVar16 + 1);
    in_A0[0xc] = *pbVar18;
    in_A0[0xd] = *pbVar18;
    uVar9 = *(ushort *)(iVar16 + 2);
    uVar7 = uVar9 & 0xffff7fff;
    pbVar18 = pbVar18 + (short)uVar7;
    if ((uVar9 & 0x8000) != 0) {
      pbVar18 = pbVar18 + 2;
    }
    in_A0[2] = *pbVar18;
    in_A0[3] = pbVar18[1];
    return uVar7;
  case 0x4f:
  case 0x8d:
  case 0xb6:
    uVar7 = chefe_contato();
    in_A0 = extraout_A0_12;
    if ((extraout_A0_12[0x7b] & 2) == 0) {
      if (uVar14 == 1) {
        *(undefined1 *)(extraout_A1_03 + 0x7c) = 0;
      }
      bVar11 = extraout_A0_12[0x4b];
      extraout_A0_12[0x4b] = bVar11 & 0xfe;
      if (((bVar11 & 1) != 0) && (extraout_A0_12[0x5d] == 0)) {
        extraout_A0_12[0x7b] = extraout_A0_12[0x7b] | 2;
        return uVar7;
      }
      if ((((extraout_A0_12[0x77] != 0) || (extraout_A0_12[0x67] == 2)) ||
          (0x1f < *(ushort *)(extraout_A0_12 + 0x52))) ||
         ((*(ushort *)(extraout_A0_12 + 0x52) < 0x10 || (0x6f < *(ushort *)(extraout_A0_12 + 0x50)))
         )) {
        iVar16 = 0x15a5e;
        goto despacha_subestado_67;
      }
      extraout_A0_12[0x67] = 0;
      extraout_A0_12[0x30] = extraout_A0_12[0x30] + 1;
      if (3 < *(ushort *)(extraout_A0_12 + 8)) {
        extraout_A0_12[0x78] = 9;
        return uVar7;
      }
      extraout_A0_12[0x78] = 0;
      uVar9 = 0x28;
      goto sub_1588a;
    }
    if (uVar14 != 1) {
sub_15bd8:
      iVar16 = 0x15be0;
despacha_subestado_67:
                    /* WARNING: Could not recover jumptable at 0x00017a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*(code *)(iVar16 + *(short *)(iVar16 + (short)((extraout_A0_12[0x67] & 0x7f) * 2))))
                        ();
      return uVar7;
    }
    if ((extraout_A0_12[0x77] != 0) || (extraout_A0_12[0x67] == 3)) {
LAB_00015b52:
      *(undefined1 *)(extraout_A1_03 + 0x7c) = 0;
      goto sub_15bd8;
    }
    if (*(short *)(extraout_A0_12 + 0x4c) == *(short *)(extraout_A0_12 + 0x18)) {
      extraout_A0_12[0x78] = 0;
    }
    else {
      if (*(short *)(extraout_A0_12 + 0x4c) != *(short *)(extraout_A1_03 + 0x18)) goto LAB_00015b52;
      extraout_A0_12[0x78] = 0xf8;
      *(undefined4 *)(extraout_A0_12 + 0x18) = *(undefined4 *)(extraout_A0_12 + 0x4c);
    }
    extraout_A0_12[0x67] = 0;
    extraout_A0_12[0x30] = extraout_A0_12[0x30] + 1;
    *(short *)(extraout_A0_12 + 0x72) = (short)extraout_A1_03;
    if (*(ushort *)(extraout_A0_12 + 0x10) < *(ushort *)(extraout_A1_03 + 0x10)) {
      bVar20 = false;
      if ((*(byte *)(extraout_A1_03 + 9) & 2) != 0) goto sub_15ba2;
LAB_00015b98:
      bVar11 = 3;
      uVar9 = 0x34;
      sVar13 = 0x18;
    }
    else {
      bVar20 = true;
      if ((*(byte *)(extraout_A1_03 + 9) & 2) != 0) goto LAB_00015b98;
sub_15ba2:
      bVar11 = 2;
      uVar9 = 0x30;
      sVar13 = 0x2c;
    }
    *(byte *)(extraout_A1_03 + 0x7d) = bVar11;
    extraout_A0_12[0x79] = bVar11;
    *(undefined4 *)(extraout_A1_03 + 0x14) = *(undefined4 *)(extraout_A0_12 + 0x14);
    *(undefined4 *)(extraout_A1_03 + 0x18) = *(undefined4 *)(extraout_A0_12 + 0x4c);
    if (bVar20) {
      uVar9 = uVar9 | 2;
      sVar13 = -sVar13;
    }
    *(short *)(extraout_A1_03 + 0x10) = sVar13 + *(short *)(extraout_A0_12 + 0x10);
    goto sub_1589c;
  case 0x51:
    in_A0[-1] = in_A0[-1] | 0x40;
    if ((uVar9 & 0x8000) != 0) {
      *(int *)(in_A0 + 0x1b) = -*(int *)(in_A0 + 0x1b);
    }
    if (((uVar14 ^ in_D1w) & 0x8000) != 0) {
      *(int *)(in_A0 + 0x1f) = -*(int *)(in_A0 + 0x1f);
    }
    return uVar7;
  case 0x53:
  case 0x91:
  case 0xe5:
    *(byte *)((int)unaff_A6 + 0x2e) = *(byte *)((int)unaff_A6 + 0x2e) | 0x66;
code_r0x0001363a:
    goto sub_13642;
  case 0x56:
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5a:
  case 0x98:
    goto LAB_00013688;
  case 0x5c:
  case 0x66:
  case 0x9a:
    rtm(uVar7);
    return uVar7;
  case 99:
  case 0xa4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x65:
  case 0xa6:
    bVar11 = in_A0[0x5c] - 1;
    in_A0[0x5c] = bVar11;
    if (bVar11 == 0) {
      in_A0[0x67] = 0;
      in_A0[0x1c] = 0;
      in_A0[0x1d] = 0;
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
    }
    goto chefe_move;
  case 0x68:
    *(uint *)(in_A0 + 0x10) = *(uint *)(in_A0 + 0x10) | 0x700070;
    *(ushort *)(in_A0 + (short)uVar9 + 0x70) = *(ushort *)(in_A0 + (short)uVar9 + 0x70) | 0xba;
    sub_19d08();
    sub_19cc6();
    uVar8 = _DAT_ffffe10e;
    sVar6 = _DAT_ffffe102;
    uVar7 = (uint)_DAT_ffffe102;
    sVar13 = sRamffffe12e + -1;
    iVar16 = -0x1eba;
    sVar15 = sRamffffe144;
    do {
      *(short *)(iVar16 + 4) = sVar13;
      uVar12 = (undefined2)
               (((int)sVar6 * (int)*(short *)(iVar16 + 6)) / (int)*(short *)(iVar16 + 8));
      *(undefined2 *)(iVar16 + 10) = uVar12;
      *(undefined2 *)(iVar16 + 0xc) = uVar12;
      *(undefined2 *)(iVar16 + 0xe) = uVar8;
      *(undefined2 *)(iVar16 + 0x10) = uVar8;
      iVar16 = iVar16 + 0x12;
      sVar15 = sVar15 + -1;
    } while (sVar15 != -1);
    return uVar7;
  case 0x73:
    return uVar7;
  case 0x74:
  case 0xcb:
    *(ushort *)unaff_A5 = *(ushort *)unaff_A5 | 0xd844;
    return uVar7;
  case 0x75:
  case 0xcc:
    goto code_r0x00013686;
  case 0x76:
  case 0x7b:
  case 0xa9:
  case 0xce:
  case 0xf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
  case 0xa7:
  case 0xef:
    if (in_A0[0x60] != 0) {
      uVar9 = uVar9 | 2;
    }
    *(ushort *)(in_A0 + 8) = uVar9;
    iVar16 = (int)*(short *)((short)uVar9 + 0x2ef62);
    in_A0[0xc] = *(byte *)(iVar16 + 0x2ef63);
    uVar7 = *(ushort *)(iVar16 + 0x2ef64) & 0xffff7fff;
    pbVar18 = (byte *)(iVar16 + 0x2ef63 + (int)(short)uVar7);
    if ((*(ushort *)(iVar16 + 0x2ef64) & 0x8000) != 0) {
      pbVar18 = pbVar18 + 2;
    }
    in_A0[2] = *pbVar18;
    in_A0[3] = pbVar18[1];
    return uVar7;
  case 0x7c:
    return *(int *)(iVar16 + 0x10) - *(int *)(in_A0 + 0x10);
  case 0x7e:
    goto code_r0x00013664;
  case 0x7f:
  case 0xb2:
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0x217c;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x80:
  case 0xb3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9c:
    break;
  case 0xaa:
    if ((_jogadores_ativos != 0) && (_jogadores_ativos != 1)) {
      if (_jogadores_ativos != 2) {
        if (jogador2 != '\x01') goto LAB_00012a46;
        if (jogador1 == '\x01') {
          uVar7 = _DAT_ffffb810 - *(int *)(in_A0 + 0x10);
          iVar16 = _DAT_ffffb890 - *(int *)(in_A0 + 0x10);
          if ((int)uVar7 < 0) {
            uVar7 = -uVar7;
          }
          if (iVar16 < 0) {
            iVar16 = -iVar16;
          }
          if ((int)(uVar7 - iVar16) < 0) goto LAB_00012a46;
        }
      }
      in_A0[0x5c] = 0xb8;
      in_A0[0x5d] = 0x80;
      return uVar7;
    }
LAB_00012a46:
    in_A0[0x5c] = 0xb8;
    in_A0[0x5d] = 0;
    return uVar7;
  case 0xac:
    *unaff_A3 = *unaff_A3 | 0x4e75;
sub_13674:
    uVar7 = sub_13f9a();
    bVar20 = extraout_A0[0x30] == 0xe;
    in_A0 = extraout_A0;
code_r0x0001367e:
    if (!bVar20) {
LAB_00013688:
      in_A0[0x5b] = 2;
      return uVar7;
    }
    in_A0[0x37] = in_A0[0x37] | 2;
code_r0x00013686:
    return uVar7;
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb1:
    puVar19 = (uint *)((int)unaff_A4 + (short)uVar9 + 1);
    *puVar19 = *puVar19 | 0x280001;
    in_A0[0x50] = 0xd2;
    in_A0[0x51] = 0x12;
    in_A0[0x52] = 0xd3;
    in_A0[0x53] = 0x12;
    in_A0[0x54] = 0;
    in_A0[0x55] = 1;
    in_A0[0x30] = 1;
    return uVar7;
  case 0xb9:
    *unaff_A3 = *unaff_A3 | 0x93d0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xba:
    goto code_r0x00013646;
  case 0xbb:
    uVar9 = uVar9 * 3;
    in_A0[0] = 0x93;
    in_A0[1] = 0;
    in_A0[2] = 0x94;
    in_A0[3] = 2;
    *(undefined4 *)in_A0 = *(undefined4 *)((short)uVar9 + 0x1a53e);
    *(undefined2 *)in_A0 = *(undefined2 *)((short)uVar9 + 0x1a542);
    _DAT_fffffc00 = (undefined2)(unaff_D6 >> 0x10);
    uVar7 = unaff_D6;
    *(undefined2 *)in_A0 = _DAT_fffffc00;
    _DAT_fffffc00 = uVar7;
    *(undefined2 *)in_A0 = _DAT_fffffc02;
    _DAT_00a11100 = 0;
    return (uint)uVar9;
  case 0xbd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc0:
  case 0xc4:
  case 0xdd:
    in_A0[1] = in_A0[1] & 0xde;
    in_A0[1] = in_A0[1] | 0x4c;
    iVar16 = 0x34b94;
    uVar9 = 2;
    in_A0[0x30] = in_A0[0x30] + 1;
    in_A0[4] = 0;
    in_A0[5] = 3;
    in_A0[6] = 0x4b;
    in_A0[7] = 0x94;
    in_A0[0xe] = 0x22;
    in_A0[0xf] = 0x5c;
    goto anim_define_mesmo_mapa;
  case 0xc2:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xa8;
    *(ushort *)unaff_A6 = *(ushort *)unaff_A6 | 0x4e75;
    uVar14 = *(ushort *)(in_A0 + 0x32);
    uVar5 = uVar14 - uVar9;
    *(ushort *)(in_A0 + 0x32) = uVar5;
    if (uVar5 == 0 || SBORROW2(uVar14,uVar9) != (int)((uint)uVar5 << 0x10) < 0) {
      in_A0[0x5b] = 0;
      in_A0[0x30] = 6;
      in_A0[0x5e] = 0;
      in_A0[0x5f] = 0;
      in_A0[0x60] = 0x30;
      in_A0[0x61] = 0;
      in_A0[0x24] = 0xff;
      in_A0[0x25] = 0xf8;
      in_A0[0x26] = 0;
      in_A0[0x27] = 0;
      in_A0[0x1c] = 0;
      in_A0[0x1d] = 3;
      in_A0[0x1e] = 0x80;
      in_A0[0x1f] = 0;
      if ((*(byte *)(*(short *)(in_A0 + 0x5c) + 9) & 2) != 0) {
        *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
        *(int *)(in_A0 + 0x5e) = -*(int *)(in_A0 + 0x5e);
      }
      return uVar7;
    }
    return uVar7;
  case 0xc3:
    *unaff_A3 = *unaff_A3 | 0x4e75;
sub_13690:
    in_A0[0x5b] = 0;
    in_A0[0x30] = 0xb;
    return uVar7;
  case 199:
    goto code_r0x0001364a;
  case 0xcf:
    if (unaff_D4b != (char)uVar9) {
      unaff_A6 = (uint *)&pontos_p2;
      uVar7 = 6;
    }
    *(byte *)unaff_A6 = *(byte *)unaff_A6 | '\x01' << (uVar7 & 7);
    puVar19 = unaff_A5 + 1;
    *unaff_A5 = *unaff_A6;
    *(ushort *)puVar19 = _fase;
    *(short *)puVar19 = *(short *)puVar19 + 1;
    *(uint *)((int)unaff_A5 + 6) = unaff_A6[1];
    *(undefined2 *)((int)unaff_A5 + 10) = _DAT_ffffffc6;
    pbVar18 = (byte *)0xffffff4a;
    sVar13 = 8;
    do {
      *pbVar18 = *pbVar18 & ~('\x01' << (uVar7 & 7));
      pbVar18 = pbVar18 + 0xc;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    unaff_A5 = (uint *)0xffffff4a;
    unaff_A4 = (uint *)0xffffff56;
    unaff_D6 = 8;
    unaff_D7 = unaff_D6;
    unaff_A6 = unaff_A4;
LAB_000127c8:
    do {
      do {
        sVar13 = (short)unaff_D6;
        uVar2 = *unaff_A5;
        uVar7 = uVar2 & 0x3fffffff;
        uVar9 = *(ushort *)(unaff_A5 + 1);
        uVar3 = *(undefined4 *)((int)unaff_A5 + 6);
        unaff_D2w = *(ushort *)((int)unaff_A5 + 10);
        if ((uVar7 <= (*unaff_A4 & 0x3fffffff)) &&
           ((uVar7 != (*unaff_A4 & 0x3fffffff) ||
            ((unaff_D2w <= *(ushort *)((int)unaff_A4 + 10) &&
             ((unaff_D2w != *(ushort *)((int)unaff_A4 + 10) ||
              ((uVar14 = *(ushort *)(unaff_A4 + 1), uVar9 < uVar14 || uVar9 == uVar14 &&
               (uVar9 != uVar14)))))))))) {
          *unaff_A5 = *unaff_A4;
          unaff_A5[1] = unaff_A4[1];
          unaff_A5[2] = unaff_A4[2];
          *unaff_A4 = uVar2;
          *(ushort *)(unaff_A4 + 1) = uVar9;
          *(undefined4 *)((int)unaff_A4 + 6) = uVar3;
code_r0x00012818:
          sVar13 = (short)unaff_D6;
          *(ushort *)((int)unaff_A4 + 10) = unaff_D2w;
        }
        unaff_A4 = unaff_A4 + 3;
        unaff_D6 = (uint)(ushort)(sVar13 - 1U);
      } while ((ushort)(sVar13 - 1U) != 0xffff);
      unaff_A5 = unaff_A5 + 3;
      unaff_A4 = unaff_A6 + 3;
      uVar9 = (short)unaff_D7 - 1;
      unaff_D6 = (uint)uVar9;
      unaff_D7 = unaff_D6;
      unaff_A6 = unaff_A4;
    } while (uVar9 != 0xffff);
    return uVar7;
  case 0xd1:
    goto LAB_000127c8;
  case 0xd5:
    *(uint *)(in_A0 + -4) = *(uint *)(in_A0 + -4) | 0x40008;
    break;
  case 0xe0:
    *unaff_A3 = *unaff_A3 | 0x117c;
    goto code_r0x0001364a;
  case 0xe3:
    goto code_r0x00012818;
  case 0xe7:
    break;
  case 0xf2:
    return uVar7;
  case 0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf5:
    in_A0[0x5b] = 0;
    in_A0[0x30] = 9;
    sub_13fb4();
    iVar17 = (int)*(short *)(extraout_A0_02 + 0x5c);
    iVar16 = extraout_A0_02;
code_r0x00013f9a:
    bVar11 = *(byte *)(iVar17 + 0x34);
    uVar9 = *(ushort *)(iVar16 + 0x32);
    uVar14 = uVar9 - bVar11;
    *(ushort *)(iVar16 + 0x32) = uVar14;
    if (uVar14 == 0 || SBORROW2(uVar9,(ushort)bVar11) != (int)((uint)uVar14 << 0x10) < 0) {
      *(undefined1 *)(iVar16 + 0x5b) = 0;
      *(undefined1 *)(iVar16 + 0x30) = 0xe;
    }
    return (uint)bVar11;
  case 0xf6:
    return uVar7;
  case 0xf7:
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0x217c;
    in_A0[-1] = in_A0[-1] | 0x7c;
    return (uint)uVar9;
  case 0xf8:
    uVar7 = sub_1296a();
    if (*(char *)(extraout_A0_03 + 0x5b) == '\x02') {
      return uVar7;
    }
    *(undefined2 *)(extraout_A0_03 + 0x54) = 6;
    *(undefined1 *)(extraout_A0_03 + 0x5b) = 3;
    *(undefined4 *)(extraout_A0_03 + 0x24) = 0;
    return uVar7;
  case 0xf9:
    *unaff_A3 = *unaff_A3 | 0x117c;
    return uVar9 | 0x30;
  case 0xfa:
    som_toca();
    *(byte *)(extraout_A0_04 + 1) = *(byte *)(extraout_A0_04 + 1) & 0xfb;
    *(undefined4 *)(extraout_A0_04 + 0x20) = 0;
    *(undefined4 *)(extraout_A0_04 + 0x5e) = 0;
    *(undefined4 *)(extraout_A0_04 + 0x62) = 0xf00;
    *(undefined4 *)(extraout_A0_04 + 0x1c) = 0x70000;
    *(undefined4 *)(extraout_A0_04 + 0x24) = 0xfffc0000;
    sub_140ce();
    sub_14048();
    uVar7 = sub_1401e();
    in_A0 = extraout_A0_05;
  case 0xfb:
    *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
    in_A0[0x5b] = 1;
    return uVar7;
  case 0xfc:
    sVar13 = *(short *)(in_A0 + 0x54) + -1;
    *(short *)(in_A0 + 0x54) = sVar13;
    if (sVar13 == 0) {
      bVar11 = in_A0[0x58];
      bVar4 = bVar11 - 1;
      in_A0[0x58] = bVar4;
      if (bVar4 == 0 || SBORROW1(bVar11,'\x01') != (int)((uint)bVar4 << 0x18) < 0) {
        chefe_escolhe_alvo();
        sub_1577c();
        uVar7 = sub_1566e();
        *(undefined2 *)(extraout_A0_10 + 0x54) = 1;
        *(undefined1 *)(extraout_A0_10 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_10 + 0x30) = 2;
        return uVar7;
      }
      in_A0[0x5b] = 1;
    }
    bVar20 = false;
    uVar7 = contato_testa();
    if (bVar20) {
      return uVar7;
    }
    if (*extraout_A1_02 == '\x01') {
      *(short *)(extraout_A0_11 + 0x5c) = (short)extraout_A1_02;
    }
                    /* WARNING: Could not recover jumptable at 0x00015500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8),
                                                          (char)(unaff_D7 & 0xffff) + -1) * 2) +
                                 0x15504) + 0x15504))();
    return uVar7;
  case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x000135dc:
  if (!bVar20) {
    *(undefined4 *)(iVar16 + 0x7c) = 0;
  }
  goto code_r0x00013616;
}

/* 0x13642  */
void sub_13642(void)

{
  int in_A0;
  int in_A1;
  
  *(undefined1 *)(in_A1 + 0x7c) = 0;
  *(undefined2 *)(in_A1 + 0x7e) = 0;
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 5;
  return;
}

/* 0x13658  */
void sub_13658(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 0xc;
  return;
}

/* 0x13666  */
void sub_13666(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x54) = 6;
  *(undefined1 *)(in_A0 + 0x5b) = 4;
  return;
}

/* 0x13674  */
void sub_13674(void)

{
  int extraout_A0;
  
  sub_13f9a();
  if (*(char *)(extraout_A0 + 0x30) == '\x0e') {
    *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) | 2;
    return;
  }
  *(undefined1 *)(extraout_A0 + 0x5b) = 2;
  return;
}

/* 0x13690  */
void sub_13690(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 0xb;
  return;
}

/* 0x1369E  */
void sub_1369e(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x54) = 8;
  return;
}

/* 0x136A6  */
void sub_136a6(void)

{
  return;
}

/* 0x136A8  */
void sub_136a8(void)

{
  undefined2 uVar1;
  int extraout_A0;
  int extraout_A0_00;
  
  som_toca();
  uVar1 = 0x10;
  if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
    uVar1 = 0x12;
  }
  *(undefined2 *)(extraout_A0 + 8) = uVar1;
  sub_140ce();
  *(undefined2 *)(extraout_A0_00 + 0x54) = 10;
  *(undefined1 *)(extraout_A0_00 + 0x5b) = 3;
  *(undefined2 *)(extraout_A0_00 + 0x5e) = 1;
  return;
}

/* 0x136E2  */
void sub_136e2(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    return;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x5e) + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x5e) = -*(short *)(in_A0 + 0x5e);
  return;
}

/* 0x136F6  */
void sub_136f6(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) | 2;
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 9;
    sub_13fb4();
    uVar3 = (ushort)*(byte *)(*(short *)(extraout_A0 + 0x5c) + 0x34);
    sVar1 = *(short *)(extraout_A0 + 0x32);
    sVar2 = sVar1 - uVar3;
    *(short *)(extraout_A0 + 0x32) = sVar2;
    if (sVar2 == 0 || sVar1 < (short)uVar3) {
      *(undefined1 *)(extraout_A0 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0 + 0x30) = 0xe;
    }
    return;
  }
  return;
}

/* 0x1371C mrx_atingido */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001373e) overlaps instruction at (ram,0x0001373c)
    */
/* WARNING: Removing unreachable block (ram,0x00016726) */
/* WARNING: Removing unreachable block (ram,0x0001672c) */
/* WARNING: Removing unreachable block (ram,0x0001757c) */
/* WARNING: Removing unreachable block (ram,0x00017584) */
/* WARNING: Removing unreachable block (ram,0x0001758a) */
/* WARNING: Removing unreachable block (ram,0x0001759a) */
/* WARNING: Removing unreachable block (ram,0x0001759c) */
/* WARNING: Removing unreachable block (ram,0x000175a0) */
/* WARNING: Removing unreachable block (ram,0x000175a2) */
/* WARNING: Removing unreachable block (ram,0x000189b2) */
ulonglong mrx_atingido(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5
                   ,ushort *param_6)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined2 extraout_D1u;
  undefined2 extraout_D1u_00;
  undefined4 uVar7;
  uint uVar8;
  uint in_D1;
  uint extraout_D1;
  uint extraout_D1_00;
  uint extraout_D1_01;
  undefined4 extraout_D1_02;
  uint extraout_D1_03;
  uint extraout_D1_04;
  uint extraout_D1_05;
  uint extraout_D1_06;
  uint extraout_D1_07;
  undefined2 uVar9;
  undefined3 uVar10;
  uint unaff_D2;
  byte bVar13;
  ushort uVar12;
  int unaff_D3;
  byte bVar14;
  char cVar15;
  byte bVar16;
  int unaff_D4;
  ushort uVar17;
  uint unaff_D5;
  byte bVar18;
  ushort unaff_D6w;
  uint unaff_D7;
  short sVar19;
  short sVar20;
  ushort *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  ushort *extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  ushort *extraout_A0_05;
  ushort *extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  ushort *extraout_A0_09;
  ushort *extraout_A0_10;
  ushort *extraout_A0_11;
  ushort *extraout_A0_12;
  ushort *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  ushort *extraout_A0_17;
  ushort *extraout_A0_18;
  ushort *extraout_A0_19;
  int extraout_A0_20;
  ushort *extraout_A0_21;
  ushort *extraout_A0_22;
  ushort *extraout_A0_23;
  ushort *extraout_A0_24;
  short *extraout_A0_25;
  char *extraout_A1;
  int iVar21;
  byte *pbVar22;
  int extraout_A1_00;
  char *pcVar23;
  int iVar24;
  int extraout_A1_01;
  undefined4 *extraout_A1_02;
  int extraout_A1_03;
  byte *unaff_A2;
  ushort *puVar25;
  ushort *unaff_A3;
  short *psVar26;
  ushort *unaff_A4;
  short *psVar27;
  short *psVar28;
  ushort *unaff_A5;
  ushort *unaff_A6;
  char *pcVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  undefined2 in_stack_00000000;
  ushort in_stack_00000002;
  uint uVar11;
  
  pcVar29 = (char *)0x13724;
code_r0x00013720:
estado_despacha_rel_B:
  uVar6 = (ushort)*(byte *)((int)in_A0 + 0x5b);
  uVar12 = *(ushort *)(pcVar29 + (short)(uVar6 * 2));
  uVar4 = (uint)uVar12;
  uVar33 = (ulonglong)CONCAT24(uVar12,in_D1);
  bVar30 = (short)uVar12 < 0;
  bVar31 = uVar12 == 0;
  bVar32 = false;
  bVar16 = (byte)uVar12;
  uVar3 = (undefined1)(uVar12 >> 8);
  uVar17 = (ushort)unaff_D5;
  bVar13 = (byte)in_D1;
  bVar14 = (byte)unaff_D2;
  sVar19 = (short)unaff_D2;
  sVar20 = (short)pcVar29;
  puVar25 = unaff_A6;
  switch(pcVar29 + (short)uVar12) {
  case (char *)0xb1a2:
    goto code_r0x0000b1a2;
  case "":
    *(undefined4 *)(in_A0 + 0x2f) = *(undefined4 *)(pcVar29 + (short)uVar12);
    *(byte *)(in_A0 + 0x2c) = 0;
    in_A0[0x2a] = 1;
    in_A0[0x2d] = 0x14d;
    return (ulonglong)CONCAT24(uVar12,in_D1);
  case (char *)0xccf2:
    iVar21 = 0xccfa;
    goto estado_despacha_rel_A;
  case "":
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x108cc:
    uVar33 = fade_para_preto();
    if (!bVar31) {
      return uVar33;
    }
    uVar33 = som_toca();
    saindo_da_fase = 0;
    if ((demo == 0) &&
       (bVar16 = DAT_fffffa4b & 1, DAT_fffffa4b = DAT_fffffa4b & 0xfe, bVar16 == 0)) {
      if (DAT_ffffff34 != '\0') {
        DAT_ffffff34 = 0;
        _fase = 5;
        _modo = 0x28;
        return uVar33;
      }
      _modo = 0x18;
      return uVar33;
    }
    uVar5 = 0xc;
    if ((demo & 0x80) != 0) {
      uVar5 = 0;
    }
    _modo = (short)uVar5;
    demo = 0;
    return CONCAT44(uVar5,(int)uVar33);
  case (char *)0x1288a:
    puVar25 = (ushort *)((int)unaff_A6 + 1);
    bVar16 = *(byte *)unaff_A6;
    uVar4 = (uint)CONCAT11(uVar3,bVar16);
    if ((bVar16 != 0xff) && (uVar4 = CONCAT11(uVar3,bVar16) & 0xfffffff0, (bVar16 & 0xf0) != 0)) {
      uVar4 = (uint)(ushort)(uVar17 + CONCAT11(uVar3,bVar16 >> 4));
    }
    _DAT_00c00004 = unaff_D7 + 0x20000;
    if (bVar16 != 0xff) {
      uVar8 = (uint)(ushort)(uVar17 + (bVar16 & 0xf));
      goto sub_128d0;
    }
    in_D1 = unaff_D5 & 0xffff;
  case "\x02A`":
    uVar8 = CONCAT31((int3)(in_D1 >> 8),5) & 0xffff60ff;
sub_128d0:
    _DAT_00c00000 = (short)uVar8;
    sVar19 = unaff_D6w - 1;
    if (sVar19 != -1) {
      do {
        bVar16 = *(byte *)puVar25;
        _DAT_00c00000 = uVar17 + (bVar16 & 0xf);
        sVar19 = sVar19 + -1;
        puVar25 = (ushort *)((int)puVar25 + 1);
      } while (sVar19 != -1);
      return (ulonglong)CONCAT24(uVar17 + (bVar16 >> 4),(uint)_DAT_00c00000);
    }
    return CONCAT44(uVar4,uVar8);
  case (char *)0x12912:
    goto code_r0x00012912;
  case (char *)0x12a62:
    return CONCAT44(*(int *)(pcVar29 + 0x10) - *(int *)(in_A0 + 8),in_D1);
  case "":
    *(byte *)in_A0 = *(byte *)in_A0 | 0x69;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x14;
    *(undefined4 *)(in_A0 + 0xc) = *(undefined4 *)(pcVar29 + 0x18);
    return (ulonglong)CONCAT24(uVar12,in_D1);
  case "":
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x136c7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
    in_A0[0x2f] = 1;
    return (ulonglong)CONCAT24(uVar12,in_D1);
  case (char *)0x13720:
    goto code_r0x00013720;
  case (char *)0x13724:
sub_13728:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
code_r0x0001372e:
    uVar12 = 0x10;
    if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
      uVar12 = 0x12;
    }
  case "1@":
LAB_0001373e:
    in_A0[4] = uVar12;
    uVar33 = sub_140ce();
    *(undefined2 *)(extraout_A0 + 0x54) = 10;
    *(undefined1 *)(extraout_A0 + 0x5b) = 1;
    *(undefined2 *)(extraout_A0 + 0x5e) = 1;
    return uVar33;
  case (char *)0x13725:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x13726:
    sub_13822 = sub_13822 | 0x28;
code_r0x0001372c:
code_r0x00013730:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x28;
code_r0x00013734:
    goto code_r0x0001372e;
  case (char *)0x13727:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x13728:
    goto sub_13728;
  case "(":
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
    goto code_r0x00013730;
  case (char *)0x1372b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
    goto code_r0x0001372c;
  case "\x010<":
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "0<":
    goto code_r0x0001372e;
  case "":
    goto code_r0x00013734;
  case "":
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
    *unaff_A2 = *unaff_A2 | 0x40;
  case "":
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x13744:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x13748:
    goto LAB_0001373e;
  case "":
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
    *unaff_A3 = *unaff_A3 | 0x317c;
    goto LAB_0001373e;
  case (char *)0x1375e:
    uVar6 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar6;
    if (uVar6 != 0) {
      uVar12 = in_A0[0x2f];
      in_A0[8] = uVar12 + in_A0[8];
      in_A0[0x2f] = -in_A0[0x2f];
      return (ulonglong)CONCAT24(uVar12,in_D1);
    }
    *(byte *)((int)in_A0 + 0x5b) = 0;
  case "\x11|":
    *(byte *)(in_A0 + 0x18) = 5;
    return (ulonglong)CONCAT24(uVar12,in_D1);
  case "":
    pbVar22 = (byte *)((int)in_A0 + unaff_D4 * 8 + -7);
    *pbVar22 = *pbVar22 | 0x75;
    in_D1 = in_D1 | 0xdc;
mrx_derrubado:
    pcVar29 = (char *)0x13780;
    goto estado_despacha_rel_B;
  case (char *)0x13778:
    goto mrx_derrubado;
  case (char *)0x1377f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x13780:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x13782:
  case (char *)0x13786:
    *unaff_A6 = *unaff_A6 | 0x4eb9;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
LAB_000137a6:
    uVar33 = sub_140ce();
    *(undefined4 *)(extraout_A0_00 + 0x62) = 0x12000;
    *(undefined4 *)(extraout_A0_00 + 0x20) = 0;
    *(undefined1 *)(extraout_A0_00 + 0x5b) = 1;
    return uVar33;
  case "":
    *(undefined4 *)(pcVar29 + (short)uVar12 + 0x18) =
         *(undefined4 *)((int)unaff_A6 + (short)unaff_D3 + 0x3c);
    goto LAB_000137a6;
  case "":
    *(byte *)in_A0 = *(byte *)in_A0 | 0x68;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 4;
    goto LAB_000137a6;
  case (char *)0x137cc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
    *unaff_A4 = *unaff_A4 | 0x117c;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    return (ulonglong)CONCAT24(uVar12,in_D1);
  case "":
    *(byte *)(in_A0 + 0x18) = 0;
    return (ulonglong)CONCAT24(uVar12,in_D1) | 0x5b;
  case (char *)0x1381f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "!|":
    in_A0[0xe] = 7;
    in_A0[0xf] = 0;
    in_A0[0x12] = 0xfffc;
    in_A0[0x13] = 0;
    sub_140ce();
    sub_14048();
    uVar33 = sub_1401e();
    *(int *)(extraout_A0_01 + 0x1c) = -*(int *)(extraout_A0_01 + 0x1c);
    *(undefined1 *)(extraout_A0_01 + 0x5b) = 1;
    return uVar33;
  case "":
    *(byte *)(in_A0 + 0x3004) = *(byte *)(in_A0 + 0x3004) | 2;
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    if (0 < *(int *)(in_A0 + 0x12)) {
      in_A0[0xe] = 0;
      in_A0[0xf] = 0;
      goto code_r0x000138c4;
    }
code_r0x000138aa:
    *(int *)(in_A0 + 0x12) = *(int *)(in_A0 + 0x31) + *(int *)(in_A0 + 0x12);
    sub_13a7a();
    in_D1 = extraout_D1;
    in_A0 = extraout_A0_02;
objeto_move:
    *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
    *(int *)(in_A0 + 10) = *(int *)(in_A0 + 0x10) + *(int *)(in_A0 + 10);
    *(int *)(in_A0 + 0xc) = *(int *)(in_A0 + 0x12) + *(int *)(in_A0 + 0xc);
    return CONCAT44(*(int *)(in_A0 + 0x12),in_D1);
  case " (":
    goto code_r0x000138aa;
  case "":
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0xd1a8;
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xba;
    goto code_r0x000138aa;
  case "!|":
code_r0x000138c4:
    in_A0[0x31] = 0;
    in_A0[0x32] = 0x3000;
    sub_140ce();
    *(char *)(extraout_A0_03 + 10) = *(char *)(extraout_A0_03 + 10) + '\x01';
    uVar33 = sub_14048();
    *(undefined1 *)(extraout_A0_04 + 0x5b) = 2;
    return uVar33;
  case (char *)0x138ea:
    *(uint *)(in_A0 + 0x1014) = *(uint *)(in_A0 + 0x1014) | 0x186c24;
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0xd1a8;
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xa8;
    *(byte *)(unaff_A4 + -1) = *(byte *)(unaff_A4 + -1) | 8;
code_r0x00013902:
    in_A0[0x12] = 4;
    in_A0[0x13] = 0;
LAB_0001390a:
    sub_13a7a();
    in_D1 = extraout_D1_00;
    in_A0 = extraout_A0_05;
    goto objeto_move;
  case (char *)0x138f8:
    if (0x40000 < *(int *)(in_A0 + 0x12)) goto code_r0x00013902;
    goto LAB_0001390a;
  case (char *)0x13928:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0xd1a8;
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xf9;
    in_A0[0xc] = unaff_D6w;
    in_A0[0xd] = 0;
    som_toca();
    uVar4 = *(int *)(extraout_A0_06 + 0x12) >> 1;
    in_D1 = extraout_D1_01;
    in_A0 = extraout_A0_06;
    if (*(int *)(extraout_A0_06 + 0x12) < 0x8000) {
      extraout_A0_06[0x2a] = 0x28;
      *(byte *)((int)extraout_A0_06 + 0x5b) = 4;
      return CONCAT44(uVar4,extraout_D1_01);
    }
    goto code_r0x0001397c;
  case "":
    uVar4 = (uint)uVar12;
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xc;
code_r0x0001397c:
    *(uint *)(in_A0 + 0x12) = -uVar4;
    goto objeto_move;
  case "":
    *unaff_A6 = *unaff_A6 | 0x828;
    if ((bVar13 | 9) == 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
    in_A0[0x2a] = 5;
    *(byte *)((int)in_A0 + 0x5b) = 1;
    return (ulonglong)CONCAT24(uVar12,in_D1) | 9;
  case "":
    sub_140ce();
    *(char *)(extraout_A0_07 + 10) = *(char *)(extraout_A0_07 + 10) + '\x02';
    uVar4 = CONCAT22(extraout_D1u,*(ushort *)(extraout_A0_07 + 8) >> 1);
    iVar21 = *(int *)(*(short *)(extraout_A0_07 + 0x5c) + 0x10) - *(int *)(extraout_A0_07 + 0x10);
    if (iVar21 < 0) {
      uVar4 = uVar4 | 1;
    }
    else {
      uVar4 = uVar4 & 0xfffffffe;
    }
    sVar19 = (short)uVar4 * 2;
    *(short *)(extraout_A0_07 + 8) = sVar19;
    return CONCAT44(iVar21,CONCAT22((short)(uVar4 >> 0x10),sVar19));
  case "":
    return (ulonglong)CONCAT24(uVar12,in_D1);
  case (char *)0x13ef8:
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar33 = (*(code *)((short)uVar17 + 0x13efc))();
    return uVar33;
  case "":
    *unaff_A3 = *unaff_A3 | 0x117c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "\x11@":
    *(byte *)(in_A0 + 0x18) = bVar16;
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x2c) = 0;
    return (ulonglong)CONCAT24(uVar12,in_D1);
  case "":
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x18) = 9;
    sub_13fb4();
    bVar16 = *(byte *)(extraout_A1_00 + 0x34);
    uVar12 = *(ushort *)(extraout_A0_08 + 0x32);
    uVar6 = uVar12 - bVar16;
    *(ushort *)(extraout_A0_08 + 0x32) = uVar6;
    if (uVar6 == 0 || SBORROW2(uVar12,(ushort)bVar16) != (int)((uint)uVar6 << 0x10) < 0) {
      *(undefined1 *)(extraout_A0_08 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_08 + 0x30) = 0xe;
    }
    return (ulonglong)CONCAT14(bVar16,extraout_D1_02);
  case (char *)0x1404a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x140aa:
    in_A0[4] = uVar12 | 2;
    return (ulonglong)CONCAT24(uVar12,in_D1) | 0x200000000;
  case (char *)0x1434c:
    if (*(byte *)((int)in_A0 + 0x59) == 3) {
      *(byte *)((int)in_A0 + 0x59) = 0;
      uVar33 = inimigos_mata_todos();
      in_A0 = extraout_A0_09;
    }
    if (*(char *)((short)in_A0[0x28] + 0x68) != '\0') {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) + 1;
      sub_103d0();
      uVar33 = sub_103d0();
      in_A0 = extraout_A0_10;
    }
    bVar31 = *(char *)((short)in_A0[0x29] + 0x68) == '\0';
  case "g\x1aT(":
    if (!bVar31) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) + 2;
      sub_103d0();
      uVar33 = sub_103d0();
      in_A0 = extraout_A0_11;
    }
    if (*(byte *)(in_A0 + 0x2c) == 3) {
      if (*(byte *)(in_A0 + 0x20) != 0) {
        uVar34 = sub_12b02();
        uVar5 = (undefined4)((ulonglong)uVar34 >> 0x20);
        _DAT_fffffb1e = _DAT_fffffb1e + -1;
        DAT_fffffa70 = DAT_fffffa70 + '\x01';
        DAT_fffffa68 = DAT_fffffa68 + -1;
        if (DAT_fffffa68 == '\0') {
          uVar5 = 0;
          DAT_fffffa61 = 0;
          _DAT_fffffa62 = 0;
          DAT_fffffa64 = 0;
        }
        DAT_fffffa6f = DAT_fffffa6f + -1;
        if (((DAT_fffffa05 & 8) != 0) && (_DAT_fffffb1e == 0)) {
          DAT_fffffa05 = 0;
          _onda_estado = 0;
        }
        return CONCAT44(uVar5,(int)uVar34);
      }
      _passos_fade = 0x40;
      saindo_da_fase = 1;
      return uVar33;
    }
    return uVar33;
  case "":
    if ((jogador1 != '\x01') && (jogador2 != '\x01')) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
      *(byte *)((short)in_A0[0x28] + 1) = *(byte *)((short)in_A0[0x28] + 1) & 0xfb;
      return (ulonglong)CONCAT24(uVar12,in_D1) | 0xf000000000;
    }
    bVar16 = DAT_fffffa53 & 1;
    DAT_fffffa53 = DAT_fffffa53 & 0xfe;
    if (bVar16 == 0) {
      if ((DAT_fffffa1a != '\0') && (0 < (short)in_A0[0x19])) {
        *(byte *)((int)in_A0 + 0x67) = 1;
        return (ulonglong)CONCAT24(uVar12,in_D1) | 0xf000000000;
      }
      if (*(byte *)((int)in_A0 + 0x67) == 0) goto LAB_0001445e;
      *(byte *)((int)in_A0 + 0x67) = 0;
      uVar12 = in_A0[0x19];
      uVar6 = uVar12 - 10;
      in_A0[0x19] = uVar6;
      if ((uVar6 == 0 || SBORROW2(uVar12,10) != (int)((uint)uVar6 << 0x10) < 0) &&
         (*(byte *)((int)in_A0 + 0x69) = 1, DAT_fffffa1c != '\0')) {
        *(byte *)(in_A0 + 0x35) = 1;
      }
      goto sub_14436;
    }
    if (((((short)in_A0[0x19] < 1) || (*(byte *)(in_A0 + 0x18) == 8)) ||
        (*(byte *)(in_A0 + 0x18) == 6)) || (*(byte *)(in_A0 + 0x18) == 0xb)) goto LAB_0001445e;
    sVar19 = 0x1f;
    pcVar29 = &jogador2;
    goto LAB_000144aa;
  case " <":
    uVar33 = sub_12a78();
    iVar21 = (int)uVar33;
    if ((unaff_D7 & 1) == 0) {
      *(byte *)(extraout_A0_14 + 1) = *(byte *)(extraout_A0_14 + 1) & 0xfb;
      pbVar22 = (byte *)(*(short *)(extraout_A0_14 + 0x50) + 1);
      *pbVar22 = *pbVar22 & 0xfb;
      *(undefined2 *)(extraout_A0_14 + 0x54) = 4;
      *(undefined1 *)(extraout_A0_14 + 0x30) = 2;
      return uVar33;
    }
    if ((unaff_D7 & 1) != 0) {
      iVar21 = *(int *)(extraout_A0_14 + 0x20);
      *(int *)(extraout_A0_14 + 0x14) = iVar21 + *(int *)(extraout_A0_14 + 0x14);
    }
    if ((unaff_D7 & 2) != 0) {
      iVar21 = *(int *)(extraout_A0_14 + 0x1c);
      *(int *)(extraout_A0_14 + 0x10) = iVar21 + *(int *)(extraout_A0_14 + 0x10);
    }
    uVar9 = (undefined2)((uint)iVar21 >> 0x10);
    iVar21 = extraout_A0_14;
sub_1569c:
    iVar24 = (int)*(short *)(iVar21 + 0x50);
    *(undefined4 *)(iVar24 + 0x10) = *(undefined4 *)(iVar21 + 0x10);
    *(undefined4 *)(iVar24 + 0x14) = *(undefined4 *)(iVar21 + 0x14);
    *(undefined4 *)(iVar24 + 0x18) = *(undefined4 *)(iVar21 + 0x18);
    *(short *)(iVar24 + 0x10) = sRam00035054 + *(short *)(iVar24 + 0x10);
    uVar4 = CONCAT22(uVar9,sRam00035056);
    *(short *)(iVar24 + 0x18) = sRam00035056 + *(short *)(iVar24 + 0x18);
    return (ulonglong)uVar4;
  case "":
    *(byte *)in_A0 = *(byte *)in_A0 | 0xb9;
    in_A0[0xc] = unaff_D6w;
    in_A0[0xd] = 0;
    sub_15704();
    *(undefined2 *)(extraout_A0_15 + 0x54) = 0x28;
    *(undefined1 *)(extraout_A0_15 + 0x5b) = 1;
    iVar21 = extraout_A0_15;
    uVar9 = extraout_D1u_00;
    goto sub_1569c;
  case "":
    pcVar29[0x7d] = '\x02';
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x18) = 8;
    return (ulonglong)CONCAT24(uVar12,in_D1) | 0x7c;
  case "":
    return (ulonglong)CONCAT24(uVar12,in_D1) | 9;
  case "":
    *in_A0 = *in_A0 | 0x228;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x15ada:
    *(byte *)((int)in_A0 + -1) = *(byte *)((int)in_A0 + -1) | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "d\fJi":
    if ((char)unaff_D7 != '&') {
      if ((char)unaff_D7 == '\x1b') {
        pcVar29[0x24] = '\0';
        pcVar29[0x25] = '\0';
        pcVar29[0x26] = '\0';
        pcVar29[0x27] = '\0';
      }
      goto sub_167e8;
    }
    pcVar29[0x7c] = '\x01';
    pcVar29[0x7d] = '\x01';
    *(byte *)(in_A0 + 0x1a) = *(byte *)(in_A0 + 0x25);
    *(byte *)(in_A0 + 0x31) = *(byte *)(in_A0 + 0x31) - 10;
    *(byte *)((int)in_A0 + 99) = *(byte *)((int)in_A0 + 99) - 1;
    in_A0[0xc] = in_A0[0xc] - 8;
    in_A0[0xe] = 0xffff;
    in_A0[0xf] = 0;
    in_A0[0x12] = 0xfffe;
    in_A0[0x13] = 0;
    in_A0[10] = in_A0[10] + 1;
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      in_A0[8] = in_A0[8] + 0x10;
    }
    else {
      in_A0[8] = in_A0[8] - 0x10;
    }
sub_16828:
    som_toca();
    in_D1 = extraout_D1_04;
    in_A0 = extraout_A0_19;
    if ((*(byte *)((int)extraout_A0_19 + 9) & 2) != 0) {
      *(int *)(extraout_A0_19 + 0xe) = -*(int *)(extraout_A0_19 + 0xe);
    }
sub_16802:
    bVar16 = *(byte *)(in_A0 + 0x31) - 1;
    *(byte *)(in_A0 + 0x31) = bVar16;
    if (bVar16 != 0) {
chefe_move:
      *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
      uVar4 = *(int *)(in_A0 + 10) + *(int *)(in_A0 + 0x10);
      if ((int)uVar4 < 0) {
        uVar4 = 0;
      }
      else if (0x6fffff < uVar4) {
        uVar4 = 0x700000;
      }
      *(uint *)(in_A0 + 10) = uVar4;
      uVar4 = *(int *)(in_A0 + 0xc) + *(int *)(in_A0 + 0x12);
      if (*(uint *)(in_A0 + 0x26) < uVar4) {
        uVar4 = *(uint *)(in_A0 + 0x26);
      }
      *(uint *)(in_A0 + 0xc) = uVar4;
      return CONCAT44(uVar4,in_D1);
    }
    uVar33 = sub_095e8();
    in_A0 = extraout_A0_18;
sub_1647a:
    *(byte *)(in_A0 + 0x33) = 0;
    *(byte *)(in_A0 + 0x18) = 5;
    if ((short)in_A0[0x19] < 1) {
      *(byte *)(in_A0 + 0x31) = 0x6e;
      if ((DAT_fffffa05 & 0x40) == 0) {
        return uVar33;
      }
      if (*(byte *)((int)in_A0 + 0x5d) != 0) {
        if (0 < *(short *)((short)in_A0[0x2f] + 0x32)) {
          return uVar33;
        }
        if (*(byte *)(in_A0 + 0x2c) != 0) {
          return uVar33;
        }
        *(undefined1 *)((short)in_A0[0x2f] + 0x58) = 1;
      }
      if (jogador1 != '\0') {
        uRamffffb87d = 5;
      }
      if (jogador2 != '\0') {
        uRamffffb8fd = 5;
      }
      uVar33 = uVar33 & 0xffffffff00000000;
      _onda_estado = 0xc;
      pcVar29 = &objetos;
      sVar19 = 0x1f;
      do {
        uVar7 = (undefined4)uVar33;
        uVar5 = CONCAT31((int3)(uVar33 >> 0x28),*pcVar29);
        uVar33 = CONCAT44(uVar5,uVar7);
        if ((((*pcVar29 != '\0') && (uVar33 = CONCAT44(uVar5,uVar7), (pcVar29[1] & 1U) == 0)) &&
            (bVar30 = *(short *)(pcVar29 + 0xe) == 0, uVar33 = CONCAT44(uVar5,uVar7), !bVar30)) &&
           (((uVar33 = sub_09350(), pcVar29 = extraout_A1, bVar30 &&
             ((extraout_A1[0x48] & 0x80U) == 0)) && (extraout_A1[0x30] != '\x06')))) {
          if ((char)uVar33 == '\0') {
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
        pcVar29 = pcVar29 + 0x80;
        sVar19 = sVar19 + -1;
      } while (sVar19 != -1);
      return uVar33;
    }
    *(byte *)(in_A0 + 0x31) = 8;
    uVar4 = CONCAT22((short)(uVar33 >> 0x30),0x1c);
    if (*(byte *)(in_A0 + 0x30) != 0) {
      uVar4 = uVar4 | 2;
    }
sub_1589c:
    in_D1 = (uint)(ushort)((*(byte *)in_A0 - 0x55) * 2);
code_r0x0000b1a2:
    uVar12 = (ushort)uVar4 | 0x41;
    *unaff_A5 = *unaff_A5 | 0xd241;
    iVar21 = *(int *)((short)((short)in_D1 * 2) + 0x158b4);
    in_A0[4] = uVar12;
    *(byte *)(in_A0 + 5) = 0;
    iVar21 = *(short *)(iVar21 + (short)uVar12) + iVar21;
    pbVar22 = (byte *)(iVar21 + 1);
    *(byte *)(in_A0 + 6) = *pbVar22;
    *(byte *)((int)in_A0 + 0xd) = *pbVar22;
    uVar12 = *(ushort *)(iVar21 + 2);
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),uVar12) & 0xffff7fff;
    pbVar22 = pbVar22 + (short)uVar4;
    if ((uVar12 & 0x8000) != 0) {
      pbVar22 = pbVar22 + 2;
    }
    *(byte *)(in_A0 + 1) = *pbVar22;
    *(byte *)((int)in_A0 + 3) = pbVar22[1];
    return (ulonglong)uVar4 << 0x20;
  case (char *)0x16760:
    treme_a_tela();
    *(undefined2 *)(extraout_A0_16 + 8) = 0x20;
    sub_16886();
    *(byte *)((int)extraout_A0_17 + 99) = *(byte *)((int)extraout_A0_17 + 99) - 1;
    in_D1 = extraout_D1_03;
    if ((*(byte *)(extraout_A1_01 + 9) & 2) != 0) {
      in_D1 = CONCAT22((short)(extraout_D1_03 >> 0x10),-(short)extraout_D1_03);
      *(byte *)((int)extraout_A0_17 + 9) = *(byte *)((int)extraout_A0_17 + 9) | 2;
    }
    extraout_A0_17[8] = extraout_A0_17[8] - (short)in_D1;
    extraout_A0_17[0xc] = sVar19 + extraout_A0_17[0xc];
    in_A0 = extraout_A0_17;
sub_167e8:
    if (*(byte *)in_A0 == 0x57) {
      bVar16 = *(byte *)(in_A0 + 0x31);
    }
    else {
      bVar16 = *(byte *)(in_A0 + 0x31);
      if (bVar16 == 0x1d) {
        in_A0[0xe] = 0xfffa;
        in_A0[0xf] = 0;
        in_A0[0x12] = 0xfffa;
        in_A0[0x13] = 0;
        goto sub_16828;
      }
    }
    if (bVar16 < 0x1d) {
      in_D1 = CONCAT22((short)(in_D1 >> 0x10),in_A0[0x26]);
      if (in_A0[0x26] != in_A0[0xc]) goto LAB_00016868;
      if (*(int *)(in_A0 + 0xe) != 0) {
        if ((in_A0[4] != 0x18) && (in_A0[4] != 0x1a)) {
          sub_15878();
          *(undefined4 *)(extraout_A0_20 + 0x1c) = 0xfffd0000;
          *(undefined4 *)(extraout_A0_20 + 0x24) = 0xfffd0000;
          goto sub_16828;
        }
        in_A0[0xe] = 0;
        in_A0[0xf] = 0;
        in_A0[0x12] = 0;
        in_A0[0x13] = 0;
      }
    }
    goto sub_16802;
  case "":
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x9a;
LAB_00016868:
    in_A0[0x12] = in_A0[0x12] + 2;
    goto sub_16802;
  case (char *)0x168a0:
    return (ulonglong)CONCAT24(uVar12,in_D1);
  case "f\x06\x04h":
    if (bVar31) {
      in_A0[4] = in_A0[4] - 0xc;
    }
    if (in_A0[0x26] == in_A0[0xc]) {
      bVar16 = *(byte *)((int)in_A0 + 99) - 1;
      *(byte *)((int)in_A0 + 99) = bVar16;
      if (bVar16 == 0) {
        in_A0[0xe] = 0;
        in_A0[0xf] = 0;
        in_A0[0x12] = 0;
        in_A0[0x13] = 0;
      }
      else {
        if (*(byte *)((int)in_A0 + 99) == 1) {
          treme_a_tela();
          uVar12 = extraout_A0_21[0xe];
          extraout_A0_21[0xe] = (short)uVar12 >> 1;
          extraout_A0_21[0xf] = (ushort)((uVar12 & 1) != 0) << 0xf | extraout_A0_21[0xf] >> 1;
          extraout_A0_21[0x12] = 0xfffa;
          in_D1 = extraout_D1_05;
          in_A0 = extraout_A0_21;
          if (*(byte *)extraout_A0_21 != 0x57) {
            uVar12 = extraout_A0_21[0x19];
            uVar6 = uVar12 - 4;
            extraout_A0_21[0x19] = uVar6;
            if (uVar6 == 0 || SBORROW2(uVar12,4) != (int)((uint)uVar6 << 0x10) < 0) {
              chefe_grito_de_morte();
              in_D1 = extraout_D1_06;
              in_A0 = extraout_A0_22;
            }
          }
          goto sub_16a04;
        }
        in_A0[0x12] = 0xfffe;
        in_A0[4] = in_A0[4] + 4;
      }
      som_toca();
      in_D1 = extraout_D1_07;
      in_A0 = extraout_A0_23;
    }
    else {
      in_A0[0x12] = in_A0[0x12] + 2;
    }
sub_16a04:
    bVar16 = *(byte *)(in_A0 + 0x31) - 1;
    *(byte *)(in_A0 + 0x31) = bVar16;
    if (bVar16 != 0) goto chefe_move;
    uVar33 = sub_095e8();
    in_A0 = extraout_A0_24;
    goto sub_1647a;
  case "":
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x68;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
    if ((bVar13 | 0x5d) == 0) {
      if ((in_A0[0x3c] & 0x100) != 0) goto sub_175a6;
    }
    else if ((in_A0[0x3c] & 0x100) == 0) {
sub_175a6:
      in_A0[0x39] = 0xb880;
      return (ulonglong)CONCAT24(uVar12,in_D1) | 0x5d;
    }
    in_A0[0x39] = 0xb800;
    return (ulonglong)CONCAT24(uVar12,in_D1) | 0x5d;
  case (char *)0x17b1e:
    if (bVar30) {
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
      uVar12 = -uVar12;
    }
    in_A0[0x28] = uVar12;
    uVar12 = *(short *)(pcVar29 + 0x14) - in_A0[10];
    bVar30 = (int)((uint)uVar12 << 0x10) < 0;
    *(char *)((int)in_A0 + 0x61) = -bVar30;
    if (bVar30) {
      uVar12 = -uVar12;
    }
    in_A0[0x29] = uVar12;
    return (ulonglong)CONCAT24(uVar12,in_D1);
  case (char *)0x17bcc:
    if (*(byte *)(in_A0 + 0x31) != 0) {
      return (ulonglong)CONCAT24(uVar12,in_D1);
    }
    if (*(byte *)((int)in_A0 + 0x6d) != 0) {
      pcVar29[0x7c] = '\0';
      pcVar29[0x7d] = '\0';
      return (ulonglong)CONCAT24(uVar12,in_D1);
    }
    if (pcVar29 < &DAT_ffffc900) {
      *(byte *)(in_A0 + 0x36) = 1;
      in_A0[0x38] = *(ushort *)(pcVar29 + 0x3e);
sub_17c00:
      *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) | 1;
      uVar33 = som_toca();
      return uVar33;
    }
    if (*pcVar29 != '\f') {
      *(char *)(in_A0 + 0x36) = pcVar29[0x34];
      in_A0[0x38] = *(ushort *)(pcVar29 + 0x52);
      goto sub_17c00;
    }
    if (*(int *)(in_A0 + 0x26) != *(int *)(in_A0 + 0xc)) {
      return (ulonglong)CONCAT24(uVar12,in_D1);
    }
    in_A0[0x38] = *(ushort *)(pcVar29 + 0x52);
    *(byte *)(in_A0 + 0x18) = 9;
    *(byte *)(in_A0 + 0x31) = 0x1e;
    uVar4 = 0;
    if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
      uVar4 = 2;
    }
    goto sub_1589c;
  case (char *)0x1818c:
    goto code_r0x0001818c;
  case (char *)0x18599:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x185dd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x185de:
    *(byte *)unaff_A3 = *(byte *)unaff_A3 | 0x1b;
    *(byte *)((int)unaff_A5 + -1) = (byte)*unaff_A3;
    *(byte *)(unaff_A5 + -1) = bVar16 | 0x15;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x1861d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x1861e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x1894c:
    uVar33 = sub_189a4();
    if (_fase != 7) {
      return uVar33;
    }
    _DAT_00ff6020 = 0x6c0;
    _DAT_00ff6070 = 0x6c1;
    pcVar29 = (char *)((int)unaff_A4 + -1);
    *pcVar29 = *pcVar29 + cRamfffffc4b;
    bcdAdjust(*pcVar29);
    puVar25 = unaff_A4 + -1;
    *(char *)puVar25 = *(char *)puVar25 + cRamfffffc4a;
    bcdAdjust(*(undefined1 *)puVar25);
    pcVar29 = (char *)((int)unaff_A4 + -3);
    *pcVar29 = *pcVar29 + cRamfffffc49;
    bcdAdjust(*pcVar29);
    return uVar33;
  case (char *)0x18a8c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x1972c:
    *unaff_A6 = 0x9500;
    *unaff_A6 = 0x96aa;
    *unaff_A6 = 0x977f;
    _DAT_fffffc00 = 0x74020083;
    *unaff_A6 = 0x7402;
    *unaff_A6 = _DAT_fffffc02;
    *unaff_A6 = 0x8f02;
    _DAT_00a11100 = 0;
    uVar34 = sub_19800();
    uVar4 = (uint)((ulonglong)uVar34 >> 0x20);
    uVar8 = (uint)uVar34;
    psVar26 = (short *)0xffffeb20;
    psVar27 = (short *)0xffffece0;
    while (uVar4 = CONCAT22((short)(uVar4 >> 0x10),*psVar27), *psVar27 != 0) {
      *psVar27 = 0;
      sVar19 = psVar27[1];
      psVar28 = psVar27 + 2;
      do {
        *extraout_A0_25 = (short)uVar4;
        *extraout_A0_25 = 3;
        psVar27 = psVar28 + 2;
        *extraout_A1_02 = *(undefined4 *)psVar28;
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 + 0x80) & 0xffffefff;
        sVar19 = sVar19 + -1;
        psVar28 = psVar27;
      } while (sVar19 != -1);
    }
    break;
  case (char *)0x19b26:
    goto code_r0x00019b26;
  case (char *)0x19c2e:
    *(uint *)(in_A0 + -2) = *(uint *)(in_A0 + -2) | 0xa00004;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x19d26:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case "":
    if (bVar13 == 2) {
      controles_le();
      plc_descomprime_vblank();
      if (((DAT_ffffff44 & 0x40) != 0) && (cVar15 = sub_10690(), cVar15 == '\0')) {
        som_driver_68k();
      }
      som_driver_68k();
      return CONCAT62(CONCAT42(CONCAT22(in_stack_00000000,in_stack_00000002),param_1._0_2_),
                      param_1._2_2_);
    }
    _DAT_00c00004 = 0x40000010;
    *(undefined2 *)pcVar29 = _camera_y;
    *(undefined2 *)pcVar29 = _DAT_ffffe10e;
    bVar16 = paleta_suja & 1;
    paleta_suja = paleta_suja & 0xfe;
    if (bVar16 != 0) {
      _DAT_00c00004 = 0xc0000080;
      _DAT_00a11100 = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x00019d8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar33 = (*(sub_19d92 + (short)(_modo_vblank * 4)))();
    return uVar33;
  case "":
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x1a228:
    *(uint *)(in_A0 + -2) = *(int *)(in_A0 + -2) - unaff_D2;
    *(short *)((int)in_A0 + -7) = *(short *)((int)in_A0 + -7) - sVar19;
    *(byte *)(in_A0 + -4) = *(byte *)(in_A0 + -4) - bVar14;
    pbVar22 = (byte *)((int)in_A0 + (short)(sVar20 + -1) * 8 + 0x1d);
    *(uint *)pbVar22 = *(int *)pbVar22 - unaff_D2;
    pbVar22 = (byte *)((int)in_A0 + (short)(sVar20 + -1) * 8 + 0x1d);
    *(uint *)pbVar22 = *(int *)pbVar22 - unaff_D2;
    in_A0[-6] = in_A0[-6] - sVar19;
    pbVar22 = (byte *)((int)in_A0 + -0xd);
    *pbVar22 = *pbVar22 - bVar14;
    *(uint *)pbVar22 = *(int *)pbVar22 - unaff_D2;
    *(uint *)((int)in_A0 + -0x11) = *(int *)((int)in_A0 + -0x11) - unaff_D2;
    *(byte *)unaff_A5 = *(byte *)unaff_A5 - bVar14;
    *(uint *)(unaff_A5 + -2) = *(int *)(unaff_A5 + -2) - unaff_D2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x1a348:
    bVar16 = (byte)unaff_D3;
    bVar30 = bVar16 < bVar14 || CARRY2(uVar6,uVar6) && bVar16 == bVar14;
    bVar18 = (byte)unaff_D5;
    bVar13 = bVar14 - (bVar30 + bVar18);
    uVar8 = CONCAT31((int3)(unaff_D2 >> 8),bVar13);
    bVar14 = (bVar16 - (CARRY2(uVar6,uVar6) + bVar14)) -
             ((bVar14 < bVar18 || bVar30 && bVar14 == bVar18) + bVar13);
    bVar16 = *(byte *)unaff_A5;
    *(byte *)unaff_A5 = bVar16 - bVar13;
    bVar30 = bVar14 < bVar13 || bVar16 < bVar13 && bVar14 == bVar13;
    bVar14 = bVar14 - ((bVar16 < bVar13) + bVar13);
    iVar1 = *(int *)(unaff_A5 + -2);
    bVar14 = (bVar14 + (bVar13 * -2 - bVar30)) - (bVar14 < bVar13 || bVar30 && bVar14 == bVar13);
    uVar4 = *(uint *)(unaff_A5 + -4);
    *(uint *)(unaff_A5 + -4) = uVar4 - uVar8;
    bVar30 = bVar14 < bVar13 || uVar4 < uVar8 && bVar14 == bVar13;
    uVar6 = (ushort)uVar8;
    uVar9 = (undefined2)(unaff_D2 >> 0x10);
    uVar12 = uVar6 - (bVar30 + uVar17);
    uVar11 = CONCAT22(uVar9,uVar12);
    bVar16 = (byte)uVar12;
    bVar14 = (bVar14 - ((uVar4 < uVar8) + bVar13)) -
             ((uVar6 < uVar17 || bVar30 && uVar6 == uVar17) + bVar16);
    uVar4 = *(uint *)(unaff_A5 + sVar20 * 4 + -0x19);
    *(uint *)(unaff_A5 + sVar20 * 4 + -0x19) = uVar4 - uVar11;
    bVar30 = bVar14 < bVar16 || uVar4 < uVar11 && bVar14 == bVar16;
    bVar14 = bVar14 - ((uVar4 < uVar11) + bVar16);
    puVar25 = unaff_A5 + -6;
    iVar2 = *(int *)puVar25;
    bVar31 = bVar14 < bVar16 || bVar30 && bVar14 == bVar16;
    sVar19 = uVar12 - (bVar31 + uVar17);
    uVar8 = CONCAT22(uVar9,sVar19);
    bVar13 = (byte)sVar19;
    bVar14 = (bVar14 - (bVar30 + bVar16)) -
             ((uVar12 < uVar17 || bVar31 && uVar12 == uVar17) + bVar13);
    bVar16 = *(byte *)puVar25;
    *(byte *)puVar25 = bVar16 - bVar13;
    bVar30 = bVar14 < bVar13 || bVar16 < bVar13 && bVar14 == bVar13;
    bVar14 = bVar14 - ((bVar16 < bVar13) + bVar13);
    iVar21 = *(int *)puVar25;
    bVar31 = bVar14 < bVar13 || bVar30 && bVar14 == bVar13;
    bVar14 = bVar14 - (bVar30 + bVar13);
    bVar30 = bVar14 < bVar13 || bVar31 && bVar14 == bVar13;
    bVar14 = bVar14 - (bVar31 + bVar13);
    iVar24 = *(int *)(unaff_A5 + -5);
    uVar4 = *(uint *)(unaff_A5 + (short)(sVar20 + 2) * 4 + -0x15);
    *(uint *)(unaff_A5 + (short)(sVar20 + 2) * 4 + -0x15) = uVar4 - uVar8;
    bVar16 = *(byte *)((int)unaff_A5 + -0xb);
    *(byte *)((int)unaff_A5 + -0xb) = bVar16 - bVar13;
    cVar15 = (((bVar14 + (bVar13 * -4 - bVar30)) - (bVar14 < bVar13 || bVar30 && bVar14 == bVar13))
             - (uVar4 < uVar8)) - (bVar16 < bVar13);
    puVar25 = (ushort *)
              (unaff_A2 +
              ((((((unaff_D5 * -3 - iVar1) - iVar2) - iVar21) - iVar24) + -2) -
              CONCAT22(in_stack_00000002,param_1._0_2_)));
    bVar16 = cVar15 - (char)*puVar25;
    *(uint *)(puVar25 + -2) =
         *(int *)(puVar25 + -2) -
         ((uint)(bVar16 < bVar13 ||
                (ushort)CONCAT31((int3)((uint)unaff_D3 >> 8),cVar15) < *puVar25 && bVar16 == bVar13)
         + CONCAT22(in_stack_00000002,param_1._0_2_));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x1a536:
    *(uint *)(unaff_A5 + sVar20 * 4 + -0x13) = *(int *)(unaff_A5 + sVar20 * 4 + -0x13) - unaff_D2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x1a62c:
    unaff_A5[-1] = unaff_A5[-1] - sVar19;
    unaff_A5[-2] = unaff_A5[-2] - sVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while( true ) {
    sVar19 = *psVar26;
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar19);
    if (sVar19 == 0) break;
    *psVar26 = 0;
    sVar20 = psVar26[1];
    if (sVar20 == 0) break;
    uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar19);
    psVar27 = psVar26 + 0x42;
    psVar28 = psVar26;
    do {
      psVar28 = psVar28 + 2;
      sVar19 = (short)uVar8;
      *extraout_A0_25 = sVar19;
      *extraout_A0_25 = 3;
      *extraout_A1_02 = *(undefined4 *)psVar28;
      *extraout_A0_25 = sVar19 + 0x80;
      *extraout_A0_25 = 3;
      psVar26 = psVar27 + 2;
      *extraout_A1_02 = *(undefined4 *)psVar27;
      uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar19 + 4) & 0xffffff7f;
      sVar20 = sVar20 + -1;
      psVar27 = psVar26;
    } while (sVar20 != -1);
  }
  return CONCAT44(uVar4,uVar8);
code_r0x00019b26:
  do {
    mapa_calcula_endereco();
    *unaff_A3 = (ushort)unaff_D2;
    iVar21 = *(int *)(extraout_A1_03 + 0x32);
    sVar19 = 0x1f;
    unaff_A3[1] = 0x1f;
    puVar25 = unaff_A5;
    do {
      unaff_A5 = (ushort *)((int)puVar25 + 1);
      bVar16 = *(byte *)puVar25;
      *(undefined4 *)(unaff_A3 + 2) = *(undefined4 *)(iVar21 + (short)((ushort)bVar16 << 3));
      *(undefined4 *)(unaff_A3 + 0x42) =
           *(undefined4 *)(iVar21 + 4 + (int)(short)((ushort)bVar16 << 3));
      sVar19 = sVar19 + -1;
      puVar25 = unaff_A5;
      unaff_A3 = unaff_A3 + 2;
    } while (sVar19 != -1);
    uVar33 = scroll_envia();
    *(short *)(param_4 + 0xe) = *(short *)(param_4 + 0xe) + 0x10;
    param_1._2_2_ = param_1._2_2_ + -1;
    iVar21 = param_3;
    if (param_1._2_2_ == -1) {
      iVar21 = param_3 + 0x12;
      in_stack_00000002 = in_stack_00000002 - 1;
      if (in_stack_00000002 == 0xffff) {
        *(undefined4 *)(param_4 + 0xe) = param_2;
        return uVar33;
      }
      param_1._2_2_ = *(short *)(param_3 + 0x58);
    }
    unaff_D2 = (uint)in_stack_00000002;
    unaff_A3 = param_6;
    param_3 = iVar21;
  } while( true );
code_r0x00012912:
  while( true ) {
    _DAT_00c00000 = uVar17 + (short)CONCAT31((int3)(uVar4 >> 8),*(byte *)unaff_A6);
    unaff_D6w = unaff_D6w - 1;
    if (unaff_D6w == 0xffff) break;
    uVar4 = 0;
    unaff_A6 = (ushort *)((int)unaff_A6 + 1);
  }
  return (ulonglong)CONCAT24(_DAT_00c00000,in_D1);
code_r0x0001818c:
  while( true ) {
    if (bVar32 == bVar30) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_A6 = (ushort *)((int)unaff_A6 + -1);
    *(byte *)unaff_A6 = *(byte *)unaff_A6 | 0x80;
    bVar13 = (char)unaff_D2 - bVar16;
    uVar10 = (undefined3)(unaff_D2 >> 8);
    if (SBORROW1((char)unaff_D2,bVar16) != (int)((uint)bVar13 << 0x18) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar14 = bVar13 - bVar16;
    if (bVar14 == 0 || SBORROW1(bVar13,bVar16) != (int)((uint)bVar14 << 0x18) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (SBORROW1(bVar13,bVar16)) break;
    bVar32 = SBORROW1(bVar14,bVar16);
    unaff_D2 = CONCAT31(uVar10,bVar14 - bVar16);
    bVar30 = (int)((uint)(byte)(bVar14 - bVar16) << 0x18) < 0;
  }
  if ((int)unaff_D2 < 0 || **(int **)(in_A0 + -2) < CONCAT31(uVar10,bVar14)) {
    __m68k_trap(6);
  }
  if (-1 < unaff_D3 && unaff_D3 <= **(int **)(in_A0 + -4)) {
    halt_baddata();
  }
  __m68k_trap(6);
  halt_baddata();
LAB_000144aa:
  do {
    pcVar23 = pcVar29 + 0x80;
    if ((*pcVar23 == '0') && (pcVar23 != (char *)(int)(short)in_A0)) {
      if (pcVar29[0xb0] == '\x06') break;
      DAT_fffffa53 = DAT_fffffa53 | 1;
    }
    sVar19 = sVar19 + -1;
    pcVar29 = pcVar23;
  } while (sVar19 != -1);
  *(byte *)((int)in_A0 + 0x5b) = 0;
  *(byte *)(in_A0 + 0x18) = 6;
  sub_15604();
  in_A0 = extraout_A0_13;
sub_14436:
  if (*(byte *)(in_A0 + 0x18) == 8) {
    *(undefined1 *)((short)in_A0[0x2e] + 0x44) = 1;
  }
  if (*(byte *)(in_A0 + 0x18) != 0) {
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x18) = 6;
    sub_15604();
    in_A0 = extraout_A0_12;
  }
LAB_0001445e:
  iVar21 = 0x14466;
estado_despacha_rel_A:
                    /* WARNING: Could not recover jumptable at 0x00012b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar33 = (*(code *)(iVar21 + *(short *)(iVar21 + (short)((ushort)*(byte *)(in_A0 + 0x18) * 2))))()
  ;
  return uVar33;
}

/* 0x13728  */
void sub_13728(void)

{
  undefined2 uVar1;
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  uVar1 = 0x10;
  if ((*(byte *)(in_A0 + 9) & 2) != 0) {
    uVar1 = 0x12;
  }
  *(undefined2 *)(in_A0 + 8) = uVar1;
  sub_140ce();
  *(undefined2 *)(extraout_A0 + 0x54) = 10;
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  *(undefined2 *)(extraout_A0 + 0x5e) = 1;
  return;
}

/* 0x1375E  */
void sub_1375e(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 5;
    return;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x5e) + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x5e) = -*(short *)(in_A0 + 0x5e);
  return;
}

/* 0x13778 mrx_derrubado */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b888 */

/* 0x13788  */
void sub_13788(void)

{
  int extraout_A0;
  int extraout_A0_00;
  
  sub_095ce();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
  sub_140ce();
  *(undefined4 *)(extraout_A0_00 + 0x62) = 0x12000;
  *(undefined4 *)(extraout_A0_00 + 0x20) = 0;
  *(undefined1 *)(extraout_A0_00 + 0x5b) = 1;
  return;
}

/* 0x137C6  */
void sub_137c6(void)

{
  int in_A0;
  
  if (*(int *)(in_A0 + 0x24) < 1) {
    *(int *)(in_A0 + 0x1c) = *(int *)(in_A0 + 0x5e) + *(int *)(in_A0 + 0x1c);
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x62) + *(int *)(in_A0 + 0x24);
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
    *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
    return;
  }
  *(undefined4 *)(in_A0 + 0x24) = 0;
  *(undefined4 *)(in_A0 + 0x62) = 0xc000;
  *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
  *(undefined1 *)(in_A0 + 0x5b) = 2;
  return;
}

/* 0x137CA  */
void sub_137ca(void)

{
  int extraout_A0;
  
  sub_1296a();
  if (*(char *)(extraout_A0 + 0x5b) == '\x02') {
    return;
  }
  *(undefined2 *)(extraout_A0 + 0x54) = 6;
  *(undefined1 *)(extraout_A0 + 0x5b) = 3;
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  return;
}

/* 0x137EE  */
void sub_137ee(void)

{
  int extraout_A0;
  
  sub_129de();
  if (*(char *)(extraout_A0 + 0x30) == '\n') {
    *(undefined1 *)(extraout_A0 + 0x5b) = 1;
    *(undefined1 *)(extraout_A0 + 0x30) = 0;
  }
  return;
}

/* 0x13808 mrx_morte */
/* falhou: Exception while decompiling 00013808: process: timeout
 */

/* 0x13822  */
void sub_13822(void)

{
  int extraout_A0;
  int extraout_A0_00;
  
  DAT_fffffa79 = 1;
  inimigos_mata_todos();
  som_toca();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
  *(undefined4 *)(extraout_A0 + 0x20) = 0;
  *(undefined4 *)(extraout_A0 + 0x5e) = 0;
  *(undefined4 *)(extraout_A0 + 0x62) = 0xf00;
  *(undefined4 *)(extraout_A0 + 0x1c) = 0x70000;
  *(undefined4 *)(extraout_A0 + 0x24) = 0xfffc0000;
  sub_140ce();
  sub_14048();
  sub_1401e();
  *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c);
  *(undefined1 *)(extraout_A0_00 + 0x5b) = 1;
  return;
}

/* 0x13886  */
void sub_13886(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  if ((*(ushort *)(in_A0 + 0x28) < 0xb8) || (0x187 < *(ushort *)(in_A0 + 0x28))) {
    *(undefined4 *)(in_A0 + 0x1c) = 0;
  }
  if (0 < *(int *)(in_A0 + 0x24)) {
    *(undefined4 *)(in_A0 + 0x1c) = 0;
    *(undefined4 *)(in_A0 + 0x62) = 0x3000;
    sub_140ce();
    *(char *)(extraout_A0_00 + 10) = *(char *)(extraout_A0_00 + 10) + '\x01';
    sub_14048();
    *(undefined1 *)(extraout_A0_01 + 0x5b) = 2;
    return;
  }
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x62) + *(int *)(in_A0 + 0x24);
  sub_13a7a();
  *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  *(int *)(extraout_A0 + 0x14) = *(int *)(extraout_A0 + 0x20) + *(int *)(extraout_A0 + 0x14);
  *(int *)(extraout_A0 + 0x18) = *(int *)(extraout_A0 + 0x24) + *(int *)(extraout_A0 + 0x18);
  return;
}

/* 0x138A0  */
void sub_138a0(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  if (*(int *)(in_A0 + 0x24) < 1) {
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x62) + *(int *)(in_A0 + 0x24);
    sub_13a7a();
    *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
    *(int *)(extraout_A0 + 0x14) = *(int *)(extraout_A0 + 0x20) + *(int *)(extraout_A0 + 0x14);
    *(int *)(extraout_A0 + 0x18) = *(int *)(extraout_A0 + 0x24) + *(int *)(extraout_A0 + 0x18);
    return;
  }
  *(undefined4 *)(in_A0 + 0x1c) = 0;
  *(undefined4 *)(in_A0 + 0x62) = 0x3000;
  sub_140ce();
  *(char *)(extraout_A0_00 + 10) = *(char *)(extraout_A0_00 + 10) + '\x01';
  sub_14048();
  *(undefined1 *)(extraout_A0_01 + 0x5b) = 2;
  return;
}

/* 0x138E8  */
void sub_138e8(void)

{
  int iVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  if (*(short *)(in_A0 + 0x18) < 0xa8) {
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x62) + *(int *)(in_A0 + 0x24);
    if (0x40000 < *(int *)(in_A0 + 0x24)) {
      *(undefined4 *)(in_A0 + 0x24) = 0x40000;
    }
    sub_13a7a();
    iVar1 = extraout_A0;
  }
  else {
    *(undefined4 *)(in_A0 + 0x18) = 0xa80000;
    som_toca();
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfffc0000;
    *(undefined4 *)(extraout_A0_00 + 0x62) = 0x8000;
    *(undefined1 *)(extraout_A0_00 + 0x5b) = 3;
    iVar1 = extraout_A0_00;
  }
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x10);
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x18);
  return;
}

/* 0x13942  */
void sub_13942(void)

{
  undefined2 unaff_D6w;
  int iVar1;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 in_ZF;
  
  cenario_colisao_le();
  if ((bool)in_ZF) {
    *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x62) + *(int *)(extraout_A0 + 0x24);
    iVar1 = extraout_A0;
  }
  else {
    *(undefined2 *)(extraout_A0 + 0x18) = unaff_D6w;
    *(undefined2 *)(extraout_A0 + 0x1a) = 0;
    som_toca();
    if (*(int *)(extraout_A0_00 + 0x24) < 0x8000) {
      *(undefined2 *)(extraout_A0_00 + 0x54) = 0x28;
      *(undefined1 *)(extraout_A0_00 + 0x5b) = 4;
      return;
    }
    *(int *)(extraout_A0_00 + 0x24) = -(*(int *)(extraout_A0_00 + 0x24) >> 1);
    iVar1 = extraout_A0_00;
  }
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x10);
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x18);
  return;
}

/* 0x13996  */
void sub_13996(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 10) = 2;
    *(undefined1 *)(in_A0 + 0x5b) = 5;
    *(undefined2 *)(in_A0 + 0x54) = 0x28;
  }
  return;
}

/* 0x139B0  */
void sub_139b0(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x58) = 2;
    sub_140ce();
    sub_14048();
    *(undefined2 *)(extraout_A0 + 0x54) = 0x1e;
    *(undefined1 *)(extraout_A0 + 0x5b) = 6;
    som_toca();
  }
  return;
}

/* 0x139E4  */
void sub_139e4(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_140ce();
    sub_14048();
    *(undefined1 *)(extraout_A0 + 10) = 1;
    *(undefined2 *)(extraout_A0 + 0x54) = 0x3c;
    *(undefined1 *)(extraout_A0 + 0x5b) = 7;
    treme_a_tela();
  }
  return;
}

/* 0x13A14  */
void sub_13a14(void)

{
  short sVar1;
  undefined2 unaff_D6w;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 != 0) {
    *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x58) + *(short *)(in_A0 + 0x18);
    *(short *)(in_A0 + 0x58) = -*(short *)(in_A0 + 0x58);
    return;
  }
  cenario_colisao_le();
  *(undefined2 *)(extraout_A0 + 0x18) = unaff_D6w;
  *(undefined2 *)(extraout_A0 + 0x1a) = 0;
  *(undefined2 *)(extraout_A0 + 0x54) = 0x3c;
  *(undefined1 *)(extraout_A0 + 0x5b) = 8;
  pontos_soma();
  return;
}

/* 0x13A60  */
void sub_13a60(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    _passos_fade = 0x40;
    saindo_da_fase = 1;
    DAT_fffffa79 = 1;
  }
  return;
}

/* 0x13A7A  */
void sub_13a7a(void)

{
  short sVar1;
  byte bVar3;
  ushort uVar2;
  short extraout_D1w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A1;
  int extraout_A1_00;
  int extraout_A1_01;
  undefined1 *extraout_A1_02;
  undefined1 *puVar4;
  
  *(short *)(in_A0 + 0x54) = *(short *)(in_A0 + 0x54) + -1;
  if ((*(ushort *)(in_A0 + 0x54) & 3) == 3) {
    sVar1 = objeto_acha_livre();
    puVar4 = extraout_A1;
    if (-1 < extraout_D1w) {
      *extraout_A1 = 0x37;
      *(undefined4 *)(extraout_A1 + 0x10) = *(undefined4 *)(extraout_A0 + 0x10);
      *(undefined4 *)(extraout_A1 + 0x14) = *(undefined4 *)(extraout_A0 + 0x14);
      *(undefined4 *)(extraout_A1 + 0x18) = *(undefined4 *)(extraout_A0 + 0x18);
      extraout_A1[0x5a] = 1;
      bVar3 = sorteia();
      *(byte *)(extraout_A1_00 + 0x58) = bVar3 & 7;
      uVar2 = sorteia();
      *(short *)(extraout_A1_01 + 0x18) = *(short *)(extraout_A1_01 + 0x18) - (uVar2 & 0x1f);
      uVar2 = sorteia();
      sVar1 = (uVar2 & 0x3f) - 0x10;
      puVar4 = extraout_A1_02;
      if ((*(byte *)(extraout_A0_00 + 9) & 2) != 0) {
        extraout_A1_02[0x59] = 1;
        sVar1 = -sVar1;
      }
    }
    *(short *)(puVar4 + 0x10) = sVar1 + *(short *)(puVar4 + 0x10);
    return;
  }
  return;
}

/* 0x13A92  */
void sub_13a92(void)

{
  short sVar1;
  byte bVar3;
  ushort uVar2;
  short extraout_D1w;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A1;
  int extraout_A1_00;
  int extraout_A1_01;
  undefined1 *extraout_A1_02;
  undefined1 *puVar4;
  
  sVar1 = objeto_acha_livre();
  puVar4 = extraout_A1;
  if (-1 < extraout_D1w) {
    *extraout_A1 = 0x37;
    *(undefined4 *)(extraout_A1 + 0x10) = *(undefined4 *)(extraout_A0 + 0x10);
    *(undefined4 *)(extraout_A1 + 0x14) = *(undefined4 *)(extraout_A0 + 0x14);
    *(undefined4 *)(extraout_A1 + 0x18) = *(undefined4 *)(extraout_A0 + 0x18);
    extraout_A1[0x5a] = 1;
    bVar3 = sorteia();
    *(byte *)(extraout_A1_00 + 0x58) = bVar3 & 7;
    uVar2 = sorteia();
    *(short *)(extraout_A1_01 + 0x18) = *(short *)(extraout_A1_01 + 0x18) - (uVar2 & 0x1f);
    uVar2 = sorteia();
    sVar1 = (uVar2 & 0x3f) - 0x10;
    puVar4 = extraout_A1_02;
    if ((*(byte *)(extraout_A0_00 + 9) & 2) != 0) {
      extraout_A1_02[0x59] = 1;
      sVar1 = -sVar1;
    }
  }
  *(short *)(puVar4 + 0x10) = sVar1 + *(short *)(puVar4 + 0x10);
  return;
}

/* 0x13AFA mrx_recua */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001cbe4 */

/* 0x13B06  */
void sub_13b06(void)

{
  short sVar1;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  sub_14072();
  *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
  *(undefined4 *)(extraout_A0 + 0x20) = 0;
  *(undefined2 *)(extraout_A0 + 0x54) = 0x28;
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  if (((0xb7 < *(ushort *)(extraout_A0 + 0x28)) && (*(ushort *)(extraout_A0 + 0x28) < 0x188)) &&
     (sVar1 = *(short *)(extraout_A0 + 0x54) + -1, *(short *)(extraout_A0 + 0x54) = sVar1,
     sVar1 != 0)) {
    sub_13ed8();
    *(int *)(extraout_A0_00 + 0x10) =
         *(int *)(extraout_A0_00 + 0x1c) + *(int *)(extraout_A0_00 + 0x10);
    *(int *)(extraout_A0_00 + 0x14) =
         *(int *)(extraout_A0_00 + 0x20) + *(int *)(extraout_A0_00 + 0x14);
    *(int *)(extraout_A0_00 + 0x18) =
         *(int *)(extraout_A0_00 + 0x24) + *(int *)(extraout_A0_00 + 0x18);
    return;
  }
  chefe_escolhe_alvo();
  *(undefined2 *)(extraout_A0_01 + 0x54) = 10;
  *(undefined1 *)(extraout_A0_01 + 0x30) = 1;
  return;
}

/* 0x13B22  */
void sub_13b22(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  if (((0xb7 < *(ushort *)(in_A0 + 0x28)) && (*(ushort *)(in_A0 + 0x28) < 0x188)) &&
     (sVar1 = *(short *)(in_A0 + 0x54) + -1, *(short *)(in_A0 + 0x54) = sVar1, sVar1 != 0)) {
    sub_13ed8();
    *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
    *(int *)(extraout_A0 + 0x14) = *(int *)(extraout_A0 + 0x20) + *(int *)(extraout_A0 + 0x14);
    *(int *)(extraout_A0 + 0x18) = *(int *)(extraout_A0 + 0x24) + *(int *)(extraout_A0 + 0x18);
    return;
  }
  chefe_escolhe_alvo();
  *(undefined2 *)(extraout_A0_00 + 0x54) = 10;
  *(undefined1 *)(extraout_A0_00 + 0x30) = 1;
  return;
}

/* 0x13B54 mrx_encosta_no_alvo */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001ed7a */

/* 0x13B60  */
void sub_13b60(void)

{
  int extraout_A0;
  
  sub_1406e();
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  return;
}

/* 0x13B6C  */
void sub_13b6c(void)

{
  uint unaff_D7;
  int extraout_A0;
  int extraout_A0_00;
  char *extraout_A1;
  undefined1 uVar1;
  
  sub_12a78();
  if ((short)unaff_D7 == 0) {
    *(undefined1 *)(extraout_A0 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0 + 0x30) = 2;
    return;
  }
  if ((unaff_D7 & 1) != 0) {
    *(int *)(extraout_A0 + 0x14) = *(int *)(extraout_A0 + 0x20) + *(int *)(extraout_A0 + 0x14);
  }
  if ((unaff_D7 & 2) != 0) {
    *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  }
  if (*(int *)(extraout_A0 + 0x14) < 0x28001) {
    *(undefined4 *)(extraout_A0 + 0x14) = 0x28000;
  }
  uVar1 = 0;
  sub_14048();
  sub_1401e();
  contato_testa();
  if ((bool)uVar1) {
    return;
  }
  if (*extraout_A1 == '\x01') {
    *(short *)(extraout_A0_00 + 0x5c) = (short)extraout_A1;
  }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(CONCAT11((char)(unaff_D7 >> 8),(char)unaff_D7 + -1) * 2) + 0x13efc)
            + 0x13efc))();
  return;
}

/* 0x13BC2  */
void sub_13bc2(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 5;
  return;
}

/* 0x13BD0 mrx_rajada_de_metralhadora */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00013bf8) overlaps instruction at (ram,0x00013bf4)
    */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x0001178a) */
/* WARNING: Removing unreachable block (ram,0x00017fd4) */
/* WARNING: Removing unreachable block (ram,0x00017fe0) */
/* WARNING: Removing unreachable block (ram,0x00017fe6) */
uint mrx_rajada_de_metralhadora(undefined4 *param_1)

{
  uint uVar1;
  short sVar2;
  ushort uVar5;
  uint uVar3;
  ushort uVar6;
  uint uVar4;
  char extraout_D1b;
  ushort uVar7;
  uint in_D1;
  uint extraout_D1;
  uint extraout_D1_00;
  short sVar8;
  ushort extraout_D1w;
  undefined2 uVar9;
  undefined3 uVar10;
  uint unaff_D2;
  undefined4 uVar11;
  char cVar15;
  ushort uVar14;
  uint uVar13;
  undefined3 uVar16;
  uint unaff_D3;
  undefined4 uVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  uint unaff_D4;
  uint unaff_D5;
  ushort unaff_D6w;
  undefined4 uVar22;
  ushort uVar23;
  uint unaff_D7;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  ushort *extraout_A0_06;
  ushort *extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  ushort *extraout_A0_10;
  ushort *in_A0;
  ushort *extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  ushort *extraout_A0_16;
  ushort *extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  ushort *extraout_A0_21;
  ushort *extraout_A0_22;
  ushort *extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  undefined2 extraout_A0w;
  int extraout_A0_26;
  int extraout_A0_27;
  int extraout_A0_28;
  int extraout_A0_29;
  int extraout_A0_30;
  int extraout_A0_31;
  int extraout_A0_32;
  int extraout_A0_33;
  int extraout_A0_34;
  int extraout_A0_35;
  ushort *extraout_A0_36;
  int extraout_A0_37;
  int extraout_A0_38;
  int extraout_A0_39;
  int extraout_A0_40;
  int extraout_A0_41;
  ushort *extraout_A0_42;
  int extraout_A0_43;
  ushort *extraout_A0_44;
  ushort *extraout_A0_45;
  int extraout_A0_46;
  ushort *extraout_A0_47;
  int extraout_A0_48;
  ushort *extraout_A0_49;
  ushort *extraout_A0_50;
  ushort *extraout_A0_51;
  ushort *extraout_A0_52;
  int extraout_A0_53;
  int extraout_A0_54;
  ushort *extraout_A0_55;
  ushort *puVar24;
  ushort *extraout_A0_56;
  ushort *extraout_A0_57;
  undefined4 *extraout_A0_58;
  ushort *extraout_A0_59;
  undefined1 *puVar25;
  int *piVar26;
  byte *extraout_A1;
  int iVar27;
  undefined1 *puVar28;
  int extraout_A1_00;
  int extraout_A1_01;
  undefined1 *extraout_A1_02;
  int extraout_A1_03;
  char *extraout_A1_04;
  char *pcVar29;
  char *extraout_A1_05;
  undefined1 *extraout_A1_06;
  uint *puVar30;
  char *extraout_A1_07;
  undefined2 extraout_A1w;
  int extraout_A1_08;
  ushort *extraout_A1_09;
  undefined4 *extraout_A1_10;
  int extraout_A1_11;
  int extraout_A1_12;
  short sVar31;
  ushort *unaff_A2;
  undefined4 *puVar32;
  undefined4 uVar33;
  byte *pbVar34;
  ushort *unaff_A3;
  undefined4 *puVar35;
  uint *unaff_A4;
  ushort *puVar36;
  ushort *puVar37;
  short *psVar38;
  uint *unaff_A5;
  byte *pbVar39;
  uint *puVar40;
  byte *unaff_A6;
  bool bVar41;
  undefined1 uVar42;
  bool bVar43;
  bool bVar44;
  byte in_stack_00000000;
  ushort in_stack_00000002;
  uint uVar12;
  
code_r0x00013bd0:
  puVar24 = (ushort *)0x13bd8;
estado_despacha_rel_B:
  uVar5 = (ushort)*(byte *)((int)in_A0 + 0x5b);
  bVar44 = CARRY2(uVar5,uVar5);
  uVar5 = *(ushort *)((int)puVar24 + (int)(short)(uVar5 * 2));
  uVar3 = (uint)uVar5;
  bVar41 = uVar5 == 0;
  bVar20 = (byte)unaff_D2;
  uVar10 = (undefined3)(unaff_D2 >> 8);
  uVar14 = (ushort)unaff_D2;
  bVar21 = (byte)uVar5;
  bVar18 = (byte)unaff_D3;
  uVar16 = (undefined3)(unaff_D3 >> 8);
  uVar7 = (ushort)puVar24;
  uVar6 = (ushort)unaff_D5;
  puVar30 = unaff_A5;
  switch((byte *)((int)puVar24 + (int)(short)uVar5)) {
  case (byte *)0xbbd8:
    puVar24[0x56] = puVar24[0x56] | 0x31fc;
    pushInvalidateCaches(3);
    return uVar3;
  case (byte *)0xcc80:
    if ((unaff_D2 & 0x80) == 0) {
      uVar5 = 0xc012;
    }
    in_A0[0x28] = uVar5;
    uVar5 = in_A0[0x29] + 0x100;
    if (0xe011 < uVar5) {
      uVar5 = 0xc012;
    }
    in_A0[0x29] = uVar5;
    return (uint)uVar5;
  case (byte *)0xede6:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfff60000;
    iVar27 = 0xa0000;
    if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
      iVar27 = -0xa0000;
    }
    *(int *)(extraout_A0 + 0x1c) = iVar27;
    bVar44 = iVar27 < 0;
    bVar41 = iVar27 == 0;
    uVar3 = contato_troca_estado();
    if (bVar44) {
      if (*(char *)(extraout_A1_00 + 0x7c) != '\x03') {
        *(undefined1 *)(extraout_A1_00 + 0x7c) = 2;
        *(undefined2 *)(extraout_A0_00 + 0x30) = 0x300;
        return uVar3;
      }
      *(undefined1 *)(extraout_A1_00 + 0x7c) = 0;
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0xb00;
      *(byte *)(extraout_A0_00 + 0x31) = *(byte *)(extraout_A0_00 + 0x31) | 1;
    }
    else if (!bVar41) {
      *(undefined1 *)(*(short *)(extraout_A0_00 + 0x3e) + 0x7d) = 1;
    }
    uVar42 = (*(byte *)(extraout_A0_00 + 1) & 4) == 0;
    if ((!(bool)uVar42) && (uVar42 = false, *(char *)(extraout_A0_00 + 10) == '\x01')) {
      bVar21 = *(byte *)(extraout_A0_00 + 1);
      uVar42 = (bVar21 & 4) == 0;
      *(byte *)(extraout_A0_00 + 1) = bVar21 & 0xfb;
    }
    sub_09f56();
    uVar3 = gravidade_e_chao();
    if (!(bool)uVar42) {
      uVar3 = som_toca();
      if ((*(byte *)(extraout_A0_01 + 0x31) & 0x80) == 0) {
        *(undefined2 *)(extraout_A0_01 + 0x30) = 0x100;
        return uVar3;
      }
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0xe00;
    }
    return uVar3;
  case (byte *)0xfa00:
    anim_define_virado_ao_alvo();
    *(undefined4 *)(extraout_A0_04 + 0x24) = 0xfff00000;
    uVar5 = (_camera_x + 0xa0) - *(short *)(extraout_A0_04 + 0x10);
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar5 = -uVar5;
    }
    sVar31 = (short)*(char *)((short)((uVar5 & 0xff) >> 6) + 0xfa8e);
    bVar21 = *(byte *)(extraout_A0_04 + 0x31);
    *(byte *)(extraout_A0_04 + 0x31) = bVar21 & 0xbf;
    if ((bVar21 & 0x40) == 0) {
      bVar21 = *(byte *)(*(short *)(extraout_A0_04 + 0x70) + 0x77);
    }
    else {
      bVar21 = *(byte *)(extraout_A0_04 + 9) & 2;
    }
    if (bVar21 != 0) {
      sVar31 = -sVar31;
    }
    *(short *)(extraout_A0_04 + 0x1c) = sVar31;
    uVar42 = (*(byte *)(extraout_A0_04 + 1) & 4) == 0;
    if ((!(bool)uVar42) && (uVar42 = false, *(char *)(extraout_A0_04 + 10) == '\x05')) {
      bVar21 = *(byte *)(extraout_A0_04 + 1);
      uVar42 = (bVar21 & 4) == 0;
      *(byte *)(extraout_A0_04 + 1) = bVar21 & 0xfb;
    }
    sub_09f56();
    uVar3 = gravidade_e_chao();
    if (!(bool)uVar42) {
      *(undefined2 *)(extraout_A0_05 + 0x30) = 0x100;
      uVar5 = *(short *)(*(short *)(extraout_A0_05 + 0x42) + 0x10) -
              *(short *)(extraout_A0_05 + 0x10);
      if ((int)((uint)uVar5 << 0x10) < 0) {
        uVar5 = -uVar5;
      }
      uVar3 = (uint)uVar5;
      if (uVar5 < 0x30) {
        *(undefined2 *)(extraout_A0_05 + 0x30) = 0xe00;
      }
    }
    return uVar3;
  case (byte *)0x11e27:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x12992:
    in_A0[0xc] = uVar5 | 0xe;
    in_A0[0xd] = 0;
    goto code_r0x000129a0;
  case (byte *)0x12998:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x7c;
code_r0x000129a0:
    uVar3 = som_toca();
    in_A0 = extraout_A0_10;
    if (0x10000 < *(int *)(extraout_A0_10 + 0x12)) {
      *(int *)(extraout_A0_10 + 0x12) = -*(int *)(extraout_A0_10 + 0x12);
      *(int *)(extraout_A0_10 + 0x12) = *(int *)(extraout_A0_10 + 0x12) >> 3;
code_r0x0000b20e:
      *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
      *(int *)(in_A0 + 10) = *(int *)(in_A0 + 0x10) + *(int *)(in_A0 + 10);
      *(uint *)(in_A0 + 0xc) = *(uint *)(in_A0 + 0x12) + *(int *)(in_A0 + 0xc);
      return *(uint *)(in_A0 + 0x12);
    }
LAB_000129c8:
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x2a] = 0x1e;
    *(undefined1 *)((int)in_A0 + 0x5b) = 3;
    return uVar3;
  case (byte *)0x129c8:
    goto LAB_000129c8;
  case (byte *)0x13bc6:
    *unaff_A3 = *unaff_A3 | 0x117c;
    return uVar3;
  case (byte *)0x13bd0:
    goto code_r0x00013bd0;
  case (byte *)0x13bd8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13bd9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13bda:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x76;
  case (byte *)0x13bde:
    if ((int)unaff_D4 < (int)*(char *)(uint)*unaff_A6 ||
        (int)((char *)(uint)*unaff_A6)[1] < (int)unaff_D4) {
      __m68k_trap(6);
    }
code_r0x00013be2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13bdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13bdc:
    *(ushort *)(unaff_A6 + unaff_D4 * 8 + -0x46) =
         *(ushort *)(unaff_A6 + unaff_D4 * 8 + -0x46) | 0xd6;
    halt_baddata();
  case (byte *)0x13be0:
    uVar3 = sub_1406e();
    in_A0 = extraout_A0_11;
  case (byte *)0x13be4:
    in_A0[0x10] = 0xfff8;
    in_A0[0x11] = 0;
    break;
  case (byte *)0x13be1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13be2:
    goto code_r0x00013be2;
  case (byte *)0x13be6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13be8:
    uVar3 = uVar5 | 0x20;
    break;
  case (byte *)0x13be9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13bed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13bf0:
    uVar3 = uVar5 | 0x1c;
  case (byte *)0x13bf4:
    goto code_r0x00013bf4;
  case (byte *)0x13bf8:
    *unaff_A3 = *unaff_A3 | 0x4e75;
  case (byte *)0x13bfc:
    goto sub_13bfc;
  case (byte *)0x13c00:
    bVar21 = *(byte *)unaff_A4;
    *(byte *)unaff_A4 = bVar21 | 10;
    uVar42 = (bVar21 | 10) == 0;
    goto code_r0x00013c06;
  case (byte *)0x13c08:
    uVar42 = (bVar21 | 0xe) == 0;
code_r0x00013c06:
    objeto_move();
code_r0x00013ed8:
    uVar3 = contato_testa();
    if ((bool)uVar42) {
      return uVar3;
    }
    if (*extraout_A1_04 == '\x01') {
      *(short *)(extraout_A0_19 + 0x5c) = (short)extraout_A1_04;
    }
    unaff_D5 = (uint)*(ushort *)
                      ((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8),
                                               (char)(unaff_D7 & 0xffff) + -1) * 2) + 0x13efc);
code_r0x00013ef8:
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)((short)unaff_D5 + 0x13efc))();
    return uVar3;
  case (byte *)0x13c0e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13c0f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13c2c:
    halt_baddata();
  case (byte *)0x13c2e:
    goto LAB_00013c2e;
  case (byte *)0x13c30:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13c31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13c32:
    goto code_r0x00013c32;
  case (byte *)0x13c33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13c34:
    *(undefined4 *)puVar24 = *(undefined4 *)((int)unaff_A4 + 0x4eba);
    *(int *)unaff_A6 = *(int *)unaff_A6 + -0x317c0015;
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x117c;
  case (byte *)0x13c36:
    goto code_r0x00013c36;
  case (byte *)0x13c4e:
    uVar5 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar5;
    if (uVar5 == 0) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      in_A0[4] = 8;
      if (*(int *)((short)in_A0[0x2e] + 0x10) - *(int *)(in_A0 + 8) < 0) {
        in_A0[4] = 10;
      }
      uVar3 = sub_140ce();
      *(byte *)(extraout_A0_13 + 1) = *(byte *)(extraout_A0_13 + 1) & 0xfb;
      *(undefined2 *)(extraout_A0_13 + 0x54) = 0x10;
      *(undefined2 *)(extraout_A0_13 + 0x56) = 2;
      *(undefined1 *)(extraout_A0_13 + 0x5b) = 3;
      return uVar3;
    }
    bVar41 = in_A0[0x2a] < 0x11;
    bVar44 = in_A0[0x2a] == 0x11;
    goto code_r0x00013c5a;
  case (byte *)0x13c56:
    bVar41 = false;
    bVar21 = *(byte *)puVar24;
    *(byte *)puVar24 = bVar21 | 0x54;
    bVar44 = (bVar21 | 0x54) == 0;
code_r0x00013c5a:
    if (bVar41 || bVar44) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    }
    uVar3 = sub_13ed8();
    return uVar3;
  case (byte *)0x13cae:
    uVar5 = in_A0[0x2b] - 1;
    in_A0[0x2b] = uVar5;
    uVar42 = false;
    if (uVar5 == 0) {
      in_A0[0x2b] = 2;
      uVar5 = in_A0[0x2a] - 1;
      in_A0[0x2a] = uVar5;
      if (uVar5 == 0) {
        uVar3 = sub_1406e();
        *(undefined1 *)(extraout_A0_14 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_14 + 0x30) = 4;
        return uVar3;
      }
      *(char *)(in_A0 + 5) = *(char *)(in_A0 + 5) + '\x01';
      uVar42 = *(char *)(in_A0 + 5) == '\f';
      if ('\v' < *(char *)(in_A0 + 5)) {
        in_A0[7] = 0x22ec;
        uVar42 = (in_A0[5] & 0x100) == 0;
        if (!(bool)uVar42) {
          in_A0[7] = 0x225c;
          uVar42 = false;
        }
      }
    }
    sub_13cfa();
    goto code_r0x00013ed8;
  case (byte *)0x13cd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13cd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x13dca:
    if ((byte)((byte)in_D1 | 9) == 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
    in_A0[0x2a] = 5;
    *(undefined1 *)((int)in_A0 + 0x5b) = 1;
    return uVar3;
  case (byte *)0x13e00:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xba;
    if ((int)unaff_D4 < (int)*(char *)(uint)*(byte *)((int)unaff_A4 + 1) ||
        (int)((char *)(uint)*(byte *)((int)unaff_A4 + 1))[1] < (int)unaff_D4) {
      __m68k_trap(6);
    }
    uVar5 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar5;
    uVar42 = 0;
    if (uVar5 == 0) {
      *(undefined1 *)((int)in_A0 + 0x5b) = 0;
      *(undefined1 *)(in_A0 + 0x18) = 5;
      uVar42 = false;
      esta_na_tela();
      if (!(bool)uVar42) {
        uVar3 = sorteia();
        if ((uVar3 & 3) != 0) {
          return uVar3 & 0xffffff03;
        }
        *(undefined1 *)(extraout_A0_15 + 0x30) = 7;
        uVar42 = 0;
      }
    }
    goto code_r0x00013ed8;
  case (byte *)0x13e4c:
    DAT_fffffa77 = 1;
    _DAT_fffff50e = 0xc;
    _DAT_fffff502 = SUB42(in_A0,0);
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 8;
    DAT_fffffa56 = 0;
    sub_13ebc();
    *(byte *)((int)extraout_A0_16 + 1) = *(byte *)((int)extraout_A0_16 + 1) & 0xfb;
    *(byte *)((int)extraout_A0_16 + 1) = *(byte *)((int)extraout_A0_16 + 1) | 8;
    extraout_A0_16[0x2a] = 5;
    in_A0 = extraout_A0_16;
  case (byte *)0x13e7e:
    *(undefined1 *)((int)in_A0 + 0x5b) = 2;
    in_A0[2] = 3;
    in_A0[3] = 0x468a;
    sub_140ce();
    *(char *)(extraout_A0_17 + 5) = *(char *)(extraout_A0_17 + 5) + '\x02';
    in_A0 = extraout_A0_17;
sub_14048:
    uVar3 = *(int *)((short)in_A0[0x2e] + 0x10) - *(int *)(in_A0 + 8);
    if ((int)uVar3 < 0) {
      uVar5 = in_A0[4] >> 1 | 1;
    }
    else {
      uVar5 = in_A0[4] >> 1 & 0xfffe;
    }
    in_D1 = (uint)(ushort)(uVar5 * 2);
code_r0x00014068:
    in_A0[4] = (ushort)in_D1;
    return uVar3;
  case (byte *)0x13ea2:
    if (bVar41) {
      uVar3 = sub_14072();
      *(byte *)(extraout_A0_18 + 1) = *(byte *)(extraout_A0_18 + 1) & 0xfb;
      *(undefined2 *)(extraout_A0_18 + 0x54) = 10;
      *(undefined1 *)(extraout_A0_18 + 0x30) = 3;
    }
    return uVar3;
  case (byte *)0x13ef8:
    goto code_r0x00013ef8;
  case (byte *)0x13f5c:
    return uVar3;
  case (byte *)0x14014:
    return (uint)(byte)-((short)uVar5 < 0);
  case (byte *)0x14064:
    uVar3 = uVar5 | 0x41;
    goto code_r0x00014068;
  case (byte *)0x1406e:
    chefe_escolhe_alvo();
    *(byte *)(extraout_A0_20 + 1) = *(byte *)(extraout_A0_20 + 1) | 0xc;
    *(undefined4 *)(extraout_A0_20 + 0x1c) = 0x80000;
    *(undefined4 *)(extraout_A0_20 + 0x20) = 0x80000;
    sub_1401e();
    sub_140ce();
    in_A0 = extraout_A0_21;
    goto sub_14048;
  case (byte *)0x143df:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x14400:
    goto code_r0x00014400;
  case (byte *)0x14800:
    bVar44 = false;
    if (bVar41) {
      in_A0[0x2a] = 10;
      *(undefined1 *)((int)in_A0 + 0x5b) = 3;
      sub_1577c();
      *(byte *)(extraout_A0_33 + 1) = *(byte *)(extraout_A0_33 + 1) & 0xfb;
      pbVar34 = (byte *)(*(short *)(extraout_A0_33 + 0x50) + 1);
      bVar21 = *pbVar34 & 0xfb;
      *pbVar34 = bVar21;
      bVar44 = bVar21 == 0;
    }
    uVar3 = contato_testa();
    if (bVar44) {
      return uVar3;
    }
    if (*extraout_A1_07 == '\x01') {
      *(short *)(extraout_A0_43 + 0x5c) = (short)extraout_A1_07;
    }
                    /* WARNING: Could not recover jumptable at 0x00015500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8),
                                                          (char)(unaff_D7 & 0xffff) + -1) * 2) +
                                 0x15504) + 0x15504))();
    return uVar3;
  case (byte *)0x14840:
    sub_1577c();
    uVar3 = sub_1566e();
    *(undefined2 *)(extraout_A0_34 + 0x54) = 1;
    *(undefined1 *)(extraout_A0_34 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_34 + 0x30) = 2;
    return uVar3;
  case (byte *)0x14880:
    sVar31 = 0x18;
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
    if ((*(byte *)((int)puVar24 + 9) & 2) != 0) {
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) & 0xfd;
      sVar31 = -0x18;
    }
    in_A0[8] = sVar31 + in_A0[8];
    cenario_colisao_le();
    *(short *)(extraout_A0_35 + 0x18) = (short)unaff_D6w >> (((byte)in_D1 | 0xba) & 0x3f);
    *(undefined2 *)(extraout_A0_35 + 0x1a) = 0;
    sub_15704();
    extraout_A0_36[0x2a] = 0x28;
    *(undefined1 *)((int)extraout_A0_36 + 0x5b) = 1;
    sVar31 = 0;
    in_A0 = extraout_A0_36;
code_r0x0001569c:
    iVar27 = (int)(short)in_A0[0x28];
    *(int *)(iVar27 + 0x10) = *(int *)(in_A0 + 8);
    *(int *)(iVar27 + 0x14) = *(int *)(in_A0 + 10);
    *(int *)(iVar27 + 0x18) = *(int *)(in_A0 + 0xc);
    uVar5 = sVar31 << 2;
    *(short *)(iVar27 + 0x10) = *(short *)((short)uVar5 + 0x35054) + *(short *)(iVar27 + 0x10);
    *(short *)(iVar27 + 0x18) = *(short *)((short)uVar5 + 0x35056) + *(short *)(iVar27 + 0x18);
    return (uint)uVar5;
  case (byte *)0x14d40:
sub_14d40:
    distancia_ao_alvo();
    *(short *)(extraout_A0_37 + 0x58) = (short)unaff_D7;
    sub_1572a();
    sub_15704();
    *(byte *)(extraout_A0_38 + 1) = *(byte *)(extraout_A0_38 + 1) & 0xfb;
    *(undefined1 *)(extraout_A0_38 + 0x5a) = 0;
    iVar27 = (int)*(short *)(extraout_A0_38 + 0x50);
    *(byte *)(iVar27 + 1) = *(byte *)(iVar27 + 1) | 1;
    *(byte *)(iVar27 + 1) = *(byte *)(iVar27 + 1) & 0xfb;
    *(undefined1 *)(iVar27 + 0x30) = 4;
    *(undefined2 *)(iVar27 + 0x58) = *(undefined2 *)(extraout_A0_38 + 0x58);
    sub_1569c();
    *(char *)(extraout_A0_39 + 0x5b) = *(char *)(extraout_A0_39 + 0x5b) + '\x01';
    iVar27 = (int)*(short *)(extraout_A0_39 + 0x5c);
    *(undefined1 *)(iVar27 + 0x7c) = 1;
    *(undefined1 *)(iVar27 + 0x7d) = 2;
    *(undefined4 *)(iVar27 + 0x10) = *(undefined4 *)(extraout_A0_39 + 0x10);
    *(undefined4 *)(iVar27 + 0x14) = *(undefined4 *)(extraout_A0_39 + 0x14);
    *(undefined4 *)(iVar27 + 0x18) = *(undefined4 *)(extraout_A0_39 + 0x18);
    *(ushort *)(extraout_A0_39 + 0x54) =
         (ushort)*(byte *)((short)(ushort)*(byte *)(extraout_A0_39 + 0x5a) + 0x14e8e);
    sVar31 = *(short *)(extraout_A0_39 + 0x5c);
    uVar5 = (ushort)*(byte *)(extraout_A0_39 + 0x5a) * 2;
    sVar8 = *(short *)((short)uVar5 + 0x14e92);
    sVar2 = *(short *)((short)uVar5 + 0x14e9a);
    if (-1 < *(short *)(extraout_A0_39 + 0x58)) {
      sVar8 = -sVar8;
    }
    psVar38 = (short *)(sVar31 + 0x10);
    *psVar38 = sVar8 + *psVar38;
    psVar38 = (short *)(sVar31 + 0x18);
    *psVar38 = sVar2 + *psVar38;
    return (uint)uVar5;
  case (byte *)0x14d54:
    *(byte *)(in_A0 + (short)uVar5 + 0x14) =
         *(byte *)(in_A0 + (short)uVar5 + 0x14) & ~('\x01' << (unaff_D4 & 7));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x14f1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x14f54:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    *(byte *)((short)in_A0[0x28] + 1) = *(byte *)((short)in_A0[0x28] + 1) | 1;
    uVar5 = 1;
    if ((*(byte *)((short)in_A0[0x2e] + 9) & 2) != 0) {
      uVar5 = 0xffff;
    }
    if (*(char *)((short)in_A0[0x2e] + 0x50) == '\x02') {
      uVar5 = -uVar5;
    }
    in_A0[0x2c] = uVar5;
    in_A0[7] = 0x2343;
    anim_define_mesmo_mapa();
    *(char *)(extraout_A0_40 + 10) = *(char *)(extraout_A0_40 + 10) + '\x01';
    *(undefined1 *)(extraout_A0_40 + 0x5b) = 1;
    sub_095ce();
    sub_12aea();
    uVar3 = sub_15220();
    *(undefined4 *)(extraout_A0_41 + 0x20) = 0;
    *(undefined4 *)(extraout_A0_41 + 0x24) = 0xfff60000;
    *(undefined4 *)(extraout_A0_41 + 0x62) = 0x12000;
    *(undefined4 *)(extraout_A0_41 + 0x1c) = 0x40000;
    *(undefined4 *)(extraout_A0_41 + 0x5e) = 0x4000;
    if (*(short *)(extraout_A0_41 + 0x58) < 0) {
      *(int *)(extraout_A0_41 + 0x1c) = -*(int *)(extraout_A0_41 + 0x1c);
      *(int *)(extraout_A0_41 + 0x5e) = -*(int *)(extraout_A0_41 + 0x5e);
    }
    return uVar3;
  case (byte *)0x15a00:
    if (*(char *)((int)in_A0 + 0x5d) == '\0') {
      *(byte *)((int)in_A0 + 0x7b) = *(byte *)((int)in_A0 + 0x7b) | 2;
      return uVar3;
    }
    if ((((*(char *)((int)in_A0 + 0x77) != '\0') || (*(char *)((int)in_A0 + 0x67) == '\x02')) ||
        (0x1f < in_A0[0x29])) || ((in_A0[0x29] < 0x10 || (0x6f < in_A0[0x28])))) {
      iVar27 = 0x15a5e;
      goto despacha_subestado_67;
    }
    *(undefined1 *)((int)in_A0 + 0x67) = 0;
    *(char *)(in_A0 + 0x18) = *(char *)(in_A0 + 0x18) + '\x01';
    if (3 < in_A0[4]) {
      *(undefined1 *)(in_A0 + 0x3c) = 9;
      return uVar3;
    }
    *(undefined1 *)(in_A0 + 0x3c) = 0;
    uVar5 = 0x28;
code_r0x0001588a:
    if (*(char *)(in_A0 + 0x30) != '\0') {
      uVar5 = uVar5 | 2;
    }
    iVar27 = *(int *)((short)((*(byte *)in_A0 - 0x55) * 4) + 0x158b4);
code_r0x0000b1a2:
    in_A0[4] = uVar5;
    *(undefined1 *)(in_A0 + 5) = 0;
    iVar27 = *(short *)(iVar27 + (short)uVar5) + iVar27;
    puVar28 = (undefined1 *)(iVar27 + 1);
    *(undefined1 *)(in_A0 + 6) = *puVar28;
    *(undefined1 *)((int)in_A0 + 0xd) = *puVar28;
    uVar5 = *(ushort *)(iVar27 + 2);
    uVar3 = uVar5 & 0xffff7fff;
    puVar28 = puVar28 + (short)uVar3;
    if ((uVar5 & 0x8000) != 0) {
      puVar28 = puVar28 + 2;
    }
    *(undefined1 *)(in_A0 + 1) = *puVar28;
    *(undefined1 *)((int)in_A0 + 3) = puVar28[1];
    return uVar3;
  case (byte *)0x15c01:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x15d54:
    *(byte *)(unaff_A2 + 0x277d) = *(byte *)(unaff_A2 + 0x277d) | 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x15e34:
    if (bVar41) {
      *(byte *)((int)in_A0 + 0x7b) = *(byte *)((int)in_A0 + 0x7b) & 0xfd;
    }
    som_toca();
    sub_17b42();
    uVar5 = 0;
    *(undefined1 *)(extraout_A0_47 + 0x3c) = 0;
    *(undefined1 *)((int)extraout_A0_47 + 0x67) = 0;
    *(undefined1 *)(extraout_A0_47 + 0x18) = 1;
    in_A0 = extraout_A0_47;
    goto code_r0x0001588a;
  case (byte *)0x15ec4:
    *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)(in_A0 + 0x25);
    iVar27 = 0x2e44a;
anim_define_e_avanca:
    uVar5 = 0;
    *(char *)(in_A0 + 0x18) = *(char *)(in_A0 + 0x18) + '\x01';
    *(int *)(in_A0 + 2) = iVar27;
    in_A0[7] = 0x225c;
    goto code_r0x0000b1a2;
  case (byte *)0x15f40:
    puVar24[-1] = puVar24[-1] | 0x6708;
    if ((uVar5 < 10) && (*(char *)(in_A0 + 0x33) == '\0')) {
      *(undefined1 *)((int)in_A0 + 0x67) = 0;
      *(undefined1 *)((int)in_A0 + 0x7b) = 0;
      *(char *)(in_A0 + 0x18) = *(char *)(in_A0 + 0x18) + '\x01';
      in_A0[4] = in_A0[4] + 4;
      uVar3 = sub_15898();
      pcVar29 = (char *)(extraout_A0_48 + 0x80);
      do {
        if (*pcVar29 == '\0') {
          *pcVar29 = -0x68;
          pcVar29[0xe] = '\"';
          pcVar29[0xf] = '\\';
          sub_17238();
          uVar3 = sub_16c6e();
          return uVar3;
        }
        pcVar29 = pcVar29 + 0x80;
      } while (pcVar29 < (char *)0xffffd180);
      return uVar3;
    }
    if (*(char *)((int)in_A0 + 0x77) != '\0') {
      *(undefined1 *)((int)in_A0 + 0x7b) = 0;
    }
    sub_16234();
    if (9 < *(byte *)(extraout_A0_49 + 0x3c)) {
      *(undefined1 *)(extraout_A0_49 + 0x3c) = 0;
    }
    iVar27 = 0x15f92;
    in_A0 = extraout_A0_49;
despacha_subestado_67:
                    /* WARNING: Could not recover jumptable at 0x00017a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(iVar27 + *(short *)(iVar27 + (short)((*(byte *)((int)in_A0 + 0x67) & 0x7f) *
                                                           2))))();
    return uVar3;
  case (byte *)0x16c00:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x14;
    puVar24[0xc] = in_A0[0xc];
    bVar21 = 3;
    if (*(char *)((int)in_A0 + 0x5d) != '\0') goto LAB_00016c1e;
    in_D1 = 4;
  case (byte *)0x16c14:
    goto code_r0x00016c14;
  case (byte *)0x16d18:
    sub_16d40();
    *(undefined2 *)(extraout_A0_54 + 100) = extraout_A1w;
    *(undefined1 *)(extraout_A0_54 + 1) = 0xc;
    chefe_le_parametros();
    *(undefined1 *)(extraout_A0_55 + 0x1a) = *(undefined1 *)(extraout_A0_55 + 0x25);
    iVar27 = 0x2e8b4;
    in_A0 = extraout_A0_55;
    goto anim_define_e_avanca;
  case (byte *)0x16d54:
    if (!bVar41) {
      uVar5 = _DAT_ffffb810 - in_A0[8];
      if ((int)((uint)uVar5 << 0x10) < 0) {
        uVar5 = -uVar5;
      }
      uVar14 = in_A0[8] - _DAT_ffffb890;
      if ((int)((uint)uVar14 << 0x10) < 0) {
        uVar14 = -uVar14;
      }
      uVar3 = (uint)uVar14;
      if (*(char *)((int)in_A0 + 0x5d) != '\0') {
        if (*(char *)((int)in_A0 + 0x5d) == '\x01') {
          if (uVar14 < 0x78) {
            return uVar3;
          }
          if (uVar5 < 0x78) {
            return uVar3;
          }
        }
        else {
          if (uVar5 < 0x78) {
            return uVar3;
          }
          if (uVar14 < 0x78) {
            return uVar3;
          }
        }
      }
      if (uVar5 <= uVar14) {
        return uVar3;
      }
    }
    return uVar3;
  case (byte *)0x16e14:
    puVar24 = (ushort *)((int)in_A0 + -1);
    *(byte *)puVar24 = *(byte *)puVar24 | 0x69;
    bRam00006504 = bRam00006504 | 0x14;
    *(int *)((int)in_A0 + 0x1f) = -*(int *)((int)in_A0 + 0x1f);
    *(undefined1 *)((int)in_A0 + 0x5b) = 0x48;
    if (*(char *)(in_A0 + 0x2e) == '\x02') {
      *(undefined1 *)((int)in_A0 + 0x5b) = 0x46;
    }
    *(undefined1 *)(in_A0 + 0x33) = 9;
    if ((*(short *)((int)in_A0 + 7) != 0x28) && (*(short *)((int)in_A0 + 7) != 0x2a)) {
      sub_1588a();
      puVar24 = extraout_A0_56;
    }
chefe_move:
    *(int *)(puVar24 + 8) = *(int *)(puVar24 + 0xe) + *(int *)(puVar24 + 8);
    uVar3 = *(int *)(puVar24 + 10) + *(int *)(puVar24 + 0x10);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(puVar24 + 10) = uVar3;
    uVar3 = *(int *)(puVar24 + 0xc) + *(int *)(puVar24 + 0x12);
    if (*(uint *)(puVar24 + 0x26) < uVar3) {
      uVar3 = *(uint *)(puVar24 + 0x26);
    }
    *(uint *)(puVar24 + 0xc) = uVar3;
    return uVar3;
  case (byte *)0x16e40:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x17fd2:
    DAT_fffffa5a = 0;
    _DAT_fffffb54 = 0;
    return uVar3;
  case (byte *)0x17fdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x18080:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x18619:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x18a4d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x18a91:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x18a92:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x18ad2:
    sVar31 = 2;
    _DAT_00c00004 = uVar3;
    do {
      bVar21 = *(byte *)unaff_A2;
      uVar5 = unaff_D6w + (bVar21 >> 4);
      *puVar24 = uVar5;
      *puVar24 = unaff_D6w + (bVar21 & 0xf);
      sVar31 = sVar31 + -1;
      unaff_A2 = (ushort *)((int)unaff_A2 + 1);
    } while (sVar31 != -1);
    return (uint)uVar5;
  case (byte *)0x18e00:
    *unaff_A4 = *unaff_A4 | 0x4eb9;
    uVar3 = 0xe;
    if (DAT_fffffa1c != '\0') {
      uVar3 = 0xd;
    }
    *unaff_A6 = (byte)uVar3;
    *(ushort *)(unaff_A6 + 0x10) = puVar24[1];
    return uVar3;
  case (byte *)0x18f40:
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
    uVar3 = sub_10ccc(puVar24);
    return uVar3;
  case (byte *)0x19adf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x19dde:
    _DAT_fffffc00 = 0x78000082;
    _DAT_00c00004 = 0x829401;
    _DAT_00a11100 = 0;
    if (_temporizador != 0) {
      _temporizador = _temporizador + -1;
    }
    _contador_quadros = _contador_quadros + 1;
    controles_le();
    plc_descomprime_vblank();
    if (((DAT_ffffff44 & 0x40) != 0) && (cVar15 = sub_10690(), cVar15 == '\0')) {
      som_driver_68k();
    }
    som_driver_68k();
    return (uint)in_stack_00000002;
  case (byte *)0x1a1de:
    in_A0 = in_A0 + -2;
    *(uint *)in_A0 = *(int *)in_A0 - unaff_D2;
  case (byte *)0x1a1e0:
    bVar18 = (bVar18 - *unaff_A6) - ((bVar18 < *unaff_A6) + bVar20);
    puVar36 = in_A0 + -1;
    *puVar36 = *puVar36 - uVar14;
    bVar18 = (bVar18 - in_stack_00000000) - ((bVar18 < in_stack_00000000) + bVar20);
    *(byte *)puVar36 = *(char *)puVar36 - bVar20;
    bVar19 = (bVar18 - *(byte *)puVar36) - ((bVar18 < *(byte *)puVar36) + bVar20);
    pbVar34 = (byte *)((int)unaff_A2 - *(int *)((int)in_A0 + -1));
    bVar18 = *(byte *)((int)in_A0 + -1);
    bVar18 = (bVar19 - bVar18) - ((bVar19 < bVar18) + bVar20);
    *(uint *)(in_A0 + -2) = *(int *)(in_A0 + -2) - unaff_D2;
    bVar19 = (bVar18 - *(byte *)puVar24) - ((bVar18 < *(byte *)puVar24) + bVar20);
    in_A0[-3] = in_A0[-3] - uVar14;
    bVar18 = *pbVar34;
    unaff_D3 = (uint)(byte)((bVar19 - bVar18) - ((bVar19 < bVar18) + bVar20));
    in_A0 = in_A0 + -5;
    unaff_A2 = (ushort *)(pbVar34 + (1 - *(int *)in_A0));
    puVar24 = (ushort *)((int)puVar24 + 1);
code_r0x0001a204:
    bVar18 = ((byte)unaff_D3 - *(byte *)unaff_A2) - (((byte)unaff_D3 < *(byte *)unaff_A2) + bVar20);
    puVar36 = in_A0 + -1;
    *puVar36 = *puVar36 - uVar14;
    bVar18 = (bVar18 - *(byte *)unaff_A3) - ((bVar18 < *(byte *)unaff_A3) + bVar20);
    *puVar36 = *puVar36 - uVar14;
    bVar18 = (bVar18 - *(byte *)unaff_A4) - ((bVar18 < *(byte *)unaff_A4) + bVar20);
    bVar19 = (bVar18 - *(byte *)unaff_A5) - ((bVar18 < *(byte *)unaff_A5) + bVar20);
    in_A0[-4] = in_A0[-4] - uVar14;
    bVar18 = bVar19 - *unaff_A6;
    cVar15 = bVar20 - ((bVar18 < bVar20 || bVar19 < *unaff_A6 && bVar18 == bVar20) + bVar21);
    iVar27 = CONCAT31(uVar10,cVar15);
    *(int *)(in_A0 + -8) = *(int *)(in_A0 + -8) - iVar27;
    *(short *)((int)in_A0 + -0x13) = *(short *)((int)in_A0 + -0x13) - (short)iVar27;
    sVar31 = (short)puVar24 + -1;
    *(char *)(in_A0 + -10) = *(char *)(in_A0 + -10) - cVar15;
    piVar26 = (int *)((int)in_A0 + sVar31 * 8 + 0x11);
    *piVar26 = *piVar26 - iVar27;
    piVar26 = (int *)((int)in_A0 + sVar31 * 8 + 0x11);
    *piVar26 = *piVar26 - iVar27;
    in_A0[-0xc] = in_A0[-0xc] - (short)iVar27;
    piVar26 = (int *)((int)in_A0 + -0x19);
    *(char *)piVar26 = *(char *)piVar26 - cVar15;
    *piVar26 = *piVar26 - iVar27;
    *(int *)((int)in_A0 + -0x1d) = *(int *)((int)in_A0 + -0x1d) - iVar27;
    *(char *)((int)unaff_A5 + 1) = *(char *)((int)unaff_A5 + 1) - cVar15;
    *(int *)((int)unaff_A5 + -3) = *(int *)((int)unaff_A5 + -3) - iVar27;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a204:
    goto code_r0x0001a204;
  case (byte *)0x1a246:
    unaff_A5 = (uint *)((int)unaff_A5 + -1);
    unaff_D3 = (uint)(byte)(bVar18 - *(char *)unaff_A5);
    goto code_r0x0001a204;
  case (byte *)0x1a2dc:
    halt_baddata();
  case (byte *)0x1a2de:
    *(char *)((int)unaff_A5 + -1) = *(char *)((int)unaff_A5 + -1) - bVar20;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a2ec:
    *(char *)((int)unaff_A5 + -1) = *(char *)((int)unaff_A5 + -1) - bVar20;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a300:
    puVar30 = unaff_A5 + -1;
    uVar4 = *puVar30;
    uVar3 = *puVar30;
    *puVar30 = uVar3 - unaff_D2;
    bVar18 = ((bVar18 + (bVar20 * -3 - bVar44)) - (bVar18 < bVar20 || bVar44 && bVar18 == bVar20)) -
             (uVar3 < unaff_D2);
    pbVar34 = (byte *)((int)unaff_A5 + (short)uVar7 * 8 + -0x3f);
    bVar21 = *pbVar34;
    *pbVar34 = bVar21 - bVar20;
    bVar44 = bVar18 < bVar20 || bVar21 < bVar20 && bVar18 == bVar20;
    bVar18 = bVar18 - ((bVar21 < bVar20) + bVar20);
    iVar27 = *(int *)((int)unaff_A5 + (short)uVar7 * 8 + -0x3f);
    puVar24 = (ushort *)((int)unaff_A5 + (short)uVar7 * 8 + -0x3d);
    uVar5 = *puVar24;
    *puVar24 = uVar5 - uVar14;
    bVar21 = ((bVar18 + (bVar20 * -3 - bVar44)) - (bVar18 < bVar20 || bVar44 && bVar18 == bVar20)) -
             (uVar5 < uVar14);
    uVar5 = *(ushort *)puVar30;
    *(ushort *)puVar30 = uVar5 - uVar14;
    bVar44 = bVar21 < bVar20 || uVar5 < uVar14 && bVar21 == bVar20;
    bVar21 = bVar21 - ((uVar5 < uVar14) + bVar20);
    bVar19 = (byte)unaff_D5;
    bVar41 = bVar20 < bVar19 || bVar44 && bVar20 == bVar19;
    bVar20 = bVar20 - (bVar44 + bVar19);
    uVar12 = CONCAT31(uVar10,bVar20);
    bVar44 = bVar21 < bVar20 || bVar41 && bVar21 == bVar20;
    bVar21 = bVar21 - (bVar41 + bVar20);
    bVar41 = bVar21 < bVar20 || bVar44 && bVar21 == bVar20;
    bVar21 = bVar21 - (bVar44 + bVar20);
    unaff_A2 = (ushort *)
               ((int)unaff_A2 +
               (((unaff_D5 * -2 + (-iVar27 - uVar4)) - *puVar30) -
               *(int *)((int)unaff_A5 + (short)uVar7 * 8 + -0x39)));
    bVar18 = (bVar21 + (bVar20 * -2 - bVar41)) - (bVar21 < bVar20 || bVar41 && bVar21 == bVar20);
    puVar40 = (uint *)((int)unaff_A5 + (short)uVar7 * 8 + -0x37);
    uVar3 = *puVar40;
    *puVar40 = uVar3 - uVar12;
    bVar44 = bVar18 < bVar20 || uVar3 < uVar12 && bVar18 == bVar20;
    bVar21 = bVar20 - (bVar44 + bVar19);
    unaff_D2 = CONCAT31(uVar10,bVar21);
    unaff_D3 = CONCAT31(uVar16,(bVar18 - ((uVar3 < uVar12) + bVar20)) -
                               ((bVar20 < bVar19 || bVar44 && bVar20 == bVar19) + bVar21));
    bVar44 = *(byte *)puVar30 < bVar21;
    *(byte *)puVar30 = *(byte *)puVar30 - bVar21;
  case (byte *)0x1a356:
    bVar21 = (byte)unaff_D2;
    bVar20 = (byte)unaff_D3;
    bVar41 = bVar20 < bVar21 || bVar44 == true && bVar20 == bVar21;
    bVar20 = bVar20 - (bVar44 + bVar21);
    uVar4 = puVar30[-1];
    bVar18 = (bVar20 + (bVar21 * -2 - bVar41)) - (bVar20 < bVar21 || bVar41 && bVar20 == bVar21);
    uVar3 = puVar30[-2];
    puVar30[-2] = uVar3 - unaff_D2;
    bVar44 = bVar18 < bVar21 || uVar3 < unaff_D2 && bVar18 == bVar21;
    uVar5 = (ushort)unaff_D2;
    uVar9 = (undefined2)(unaff_D2 >> 0x10);
    uVar14 = uVar5 - (bVar44 + uVar6);
    uVar12 = CONCAT22(uVar9,uVar14);
    bVar20 = (byte)uVar14;
    bVar21 = (bVar18 - ((uVar3 < unaff_D2) + bVar21)) -
             ((uVar5 < uVar6 || bVar44 && uVar5 == uVar6) + bVar20);
    puVar40 = (uint *)((int)puVar30 + (short)uVar7 * 8 + -0x32);
    uVar3 = *puVar40;
    *puVar40 = uVar3 - uVar12;
    bVar44 = bVar21 < bVar20 || uVar3 < uVar12 && bVar21 == bVar20;
    bVar21 = bVar21 - ((uVar3 < uVar12) + bVar20);
    puVar40 = puVar30 + -3;
    uVar12 = *puVar40;
    bVar41 = bVar21 < bVar20 || bVar44 && bVar21 == bVar20;
    sVar31 = uVar14 - (bVar41 + uVar6);
    uVar13 = CONCAT22(uVar9,sVar31);
    bVar18 = (byte)sVar31;
    bVar20 = (bVar21 - (bVar44 + bVar20)) - ((uVar14 < uVar6 || bVar41 && uVar14 == uVar6) + bVar18)
    ;
    bVar21 = *(byte *)puVar40;
    *(byte *)puVar40 = bVar21 - bVar18;
    bVar44 = bVar20 < bVar18 || bVar21 < bVar18 && bVar20 == bVar18;
    bVar20 = bVar20 - ((bVar21 < bVar18) + bVar18);
    uVar3 = *puVar40;
    bVar41 = bVar20 < bVar18 || bVar44 && bVar20 == bVar18;
    bVar20 = bVar20 - (bVar44 + bVar18);
    bVar44 = bVar20 < bVar18 || bVar41 && bVar20 == bVar18;
    bVar20 = bVar20 - (bVar41 + bVar18);
    iVar27 = *(int *)((int)puVar30 + -10);
    puVar40 = (uint *)((int)puVar30 + (short)(uVar7 + 2) * 8 + -0x2a);
    uVar1 = *puVar40;
    *puVar40 = uVar1 - uVar13;
    bVar21 = *(byte *)((int)puVar30 + -0xb);
    *(byte *)((int)puVar30 + -0xb) = bVar21 - bVar18;
    cVar15 = (((bVar20 + (bVar18 * -4 - bVar44)) - (bVar20 < bVar18 || bVar44 && bVar20 == bVar18))
             - (uVar1 < uVar13)) - (bVar21 < bVar18);
    puVar24 = (ushort *)
              ((int)unaff_A2 +
              ((((((unaff_D5 * -3 - uVar4) - uVar12) - uVar3) - iVar27) + -2) -
              CONCAT22(in_stack_00000002,param_1._0_2_)));
    uVar5 = *puVar24;
    bVar21 = cVar15 - (char)uVar5;
    puVar24 = puVar24 + -2;
    *(uint *)puVar24 =
         *(int *)puVar24 -
         ((uint)(bVar21 < bVar18 ||
                (ushort)CONCAT31((int3)(unaff_D3 >> 8),cVar15) < uVar5 && bVar21 == bVar18) +
         CONCAT22(in_stack_00000002,param_1._0_2_));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a5de:
    *in_A0 = *in_A0 - uVar14;
    uVar5 = (ushort)CONCAT31(uVar16,bVar18 - (bVar44 + bVar20));
    bVar18 = (byte)(uVar5 - uVar7);
    uVar14 = (short)unaff_A2 - (short)*(undefined4 *)((int)in_A0 + (short)uVar7 * 8 + 0x49);
    uVar5 = CONCAT11((char)((ushort)(uVar5 - uVar7) >> 8),
                     (bVar18 + (bVar20 * -2 - (uVar5 < uVar7))) -
                     (bVar18 < bVar20 || uVar5 < uVar7 && bVar18 == bVar20));
    *(uint *)in_A0 = *(int *)in_A0 - unaff_D2;
    bVar18 = (byte)(uVar5 - uVar14);
    bVar19 = bVar18 - ((uVar5 < uVar14) + bVar20);
    bVar20 = bVar20 - ((bVar18 < bVar20 || uVar5 < uVar14 && bVar18 == bVar20) + bVar21);
    uVar4 = CONCAT31(uVar10,bVar20);
    bVar18 = (bVar19 + bVar21 * -2) - (bVar19 < bVar21);
    uVar3 = *(uint *)(in_A0 + (short)uVar7 * 4 + 0x25);
    *(uint *)(in_A0 + (short)uVar7 * 4 + 0x25) = uVar3 - uVar4;
    bVar19 = bVar18 - ((uVar3 < uVar4) + bVar20);
    bVar20 = bVar20 - ((bVar18 < bVar20 || uVar3 < uVar4 && bVar18 == bVar20) + bVar21);
    uVar5 = CONCAT11((char)((ushort)(uVar5 - uVar14) >> 8),
                     (bVar19 + bVar21 * -2) - (bVar19 < bVar21));
    sVar31 = uVar5 - (ushort)unaff_A3;
    uVar5 = CONCAT11((char)((ushort)sVar31 >> 8),
                     (char)sVar31 - ((uVar5 < (ushort)unaff_A3) + bVar20));
    uVar14 = (ushort)CONCAT31(uVar10,bVar20);
    in_A0[-3] = in_A0[-3] - uVar14;
    sVar31 = uVar5 - (ushort)unaff_A4;
    cVar15 = (char)sVar31 - ((uVar5 < (ushort)unaff_A4) + bVar20);
    *(char *)((int)in_A0 + -7) = *(char *)((int)in_A0 + -7) - bVar20;
    bVar21 = (cVar15 - (char)unaff_A5) -
             ((CONCAT11((char)((ushort)sVar31 >> 8),cVar15) < (ushort)unaff_A5) + bVar20);
    puVar24 = (ushort *)((int)unaff_A5 + (short)uVar7 * 8 + -0x15);
    uVar5 = *puVar24;
    *puVar24 = uVar5 - uVar14;
    sVar31 = uVar14 - ((bVar21 < bVar20 || uVar5 < uVar14 && bVar21 == bVar20) + uVar6);
    psVar38 = (short *)((int)unaff_A5 + (short)uVar7 * 8 + -0x13);
    *psVar38 = *psVar38 - sVar31;
    *(short *)((int)unaff_A5 + -2) = *(short *)((int)unaff_A5 + -2) - sVar31;
    *(short *)(unaff_A5 + -1) = *(short *)(unaff_A5 + -1) - sVar31;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a706:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a73c:
    *(undefined1 *)unaff_A4 = *(undefined1 *)((int)in_A0 + (short)unaff_D3 + 4);
    invalidateCacheLines(0,unaff_A4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1a8ec:
    unaff_A6[-1] = bVar21;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1aae2:
code_r0x0001aae2:
code_r0x0001ab18:
    bRam000010d0 = bRam000010d0 | '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1abd9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1b9d8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
code_r0x00013bf4:
  *(undefined1 *)((int)in_A0 + 0x5b) = 1;
  return uVar3;
code_r0x0001449a:
  if ((bVar44) || (*(char *)(in_A0 + 0x18) == '\v')) goto estado_despacha_rel_A;
  pcVar29 = &jogador2;
code_r0x000144a8:
  unaff_D7 = 0x1f;
  do {
    pcVar29 = pcVar29 + 0x80;
    if (*pcVar29 == '0') {
code_r0x000144b6:
      bVar44 = pcVar29 == (char *)(int)(short)in_A0;
code_r0x000144b8:
      if (!bVar44) {
code_r0x000144ba:
        if (pcVar29[0x30] == '\x06') break;
        DAT_fffffa53 = DAT_fffffa53 | 1;
      }
    }
    sVar31 = (short)unaff_D7 + -1;
    unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),sVar31);
  } while (sVar31 != -1);
  *(undefined1 *)((int)in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x18) = 6;
  sub_15604();
  in_D1 = extraout_D1_00;
  in_A0 = extraout_A0_23;
  goto sub_14436;
sub_13bfc:
  uVar42 = *(int *)(in_A0 + 10) == 0x28000;
  if (*(int *)(in_A0 + 10) < 0x28001) {
    in_A0[10] = 2;
    in_A0[0xb] = 0x8000;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
    uVar5 = 4;
    if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
      uVar5 = 6;
    }
LAB_00013c2e:
    in_A0[4] = uVar5;
code_r0x00013c32:
code_r0x00013c36:
    uVar3 = sub_140ce();
    *(undefined2 *)(extraout_A0_12 + 0x54) = 0x15;
    *(undefined1 *)(extraout_A0_12 + 0x5b) = 2;
    *(undefined1 *)(extraout_A0_12 + 0x5a) = 0xff;
    return uVar3;
  }
  goto code_r0x00013c06;
code_r0x0001988e:
  while( true ) {
    kosinski();
    sVar31 = 0x96;
    do {
      sub_10496();
      sVar31 = sVar31 + -1;
    } while (sVar31 != -1);
    puVar35 = (undefined4 *)&stack0x00000008;
    in_stack_00000002 = in_stack_00000002 - 1;
    if (in_stack_00000002 == 0xffff) break;
    _DAT_00c00004 = *param_1;
    param_1 = param_1 + 2;
  }
  uVar33 = 2;
  iVar27 = 0x199aa;
  do {
    puVar35[-1] = iVar27 + 4;
    puVar35[-2] = param_1 + 1;
    register0x0000003c = (BADSPACEBASE *)(puVar35 + -3);
    *(undefined4 *)register0x0000003c = uVar33;
    bVar44 = (short)uVar33 == 0;
code_r0x000198ce:
    if (bVar44) {
      *(code **)((int)register0x0000003c + -4) = sub_198de;
      kosinski();
    }
    else {
      *(undefined4 *)((int)register0x0000003c + -4) = 0x198d6;
      enigma();
    }
    param_1 = *(undefined4 **)((int)register0x0000003c + 4);
    iVar27 = *(int *)((int)register0x0000003c + 8);
    puVar35 = (undefined4 *)((int)register0x0000003c + 0xc);
    sVar31 = (short)*(undefined4 *)register0x0000003c + -1;
    uVar33 = CONCAT22((short)((uint)*(undefined4 *)register0x0000003c >> 0x10),sVar31);
  } while (sVar31 != -1);
  pbVar34 = (byte *)(param_1 + 1);
  *(undefined4 *)((int)register0x0000003c + 8) = 0x198f0;
  paleta_carrega_alvo();
  _DAT_ffffe032 = 0xff4000;
  _DAT_ffffe132 = 0xff4800;
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1990e;
  sub_19922();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1991a;
  sub_19922();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1991e;
  sub_19bd8();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x19ae6;
  sub_19af4();
  puVar28 = &camera_B;
  uVar33 = 0xff2000;
  puVar35 = (undefined4 *)0xffffeb20;
  if (sRamffffe142 != 2) {
    uVar11 = CONCAT22((short)(unaff_D2 >> 0x10),uRamffffe144);
    puVar25 = &camera_B;
    uVar22 = _DAT_ffffe10e;
    do {
      unaff_D3 = CONCAT22((short)(unaff_D3 >> 0x10),*(undefined2 *)(puVar25 + 0x46));
      do {
        *(undefined4 **)((int)register0x0000003c + 8) = puVar35;
        *(undefined4 *)((int)register0x0000003c + 4) = uVar33;
        *(undefined1 **)register0x0000003c = puVar28;
        *(undefined1 **)((int)register0x0000003c + -4) = puVar25;
        *(undefined4 *)((int)register0x0000003c + -8) = uVar22;
        *(uint *)((int)register0x0000003c + -0xc) = unaff_D3;
        *(undefined4 *)((int)register0x0000003c + -0x10) = uVar11;
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b2a;
        mapa_calcula_endereco();
        *(short *)puVar35 = (short)uVar11;
        iVar27 = *(int *)(extraout_A1_11 + 0x32);
        sVar31 = 0x1f;
        *(undefined2 *)((int)puVar35 + 2) = 0x1f;
        pbVar39 = pbVar34;
        do {
          pbVar34 = pbVar39 + 1;
          bVar21 = *pbVar39;
          puVar35[1] = *(undefined4 *)(iVar27 + (short)((ushort)bVar21 << 3));
          puVar35[0x21] = *(undefined4 *)(iVar27 + 4 + (int)(short)((ushort)bVar21 << 3));
          sVar31 = sVar31 + -1;
          pbVar39 = pbVar34;
          puVar35 = puVar35 + 1;
        } while (sVar31 != -1);
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b58;
        uVar3 = scroll_envia();
        uVar11 = *(undefined4 *)((int)register0x0000003c + -0x10);
        uVar17 = *(undefined4 *)((int)register0x0000003c + -0xc);
        uVar22 = *(undefined4 *)((int)register0x0000003c + -8);
        puVar25 = *(undefined1 **)((int)register0x0000003c + -4);
        puVar28 = *(undefined1 **)register0x0000003c;
        uVar33 = *(undefined4 *)((int)register0x0000003c + 4);
        puVar35 = *(undefined4 **)((int)register0x0000003c + 8);
        *(short *)(puVar28 + 0xe) = *(short *)(puVar28 + 0xe) + 0x10;
        sVar31 = (short)uVar17 + -1;
        unaff_D3 = CONCAT22((short)((uint)uVar17 >> 0x10),sVar31);
      } while (sVar31 != -1);
      puVar25 = puVar25 + 0x12;
      sVar31 = (short)uVar11 + -1;
      uVar11 = CONCAT22((short)((uint)uVar11 >> 0x10),sVar31);
    } while (sVar31 != -1);
    *(undefined4 *)(puVar28 + 0xe) = uVar22;
    return uVar3;
  }
  uVar11 = 0xf;
  uVar22 = _DAT_ffffe10e;
  do {
    *(undefined4 **)((int)register0x0000003c + 8) = puVar35;
    *(undefined4 *)((int)register0x0000003c + 4) = uVar33;
    *(undefined1 **)register0x0000003c = puVar28;
    *(undefined4 *)((int)register0x0000003c + -4) = uVar22;
    *(undefined4 *)((int)register0x0000003c + -8) = uVar11;
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19b96;
    mapa_calcula_endereco();
    *(short *)puVar35 = (short)uVar11;
    iVar27 = *(int *)(extraout_A1_12 + 0x32);
    sVar31 = 0x1f;
    *(undefined2 *)((int)puVar35 + 2) = 0x1f;
    pbVar39 = pbVar34;
    do {
      pbVar34 = pbVar39 + 1;
      bVar21 = *pbVar39;
      puVar35[1] = *(undefined4 *)(iVar27 + (short)((ushort)bVar21 << 3));
      puVar35[0x21] = *(undefined4 *)(iVar27 + 4 + (int)(short)((ushort)bVar21 << 3));
      sVar31 = sVar31 + -1;
      pbVar39 = pbVar34;
      puVar35 = puVar35 + 1;
    } while (sVar31 != -1);
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19bc4;
    uVar3 = scroll_envia();
    uVar11 = *(undefined4 *)((int)register0x0000003c + -8);
    uVar22 = *(undefined4 *)((int)register0x0000003c + -4);
    puVar28 = *(undefined1 **)register0x0000003c;
    uVar33 = *(undefined4 *)((int)register0x0000003c + 4);
    puVar35 = *(undefined4 **)((int)register0x0000003c + 8);
    *(short *)(puVar28 + 0xe) = *(short *)(puVar28 + 0xe) + 0x10;
    sVar31 = (short)uVar11 + -1;
    uVar11 = CONCAT22((short)((uint)uVar11 >> 0x10),sVar31);
  } while (sVar31 != -1);
  *(undefined4 *)(puVar28 + 0xe) = uVar22;
  return uVar3;
code_r0x00014400:
  if ((!bVar41) && (0 < (short)in_A0[0x19])) {
    *(undefined1 *)((int)in_A0 + 0x67) = 1;
    return uVar3;
  }
  if (*(char *)((int)in_A0 + 0x67) == '\0') goto estado_despacha_rel_A;
  *(undefined1 *)((int)in_A0 + 0x67) = 0;
  uVar5 = in_A0[0x19];
  uVar14 = uVar5 - 10;
  in_A0[0x19] = uVar14;
  if ((uVar14 == 0 || SBORROW2(uVar5,10) != (int)((uint)uVar14 << 0x10) < 0) &&
     (*(undefined1 *)((int)in_A0 + 0x69) = 1, DAT_fffffa1c != '\0')) {
    *(undefined1 *)(in_A0 + 0x35) = 1;
  }
sub_14436:
  if (*(char *)(in_A0 + 0x18) == '\b') {
    *(undefined1 *)((short)in_A0[0x2e] + 0x44) = 1;
  }
  if (*(char *)(in_A0 + 0x18) != '\0') {
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x18) = 6;
    sub_15604();
    in_D1 = extraout_D1;
    in_A0 = extraout_A0_22;
  }
estado_despacha_rel_A:
  pcVar29 = (char *)0x14466;
  uVar14 = (ushort)*(byte *)(in_A0 + 0x18);
  uVar5 = *(ushort *)((short)(uVar14 * 2) + 0x14466);
  uVar3 = (uint)uVar5;
  bVar44 = uVar5 == 0;
  uVar7 = (ushort)in_D1;
  cVar15 = (char)unaff_D7;
  uVar23 = (ushort)unaff_D7;
  puVar24 = in_A0;
  switch(*(byte *)(in_A0 + 0x18)) {
  case 0:
    DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  case 0x23:
  case 0xb7:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 8;
    objeto_acha_livre();
    *extraout_A1_05 = '1';
    *(short *)(extraout_A0_24 + 0x50) = (short)extraout_A1_05;
    extraout_A1_05[4] = '\0';
    extraout_A1_05[5] = '\x03';
    extraout_A1_05[6] = 'K';
    extraout_A1_05[7] = -0x6c;
    extraout_A1_05[1] = extraout_A1_05[1] | 0x40;
    bVar44 = (*(byte *)(extraout_A0_24 + 1) & 0x10) == 0;
    pcVar29 = extraout_A1_05;
code_r0x00014510:
    if (!bVar44) {
      pcVar29[1] = pcVar29[1] | 0x10;
    }
    sub_145c4();
    if ((*(char *)(extraout_A0_25 + 0x41) != '\0') && ((*(byte *)(extraout_A0_25 + 0x40) & 1) == 0))
    {
      objeto_acha_livre();
      *extraout_A1_06 = 0x39;
      *(undefined2 *)(extraout_A1_06 + 0x50) = extraout_A0w;
    }
    sub_1456a();
    *(undefined1 *)(extraout_A0_26 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_26 + 0x30) = 1;
    *(undefined4 *)(extraout_A0_26 + 4) = 0x34b94;
    chefe_escolhe_alvo();
    *(undefined4 *)(extraout_A0_27 + 0x1c) = 0x40000;
    *(undefined4 *)(extraout_A0_27 + 0x20) = 0x30000;
    sub_1573c();
    *(undefined4 *)(extraout_A0_46 + 0x20) = 0x60000;
    *(undefined4 *)(extraout_A0_46 + 0x1c) = 0x60000;
code_r0x0001566e:
    distancia_ao_alvo();
    unaff_D7 = unaff_D7 >> 0x10;
    uVar5 = extraout_A0_44[0xe];
    in_A0 = extraout_A0_44;
    unaff_D6w = uVar23;
code_r0x0001567a:
    uVar14 = in_A0[0x10];
    uVar3 = (uint)(unaff_D6w ^ uVar5);
    if (((unaff_D6w ^ uVar5) & 0x8000) != 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      uVar3 = sub_156e0();
      in_A0 = extraout_A0_45;
      uVar14 = extraout_D1w;
    }
    if ((((ushort)unaff_D7 ^ uVar14) & 0x8000) != 0) {
      *(int *)(in_A0 + 0x10) = -*(int *)(in_A0 + 0x10);
    }
    return uVar3;
  case 1:
    puVar24 = (ushort *)0x145f4;
    goto estado_despacha_rel_B;
  case 2:
    uVar3 = sub_154e0();
    if (uVar23 != 0) {
      return uVar3;
    }
    sVar31 = *(short *)(extraout_A0_28 + 0x54) + -1;
    *(short *)(extraout_A0_28 + 0x54) = sVar31;
    if (sVar31 == 0) {
      if ((*(byte *)(extraout_A0_28 + 0x40) & 0xf) != 0) {
        uVar3 = sub_12a78();
        if ((unaff_D7 & 1) != 0) {
          *(undefined1 *)(extraout_A0_31 + 0x5b) = 0;
          *(undefined1 *)(extraout_A0_31 + 0x30) = 1;
          return uVar3;
        }
        *(undefined1 *)(extraout_A0_31 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_31 + 0x30) = 7;
        return uVar3;
      }
      uVar3 = sub_12a78();
      if ((unaff_D7 & 1) != 0) {
        *(undefined1 *)(extraout_A0_29 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_29 + 0x30) = 1;
        return uVar3;
      }
      sVar31 = (short)uVar3;
      iVar27 = extraout_A0_29;
      if (((sVar31 < 0x71) && (bVar44 = sVar31 == 0x50, 0x50 < sVar31)) &&
         (uVar3 = esta_na_tela(), iVar27 = extraout_A0_30, !bVar44)) {
        *(undefined1 *)(extraout_A0_30 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_30 + 0x30) = 3;
        return uVar3;
      }
      *(undefined1 *)(iVar27 + 0x5b) = 0;
      *(undefined1 *)(iVar27 + 0x30) = 7;
      return uVar3;
    }
  case 0x8d:
    goto code_r0x0001566e;
  case 3:
    puVar24 = (ushort *)0x146f8;
    goto estado_despacha_rel_B;
  case 4:
    in_A0[0x2a] = 10;
    in_A0[0x2f] = 1;
    sub_1572a();
    uVar3 = sub_15704();
    *(undefined1 *)(extraout_A0_32 + 0x30) = 5;
    pbVar34 = (byte *)(*(short *)(extraout_A0_32 + 0x50) + 1);
    *pbVar34 = *pbVar34 | 1;
    return uVar3;
  case 5:
    uVar5 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar5;
    if (uVar5 == 0) {
      *(undefined1 *)((int)in_A0 + 0x5b) = 0;
      *(undefined1 *)(in_A0 + 0x18) = 3;
      return uVar3;
    }
    uVar5 = in_A0[0x2f];
    in_A0[8] = uVar5 + in_A0[8];
    in_A0[0x2f] = -in_A0[0x2f];
    return (uint)uVar5;
  case 6:
    puVar24 = (ushort *)0x14b16;
    goto estado_despacha_rel_B;
  case 7:
    puVar24 = (ushort *)0x14be4;
    goto estado_despacha_rel_B;
  case 8:
    if (('\x01' < *(char *)((short)in_A0[0x2e] + 0x30)) &&
       (*(char *)((short)in_A0[0x2e] + 0x30) != 'x')) goto code_r0x00014d1e;
    goto LAB_00014d22;
  case 9:
    puVar24 = (ushort *)0x15136;
    goto estado_despacha_rel_B;
  case 10:
    puVar24 = (ushort *)0x14a92;
    goto estado_despacha_rel_B;
  case 0xb:
    puVar24 = (ushort *)0x14864;
    goto estado_despacha_rel_B;
  case 0xc:
    puVar24 = (ushort *)0x1526e;
    goto estado_despacha_rel_B;
  case 0xd:
    puVar24 = (ushort *)0x14eaa;
    goto estado_despacha_rel_B;
  case 0xe:
    puVar24 = (ushort *)0x14f4e;
    goto estado_despacha_rel_B;
  case 0xf:
    puVar24 = (ushort *)0x147c8;
    goto estado_despacha_rel_B;
  case 0x10:
    if (!bVar44) {
      cVar15 = DAT_fffffa12 + -1;
      _DAT_fffffa12 = CONCAT11(cVar15,DAT_fffffa13);
      if (cVar15 == '\0') {
        _DAT_fffffa12 = CONCAT11(DAT_fffffa13,DAT_fffffa13);
        _DAT_fffffb36 = _DAT_fffffb36 + 1;
        if (_DAT_fffffb36 < 3) {
          DAT_fffffa27 = 1;
          uVar5 = *(ushort *)((short)(_DAT_fffffb36 * 2) + 0x18f2c);
          uVar3 = (uint)uVar5;
          uRam00014474 = CONCAT22(uVar5 + uRam00014474._0_2_,uRam00014474._2_2_);
        }
        else {
          DAT_fffffa14 = 0;
          if (DAT_fffffa16 == '\0') {
            DAT_fffffa16 = 1;
            DAT_fffffa15 = 1;
            _DAT_ffffe126 = *(undefined2 *)((short)(_cena * 2) + 0x18f20);
            return (uint)(ushort)(_cena * 2);
          }
        }
      }
    }
    return uVar3;
  case 0x11:
  case 0x9a:
    *(byte *)(in_A0 + uVar3 * 2 + 0x14) = *(byte *)(in_A0 + uVar3 * 2 + 0x14) | 0xc2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
  case 0x17:
  case 0x1b:
    goto code_r0x0000b20e;
  case 0x14:
  case 0x41:
    break;
  case 0x15:
  case 0x19:
  case 0x1d:
  case 0x25:
  case 0x2c:
  case 0x38:
  case 0x71:
  case 0xb3:
  case 0xf6:
    bVar21 = (byte)unaff_D6w;
    unaff_D6w = unaff_D6w | 0x30;
    bVar44 = (bVar21 | 0x30) == 0;
    goto code_r0x0001449a;
  case 0x16:
    iVar27 = CONCAT31(uVar10,*(char *)((int)unaff_A4 + -0x1ff5) + bVar20);
    if (iVar27 < *(char *)(uint)*(byte *)unaff_A4 || ((char *)(uint)*(byte *)unaff_A4)[1] < iVar27)
    {
      __m68k_trap(6);
    }
    puVar35 = (undefined4 *)((uint)unaff_A2 & 0xfffffff0);
    *puVar35 = uRam00cc3400;
    puVar35[1] = uRam00cc3404;
    puVar35[2] = uRam00cc3408;
    puVar35[3] = uRam00cc340c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
  case 0x2b:
  case 0x37:
  case 0xa0:
  case 0xc4:
    goto code_r0x0001446c;
  case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1f:
  case 0xb0:
    _DAT_00c00004 = 0x4aaa0003;
    sub_188a8();
    sub_188a8();
    bVar21 = *unaff_A6;
    uVar5 = (bVar21 >> 4) + 0x47db;
    *extraout_A1_09 = uVar5;
    *extraout_A1_09 = (bVar21 & 0xf) + 0x47db;
    return (uint)uVar5;
  case 0x20:
    bVar44 = (byte)((byte)in_D1 | 9) == 0;
    if (!bVar44) {
      in_A0[0x2a] = 0xfff8;
    }
    uVar3 = contato_testa();
    in_A0 = extraout_A0_06;
    if (bVar44) {
LAB_0000fd16:
      if (jogadores_ativos == 0) goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_06 + 0x31) = *(byte *)((int)extraout_A0_06 + 0x31) & 0xfb;
    }
    else {
      if (cVar15 != '\x02') {
        *(undefined1 *)(extraout_A1_01 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_01 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
      bVar21 = *(byte *)((int)extraout_A0_06 + 0x31);
      *(byte *)((int)extraout_A0_06 + 0x31) = bVar21 | 4;
      if ((bVar21 & 4) == 0) {
        sub_00e46();
        *extraout_A1_02 = 0x28;
        if (_fase == 4) {
          extraout_A1_02[1] = extraout_A1_02[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_02 + 0x42) = *(undefined2 *)(extraout_A0_08 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_03 + 4) = *(undefined4 *)(extraout_A0_09 + 4);
        *(undefined2 *)(extraout_A1_03 + 0xe) = *(undefined2 *)(extraout_A0_09 + 0xe);
        *(undefined2 *)(extraout_A1_03 + 8) = *(undefined2 *)(extraout_A0_09 + 8);
        *(undefined2 *)(extraout_A1_03 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_03 + 0x24) = 0xfffa0000;
        uVar3 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_09 + 0x42) + 9) & 2) == 0) {
          uVar3 = 0xfffffffc;
        }
        *(short *)(extraout_A1_03 + 0x1c) = (short)uVar3;
        return uVar3;
      }
    }
    pcVar29 = (char *)(int)(short)extraout_A0_06[0x21];
    if (*pcVar29 != '\'') {
      sVar31 = 0x1f;
      puVar24 = extraout_A0_06;
      do {
        puVar24[0] = 0;
        puVar24[1] = 0;
        sVar31 = sVar31 + -1;
        puVar24 = puVar24 + 2;
      } while (sVar31 != -1);
      return 0;
    }
    extraout_A0_06[10] = *(ushort *)(pcVar29 + 0x14);
    extraout_A0_06[10] = extraout_A0_06[10] + 8;
    extraout_A0_06[8] = *(ushort *)(pcVar29 + 0x10);
    *(int *)(extraout_A0_06 + 8) = *(int *)(extraout_A0_06 + 0x2a) + *(int *)(extraout_A0_06 + 8);
    *(int *)(extraout_A0_06 + 0x2a) =
         *(int *)(extraout_A0_06 + 0xe) + *(int *)(extraout_A0_06 + 0x2a);
    if ((*(byte *)((int)extraout_A0_06 + 0x31) & 2) != 0) goto LAB_0000fd88;
    uVar3 = gravidade_e_chao();
    in_A0 = extraout_A0_07;
    if (extraout_A0_07[0xc] < 0x80) {
      return uVar3;
    }
  case 0xb1:
    pcVar29 = (char *)(int)(short)in_A0[0x21];
    if ((*(short *)(pcVar29 + 8) != 0) && (*(short *)(pcVar29 + 8) != 2)) {
LAB_0000fe3e:
      in_A0[0x18] = 0x300;
      return uVar3;
    }
    *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
    in_A0[0xe] = 4;
    in_A0[0xf] = 0;
LAB_0000fd88:
    sVar31 = 0x18;
    if ((pcVar29[9] & 2U) != 0) {
      sVar31 = -8;
    }
    uVar5 = sVar31 + *(short *)(pcVar29 + 0x10);
    if ((short)uVar5 <= (short)in_A0[8]) {
      if (pcVar29[0x30] == '\v') {
        bVar21 = pcVar29[0x31];
        pcVar29[0x31] = bVar21 | 4;
        if ((bVar21 & 4) == 0) {
          in_A0[0x18] = 0x200;
          return (uint)uVar5;
        }
        pcVar29[0x31] = pcVar29[0x31] | 8;
        in_A0[8] = *(ushort *)(pcVar29 + 0x10);
        uVar3 = 0xfffffff1;
        if ((pcVar29[9] & 2U) != 0) {
          uVar3 = 0xf;
        }
        in_A0[8] = (short)uVar3 + in_A0[8];
        in_A0[0x18] = 0x400;
        return uVar3;
      }
      in_A0[0x18] = 0x100;
    }
    return (uint)uVar5;
  case 0x21:
  case 0xaf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
  case 0xb6:
    psVar38 = (short *)0xff6012;
    sVar31 = 2;
    pbVar34 = (byte *)0xffffff09;
    do {
      puVar24 = (ushort *)(psVar38 + 1);
      *psVar38 = (*pbVar34 >> 4) + 0x7db;
      uVar5 = (*pbVar34 & 0xf) + 0x7db;
      psVar38 = psVar38 + 2;
      *puVar24 = uVar5;
      sVar31 = sVar31 + -1;
      pbVar34 = pbVar34 + 1;
    } while (sVar31 != -1);
    return (uint)uVar5;
  case 0x24:
  case 0x2a:
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
    goto code_r0x00014466;
  case 0x27:
    goto code_r0x0001ab18;
  case 0x28:
    if (bVar44) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      in_A0[6] = 0x202;
      *(undefined1 *)((int)in_A0 + 0x51) = 2;
      *(undefined1 *)(in_A0 + 0x28) = 0x30;
      *(undefined1 *)(in_A0 + 0x2a) = 0x50;
    }
    bVar44 = 0x7fff < uVar5;
    uVar3 = sub_0f7c0();
    if (!bVar44) {
      iVar27 = extraout_A0_02;
      if ((*(byte *)(extraout_A0_02 + 0x31) & 2) == 0) {
        cVar15 = *(char *)(extraout_A0_02 + 0x54) + -1;
        *(char *)(extraout_A0_02 + 0x54) = cVar15;
        if (cVar15 == '\0') goto LAB_0000f7b4;
        if ((*(byte *)(extraout_A0_02 + 0x31) & 8) == 0) {
          return uVar3;
        }
        *(byte *)(extraout_A0_02 + 0x31) = *(byte *)(extraout_A0_02 + 0x31) | 2;
        uVar3 = anim_define_virado_ao_alvo();
        *(byte *)(extraout_A0_03 + 1) = *(byte *)(extraout_A0_03 + 1) & 0xfb;
        iVar27 = extraout_A0_03;
      }
      if ((*(byte *)(iVar27 + 0x31) & 0x10) == 0) {
        cVar15 = *(char *)(iVar27 + 0x50) + -1;
        *(char *)(iVar27 + 0x50) = cVar15;
        if (cVar15 == '\0') {
LAB_0000f7b4:
          *(undefined2 *)(iVar27 + 0x30) = 0x100;
          *(undefined1 *)(iVar27 + 0x52) = 0;
          return uVar3;
        }
      }
      else {
        *(byte *)(iVar27 + 1) = *(byte *)(iVar27 + 1) | 4;
        if (*(char *)(iVar27 + 10) == '\x03') {
          cVar15 = *(char *)(iVar27 + 0x51) + -1;
          *(char *)(iVar27 + 0x51) = cVar15;
          if (cVar15 == '\0') goto LAB_0000f7b4;
          *(byte *)(iVar27 + 0x31) = *(byte *)(iVar27 + 0x31) & 0xef;
          *(undefined1 *)(iVar27 + 10) = 0;
          *(byte *)(iVar27 + 1) = *(byte *)(iVar27 + 1) & 0xfb;
        }
      }
    }
    return uVar3;
  case 0x29:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
    goto sub_14d40;
  case 0x30:
  case 0x3f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
  case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
  case 0x36:
  case 0x6c:
  case 0x6f:
  case 0xd1:
  case 0xf4:
    bVar43 = false;
    bVar21 = (byte)uVar5 | 0x16;
    uVar3 = uVar5 | 0x16;
    bVar41 = (int)((uint)bVar21 << 0x18) < 0;
    bVar44 = bVar21 == 0;
    goto code_r0x000155e6;
  case 0x35:
  case 0x6e:
  case 0xd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
  case 0x44:
  case 0x59:
  case 99:
  case 0x6a:
  case 0x76:
  case 0xd4:
  case 0xd8:
  case 0xdd:
  case 0xe2:
  case 0xf8:
    _DAT_ffffe08c = _camera_x;
    _DAT_ffffe090 = _camera_y;
    return uVar3;
  case 0x3a:
    uVar3 = (uint)bRam0001449a;
    uVar6 = (ushort)bRam0001449a;
    uVar5 = in_A0[0x19];
    uVar14 = uVar5 - uVar6;
    in_A0[0x19] = uVar14;
    if (uVar14 != 0 && SBORROW2(uVar5,uVar6) == (int)((uint)uVar14 << 0x10) < 0) {
      return uVar3;
    }
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x18) = 6;
    goto code_r0x00015604;
  case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
    saindo_da_fase = 1;
    return uVar3;
  case 0x3d:
code_r0x00014d1e:
LAB_00014d22:
    puVar24 = (ushort *)0x14d2a;
    goto estado_despacha_rel_B;
  case 0x40:
  case 0xc9:
    goto code_r0x0001448e;
  case 0x42:
  case 0x51:
  case 0x54:
  case 0x58:
  case 0x70:
  case 0xcb:
  case 0xd0:
  case 0xd2:
  case 0xeb:
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x43:
  case 0x62:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
    puVar24 = (ushort *)((int)unaff_A4 + 2);
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x3429;
    *(byte *)puVar24 = *(byte *)puVar24 | 0x68;
    *(byte *)puVar24 = *(byte *)puVar24 | 2;
    uVar5 = uRam00014474._2_2_ - in_A0[8];
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar5 = -uVar5;
    }
    return (uint)uVar5;
  case 0x46:
  case 0x65:
    *(uint *)(unaff_A2 + -2) = uVar3 ^ *(uint *)(unaff_A2 + -2);
    *(undefined1 *)(in_A0 + 0x18) = 3;
    return uVar3;
  case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
  case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
  case 0x69:
  case 0xcd:
  case 0xed:
    goto code_r0x000144b6;
  case 0x4b:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x68;
    puVar24 = (ushort *)((int)in_A0 + 1);
    *(byte *)in_A0 = *(byte *)in_A0 | 0x10;
    if (*(byte *)((int)in_A0 + 99) < 0x1d) {
      if (*(short *)((int)in_A0 + 0x4d) == *(short *)((int)in_A0 + 0x19)) {
        if (*(int *)((int)in_A0 + 0x1d) != 0) {
          if ((*(short *)((int)in_A0 + 9) == 0x18) || (*(short *)((int)in_A0 + 9) == 0x1a)) {
            *(undefined4 *)((int)in_A0 + 0x1d) = 0;
            *(undefined4 *)((int)in_A0 + 0x25) = 0;
          }
          else {
            sub_15878();
            *(undefined4 *)(extraout_A0_53 + 0x1c) = 0xfffd0000;
            *(undefined4 *)(extraout_A0_53 + 0x24) = 0xfffd0000;
            som_toca();
            puVar24 = extraout_A0_52;
            if ((*(byte *)((int)extraout_A0_52 + 9) & 2) != 0) {
              *(int *)(extraout_A0_52 + 0xe) = -*(int *)(extraout_A0_52 + 0xe);
            }
          }
        }
      }
      else {
        *(short *)((int)in_A0 + 0x25) = *(short *)((int)in_A0 + 0x25) + 2;
      }
    }
    cVar15 = *(char *)(puVar24 + 0x31) + -1;
    *(char *)(puVar24 + 0x31) = cVar15;
    if (cVar15 == '\0') {
      uVar3 = sub_095e8();
      in_A0 = extraout_A0_51;
      goto sub_1647a;
    }
    goto chefe_move;
  case 0x4c:
  case 0x73:
  case 0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
  case 0x74:
    if ((((!bVar44) || (uVar4 = 0, uVar3 = _DAT_ffffb8ac, (jogadores_ativos & 2) != 0)) &&
        ((uVar4 = uVar3 - 0x780000, uVar12 = uVar4, uVar3 < 0x780000 ||
         (uVar12 = uVar3 - 0xa80000, 0xa7ffff < uVar3)))) &&
       ((uVar4 = uVar12, uVar3 = 0xfffc0000, (int)uVar4 < -0x40000 ||
        (uVar3 = 0x40000, uRam0001447c = uVar4, 0x40000 < (int)uVar4)))) {
      uVar4 = uVar3;
      uRam0001447c = uVar4;
    }
    return uVar4;
  case 0x4e:
  case 0x53:
  case 0x57:
  case 0x75:
  case 0x79:
  case 199:
  case 0xca:
  case 0xcf:
  case 0xf2:
    goto code_r0x0001446a;
  case 0x4f:
  case 0xce:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
  case 0x60:
  case 0x8c:
    goto code_r0x000144a8;
  case 0x52:
  case 0x5e:
    return uVar3;
  case 0x55:
    halt_unimplemented();
  case 0x56:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5a:
    goto code_r0x00014510;
  case 0x5b:
  case 0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
  case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
    goto code_r0x0001aa76;
  case 100:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x4e75;
    in_A0[0x2e] = 0xb800;
    return uVar3;
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x68:
    uVar3 = (uint)uVar5;
    if (0x5ffff < uVar5) {
      uVar3 = 0x60000;
    }
    if ((short)in_A0[0x10] < 0) {
      uVar3 = -uVar3;
    }
    *(uint *)(in_A0 + 0x10) = uVar3;
    goto chefe_move;
  case 0x6b:
    goto code_r0x00014494;
  case 0x72:
  case 0x78:
  case 0x7c:
    in_A0[4] = 0x34;
    in_A0[0x12] = 0xfffb;
    in_A0[0xc] = in_A0[0xc] - 0x30;
    sVar31 = 0x10;
    if ((bRam0001446f & 2) != 0) {
      sVar31 = -0x10;
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
    }
    in_A0[0xe] = 0;
    in_A0[8] = sVar31 + in_A0[8];
    cVar15 = *(char *)(in_A0 + 0x31) + -1;
    *(char *)(in_A0 + 0x31) = cVar15;
    if (cVar15 == '\0') {
      uVar3 = sub_095e8();
      in_A0 = extraout_A0_50;
      goto sub_1647a;
    }
    goto chefe_move;
  case 0x77:
    _DAT_00c00004 = unaff_D7;
    do {
      bVar21 = *unaff_A6;
      _DAT_00c00000 = uVar6 + bVar21;
      unaff_D6w = unaff_D6w - 1;
      unaff_A6 = unaff_A6 + 1;
    } while (unaff_D6w != 0xffff);
    return (uint)(ushort)(uVar6 + bVar21);
  case 0x7b:
    goto code_r0x00014482;
  case 0x7f:
    if ((0 < (short)in_A0[0x19]) && (*(char *)(in_A0 + 0x18) != '\b')) {
code_r0x00014494:
      bVar44 = *(char *)(in_A0 + 0x18) == '\x06';
      goto code_r0x0001449a;
    }
    goto estado_despacha_rel_A;
  case 0x80:
  case 0xc5:
  case 0xd6:
  case 0xe7:
    uRam00014474 = _camera_y;
    return uVar3;
  case 0x81:
    goto code_r0x0001567a;
  case 0x82:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x84:
    do {
      *(ushort *)unaff_A4 = unaff_A2[5];
      *(ushort *)((int)unaff_A4 + 2) = unaff_A2[6];
      _DAT_ffffed82 = (short)unaff_A4 + 6;
      *(ushort *)(unaff_A4 + 1) = (unaff_A2[1] & 0xf8) * 0x10 + ((*unaff_A2 & 0x1f8) >> 2) | 0x4000;
      do {
        puVar24 = unaff_A2;
        unaff_A2 = puVar24 + 8;
        uVar5 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar5;
        if (uVar5 == 0xffff) {
          return uVar3;
        }
        bVar21 = *(byte *)((int)puVar24 + 0x1f);
        *(byte *)((int)puVar24 + 0x1f) = bVar21 & 0xfe;
      } while (((((bVar21 & 1) == 0) || (uVar5 = *unaff_A2, uVar5 == 0)) ||
               (uVar5 < (ushort)unaff_D2)) || (uVar7 <= uVar5));
      unaff_D2 = (uint)(ushort)(puVar24[0xc] * 4);
      _DAT_ffffed80 = _DAT_ffffed80 + 1;
      unaff_A4 = (undefined4 *)(int)_DAT_ffffed82 + 1;
      *(undefined4 *)(int)_DAT_ffffed82 =
           *(undefined4 *)
            ((short)(puVar24[0xc] * 4 + (ushort)*(byte *)(puVar24 + 0xf) * 0x10) + 0xff6600);
    } while( true );
  case 0x85:
  case 0x88:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
    *(undefined1 *)(in_A0 + (short)unaff_D6w * 4 + 9) =
         *(undefined1 *)(in_A0 + (short)unaff_D6w * 4 + 9);
    pcVar29 = (char *)0x14466;
    goto code_r0x000144b6;
  case 0x87:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x89:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8a:
  case 0x92:
    goto code_r0x0001449a;
  case 0x8b:
  case 0x93:
    sub_103d0();
    sub_103d0();
    uVar3 = sub_12b02();
    _DAT_fffffb1e = _DAT_fffffb1e + -1;
    DAT_fffffa70 = DAT_fffffa70 + '\x01';
    DAT_fffffa68 = DAT_fffffa68 + -1;
    if (DAT_fffffa68 == '\0') {
      uVar3 = 0;
      DAT_fffffa61 = '\0';
      _DAT_fffffa62 = 0;
      DAT_fffffa64 = 0;
    }
    DAT_fffffa6f = DAT_fffffa6f + -1;
    if (((DAT_fffffa05 & 8) != 0) && (_DAT_fffffb1e == 0)) {
      DAT_fffffa05 = 0;
      _onda_estado = 0;
    }
    return uVar3;
  case 0x8e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8f:
    sub_10454(0x14466);
    if (DAT_fffffa63 == '\0') {
      if (DAT_fffffa61 == '\0') {
        return 0;
      }
      uVar5 = (ushort)(byte)(DAT_fffffa61 - 1) * 3 + 0xc;
    }
    else {
      uVar5 = _DAT_fffffa62 & 0xff;
    }
    puVar24 = (ushort *)(*(short *)((short)(uVar5 * 2) + 0x8672) + 0x8672);
    for (piVar26 = (int *)&plc_fila; *piVar26 != 0; piVar26 = (int *)((int)piVar26 + 6)) {
    }
    uVar3 = (uint)*puVar24;
    if (-1 < (short)*puVar24) {
      do {
        puVar36 = puVar24 + 1;
        puVar24 = puVar24 + 3;
        puVar37 = (ushort *)(piVar26 + 1);
        *piVar26 = *(int *)puVar36;
        piVar26 = (int *)((int)piVar26 + 6);
        *puVar37 = *puVar24;
        uVar5 = (short)uVar3 - 1;
        uVar3 = (uint)uVar5;
      } while (uVar5 != 0xffff);
    }
    return uVar3;
  case 0x90:
    bRam0001b85d = bRam0001b85d | '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x91:
    goto code_r0x0001988e;
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x95:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x96:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
  case 0xf5:
code_r0x0001446a:
    *(byte *)(in_A0 + (short)uVar5 + -0x3b) =
         *(byte *)(in_A0 + (short)uVar5 + -0x3b) | '\x01' << (uVar5 & 7);
    break;
  case 0x98:
  case 0x9e:
code_r0x0001aa76:
    goto code_r0x0001aae2;
  case 0x99:
    goto code_r0x000198ce;
  case 0x9b:
  case 0xa4:
  case 0xaa:
  case 0xbd:
  case 0xc2:
  case 0xdc:
  case 0xf7:
  case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
  case 0xa5:
code_r0x00017662:
    *(char *)((int)in_A0 + 0x67) = *(char *)((int)in_A0 + 0x67) + '\x01';
    *(undefined1 *)(in_A0 + 0x34) = 10;
    uVar5 = 0x30;
    goto code_r0x0001588a;
  case 0xa1:
  case 0xa7:
    uVar3 = (uint)uVar5;
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xc;
    goto code_r0x0001397c;
  case 0xa2:
  case 0xa8:
code_r0x0001762e:
sub_17636:
    if (*(char *)((int)in_A0 + 0x61) != '\0') {
      uVar3 = -uVar3;
    }
    goto sub_1763e;
  case 0xa3:
    uVar3 = *(int *)(in_A0 + 0x12) >> 1;
  case 0xa9:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x80;
    if (*(int *)(in_A0 + 0x12) < 0x8000) {
      in_A0[0x2a] = 0x28;
      *(undefined1 *)((int)in_A0 + 0x5b) = 4;
      return uVar3;
    }
code_r0x0001397c:
    *(uint *)(in_A0 + 0x12) = -uVar3;
    goto code_r0x0000b20e;
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xab:
    if (bVar44) {
      *(undefined1 *)(in_A0 + 0x18) = 1;
      uVar5 = 0;
    }
    else {
sub_1647a:
      *(undefined1 *)(in_A0 + 0x33) = 0;
      *(undefined1 *)(in_A0 + 0x18) = 5;
      if ((short)in_A0[0x19] < 1) {
        *(undefined1 *)(in_A0 + 0x31) = 0x6e;
        if ((DAT_fffffa05 & 0x40) == 0) {
          return uVar3;
        }
code_r0x000164a6:
        if (*(char *)((int)in_A0 + 0x5d) != '\0') {
          if (0 < *(short *)((short)in_A0[0x2f] + 0x32)) {
            return uVar3;
          }
          if (*(char *)(in_A0 + 0x2c) != '\0') {
            return uVar3;
          }
          *(undefined1 *)((short)in_A0[0x2f] + 0x58) = 1;
        }
        if (jogador1 != '\0') {
          uRamffffb87d = 5;
        }
        if (jogador2 != '\0') {
          uRamffffb8fd = 5;
        }
        _onda_estado = 0xc;
        pbVar34 = &objetos;
        sVar31 = 0x1f;
        do {
          uVar3 = (uint)*pbVar34;
          if ((((*pbVar34 != 0) && ((pbVar34[1] & 1) == 0)) &&
              (bVar44 = *(short *)(pbVar34 + 0xe) == 0, !bVar44)) &&
             (((uVar3 = sub_09350(), pbVar34 = extraout_A1, bVar44 &&
               ((extraout_A1[0x48] & 0x80) == 0)) && (extraout_A1[0x30] != 6)))) {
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
          pbVar34 = pbVar34 + 0x80;
          sVar31 = sVar31 + -1;
        } while (sVar31 != -1);
        return uVar3;
      }
      *(undefined1 *)(in_A0 + 0x31) = 8;
      uVar5 = 0x1c;
    }
    goto code_r0x0001588a;
  case 0xac:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xad:
    goto code_r0x000164a6;
  case 0xae:
    uVar3 = contato_testa();
    if (cVar15 == '\x03') {
      *(undefined1 *)(extraout_A1_08 + 0x7c) = 0;
    }
    if (uVar23 == 1) {
      *(undefined1 *)(extraout_A1_08 + 0x7d) = 1;
    }
    iVar27 = (int)*(short *)((int)extraout_A0_58 + 0x6e);
    if (*(char *)(iVar27 + 0x30) == '\x02') {
      sVar31 = *(short *)(iVar27 + 0x10);
      if ((*(byte *)(iVar27 + 9) & 2) == 0) {
        *(byte *)((int)extraout_A0_58 + 9) = *(byte *)((int)extraout_A0_58 + 9) & 0xfd;
        sVar31 = sVar31 + 0x14;
      }
      else {
        *(byte *)((int)extraout_A0_58 + 9) = *(byte *)((int)extraout_A0_58 + 9) | 2;
        sVar31 = sVar31 + -0x14;
      }
      *(short *)(extraout_A0_58 + 4) = sVar31;
      *(short *)(extraout_A0_58 + 5) = *(short *)(iVar27 + 0x14) + 4;
      if ((*(char *)(iVar27 + 10) == '\0') || (*(char *)(iVar27 + 10) == '\x15')) {
        sVar31 = -0x33;
      }
      else {
        sVar31 = -0x34;
      }
      uVar5 = *(short *)(iVar27 + 0x18) + sVar31;
      *(ushort *)(extraout_A0_58 + 6) = uVar5;
      return (uint)uVar5;
    }
    sVar31 = 0xf;
    puVar35 = extraout_A0_58;
    do {
      puVar32 = puVar35 + 1;
      *puVar35 = 0;
      puVar35 = puVar35 + 2;
      *puVar32 = 0;
      sVar31 = sVar31 + -1;
    } while (sVar31 != -1);
    return uVar3;
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb9:
    *(byte *)((short)uVar7 + 0x43fa) = *(byte *)((short)uVar7 + 0x43fa) | 0xba;
    *in_A0 = *in_A0 << 0xf | *in_A0 >> 1;
code_r0x00014466:
    abadede_decide = abadede_decide | 0x186;
code_r0x0001446c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xba:
  case 0xf1:
    in_A0[0xe] = 0;
    in_A0[0xf] = 0x8000;
    if (*(char *)((int)in_A0 + 0x5d) == '\x02') {
      in_A0[0xe] = 1;
      in_A0[0xf] = 0;
    }
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      if (*(char *)(in_A0 + 0x30) != '\0') goto LAB_0001765e;
    }
    else {
      if (*(char *)(in_A0 + 0x30) == '\0') {
LAB_0001765e:
        sub_17b42();
        in_A0 = extraout_A0_57;
        goto code_r0x00017662;
      }
      in_A0[0xe] = ~in_A0[0xe];
    }
    if (in_A0[0x29] < 0x50) {
      uVar3 = 0xffff8000;
      goto sub_17636;
    }
    if (0x5f < in_A0[0x29]) {
      uVar3 = 0x8000;
      goto code_r0x0001762e;
    }
    uVar3 = 0;
sub_1763e:
    *(uint *)(in_A0 + 0x10) = uVar3;
    if (in_A0[0x28] < 0xb0) {
      uVar5 = 0x24;
      *(undefined1 *)(in_A0 + 0x34) = 5;
      *(char *)(in_A0 + 0x18) = *(char *)(in_A0 + 0x18) + '\x01';
      if (*(char *)(in_A0 + 0x30) != '\0') {
        uVar5 = 0x26;
      }
sub_17a2e:
      in_A0[4] = uVar5;
      iVar27 = (int)*(short *)((short)uVar5 + 0x2ef62);
      *(undefined1 *)(in_A0 + 6) = *(undefined1 *)(iVar27 + 0x2ef63);
      uVar3 = *(ushort *)(iVar27 + 0x2ef64) & 0xffff7fff;
      puVar28 = (undefined1 *)(iVar27 + 0x2ef63 + (int)(short)uVar3);
      if ((*(ushort *)(iVar27 + 0x2ef64) & 0x8000) != 0) {
        puVar28 = puVar28 + 2;
      }
      *(undefined1 *)(in_A0 + 1) = *puVar28;
      *(undefined1 *)((int)in_A0 + 3) = puVar28[1];
      return uVar3;
    }
    uVar5 = in_A0[0x14];
    if ((short)uVar5 < 0x50) {
      uVar14 = uVar5 - 0x50;
    }
    else {
      uVar14 = uVar5 - 0x1f0;
      if (SBORROW2(uVar5,0x1f0) != (int)((uint)uVar14 << 0x10) < 0) goto chefe_move;
    }
    in_A0[8] = in_A0[8] - uVar14;
    goto chefe_move;
  case 0xbc:
  case 0xc1:
    goto code_r0x000144b8;
  case 0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbf:
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
    halt_unimplemented();
  case 0xc3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc6:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xf9;
    uVar3 = uVar5 | 0xe;
    goto LAB_000129c8;
  case 200:
    *(byte *)(unaff_A2 + uVar3 * 2 + 0x14) = *(byte *)(unaff_A2 + uVar3 * 2 + 0x14) | 0xd2;
code_r0x0001448e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
  case 0xec:
    if (!bVar44) {
      uVar5 = uVar5 + 2;
    }
    goto sub_17a2e;
  case 0xd5:
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    uVar3 = 1;
    bVar43 = SBORROW1(cRam00014466,'\f');
    bVar41 = (char)(cRam00014466 + -0xc) < '\0';
    bVar44 = false;
    if (cRam00014466 == '\f') {
      *(undefined1 *)(in_A0 + 0x18) = 0xf;
      return uVar3;
    }
code_r0x000155e6:
    if (bVar44 || bVar43 != bVar41) {
      uVar3 = (uint)bRam0001449a;
    }
    in_A0[0x19] = in_A0[0x19] - (short)uVar3;
    *(undefined1 *)(in_A0 + 0x18) = 6;
code_r0x00015604:
    in_A0[0x2f] = 0;
    in_A0[0x30] = 0x3000;
    in_A0[0x12] = 0xfff8;
    in_A0[0x13] = 0;
    in_A0[0xe] = 3;
    in_A0[0xf] = 0x8000;
    if ((*(byte *)((short)in_A0[0x2e] + 9) & 2) != 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
    return uVar3;
  case 0xd7:
    return uVar3;
  case 0xd9:
    goto LAB_00015332;
  case 0xda:
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
  case 0xfb:
    halt_unimplemented();
  case 0xde:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
    *unaff_A6 = *unaff_A6 & 0xfe;
    break;
  case 0xe1:
    goto code_r0x0001447e;
  case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe6:
  case 0xff:
    *(undefined1 *)in_A0 = *(undefined1 *)((short)uVar7 * 8 + 0x14466);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
    halt_unimplemented();
  case 0xe8:
    saindo_da_fase = 1;
    puVar30 = (uint *)(int)(short)in_A0[0x28];
    *puVar30 = in_D1;
    puVar30[1] = in_D1;
    puVar30[2] = in_D1;
    puVar30[3] = in_D1;
    puVar30[4] = in_D1;
    puVar30[5] = in_D1;
    puVar30[6] = in_D1;
    puVar30[7] = in_D1;
    puVar30[8] = in_D1;
    puVar30[9] = in_D1;
    puVar30[10] = in_D1;
    puVar30[0xb] = in_D1;
    puVar30[0xc] = in_D1;
    puVar30[0xd] = in_D1;
    puVar30[0xe] = in_D1;
    puVar30[0xf] = in_D1;
    puVar30[0x10] = in_D1;
    puVar30[0x11] = in_D1;
    puVar30[0x12] = in_D1;
    puVar30[0x13] = in_D1;
    puVar30[0x14] = in_D1;
    puVar30[0x15] = in_D1;
    puVar30[0x16] = in_D1;
    puVar30[0x17] = in_D1;
    puVar30[0x18] = in_D1;
    puVar30[0x19] = in_D1;
    puVar30[0x1a] = in_D1;
    puVar30[0x1b] = in_D1;
    puVar30[0x1c] = in_D1;
    puVar30[0x1d] = in_D1;
    puVar30[0x1e] = in_D1;
    puVar30[0x1f] = in_D1;
    return uVar3;
  case 0xe9:
    return uVar3;
  case 0xea:
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
  case 0xfe:
    goto code_r0x000144ba;
  case 0xf9:
    *unaff_A3 = *unaff_A3 | 0x48e7;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfa;
    in_A0[7] = 0x225c;
    anim_define_mesmo_mapa();
    sub_1566e();
    uVar5 = extraout_A0_42[0x28];
    pbVar34 = (byte *)((short)uVar5 + 9);
    *pbVar34 = *pbVar34 & 0xfd;
    in_A0 = extraout_A0_42;
    if ((*(byte *)((int)extraout_A0_42 + 9) & 2) != 0) {
      pbVar34 = (byte *)((short)uVar5 + 9);
      *pbVar34 = *pbVar34 | 2;
    }
LAB_00015332:
    sVar31 = 2;
    goto code_r0x0001569c;
  case 0xfd:
    bcdAdjust((cVar15 - bVar20) - CARRY2(uVar14,uVar14));
    _DAT_00a11100 = 0;
    sub_19800();
    puVar24 = (ushort *)0xffffeb20;
    puVar36 = (ushort *)0xffffece0;
    while (uVar5 = *puVar36, uVar5 != 0) {
      *puVar36 = 0;
      uVar14 = puVar36[1];
      puVar37 = puVar36 + 2;
      do {
        *extraout_A0_59 = uVar5;
        *extraout_A0_59 = 3;
        puVar36 = puVar37 + 2;
        *extraout_A1_10 = *(undefined4 *)puVar37;
        uVar5 = uVar5 + 0x80 & 0xefff;
        uVar14 = uVar14 - 1;
        puVar37 = puVar36;
      } while (uVar14 != 0xffff);
    }
    while( true ) {
      uVar5 = *puVar24;
      if (uVar5 == 0) {
        return 0;
      }
      *puVar24 = 0;
      uVar14 = puVar24[1];
      if (uVar14 == 0) break;
      puVar36 = puVar24 + 0x42;
      puVar37 = puVar24;
      do {
        puVar37 = puVar37 + 2;
        *extraout_A0_59 = uVar5;
        *extraout_A0_59 = 3;
        *extraout_A1_10 = *(undefined4 *)puVar37;
        *extraout_A0_59 = uVar5 + 0x80;
        *extraout_A0_59 = 3;
        puVar24 = puVar36 + 2;
        *extraout_A1_10 = *(undefined4 *)puVar36;
        uVar5 = uVar5 + 4 & 0xff7f;
        uVar14 = uVar14 - 1;
        puVar36 = puVar24;
      } while (uVar14 != 0xffff);
    }
    return (uint)uVar5;
  }
  *(int *)(in_A0 + 0x664) = *(int *)(in_A0 + 0x664) + 0x776089e;
  *(char *)((int)unaff_A4 + -1) = *(char *)((int)unaff_A4 + -1) + -10;
code_r0x0001447e:
code_r0x00014482:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x00016c14:
  bVar21 = (byte)in_D1;
  if (jogadores_ativos != 3) {
    bVar21 = 5;
  }
LAB_00016c1e:
  *(byte *)(puVar24 + 0x3c) = bVar21;
  return uVar3;
}

/* 0x13BE0  */
void sub_13be0(void)

{
  int extraout_A0;
  
  sub_1406e();
  *(undefined4 *)(extraout_A0 + 0x20) = 0xfff80000;
  *(undefined4 *)(extraout_A0 + 0x1c) = 0;
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  return;
}

/* 0x13BFC  */
void sub_13bfc(void)

{
  undefined2 uVar1;
  undefined2 unaff_D7w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  char *extraout_A1;
  undefined1 uVar2;
  
  uVar2 = *(int *)(in_A0 + 0x14) == 0x28000;
  if (*(int *)(in_A0 + 0x14) < 0x28001) {
    *(undefined4 *)(in_A0 + 0x14) = 0x28000;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    uVar1 = 4;
    if ((*(byte *)(in_A0 + 9) & 2) != 0) {
      uVar1 = 6;
    }
    *(undefined2 *)(in_A0 + 8) = uVar1;
    sub_140ce();
    *(undefined2 *)(extraout_A0 + 0x54) = 0x15;
    *(undefined1 *)(extraout_A0 + 0x5b) = 2;
    *(undefined1 *)(extraout_A0 + 0x5a) = 0xff;
    return;
  }
  objeto_move();
  contato_testa();
  if ((bool)uVar2) {
    return;
  }
  if (*extraout_A1 == '\x01') {
    *(short *)(extraout_A0_00 + 0x5c) = (short)extraout_A1;
  }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1) * 2) +
                       0x13efc) + 0x13efc))();
  return;
}

/* 0x13C4E  */
void sub_13c4e(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 != 0) {
    if (*(ushort *)(in_A0 + 0x54) < 0x12) {
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    }
    sub_13ed8();
    return;
  }
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  *(undefined2 *)(in_A0 + 8) = 8;
  if (*(int *)(*(short *)(in_A0 + 0x5c) + 0x10) - *(int *)(in_A0 + 0x10) < 0) {
    *(undefined2 *)(in_A0 + 8) = 10;
  }
  sub_140ce();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
  *(undefined2 *)(extraout_A0 + 0x54) = 0x10;
  *(undefined2 *)(extraout_A0 + 0x56) = 2;
  *(undefined1 *)(extraout_A0 + 0x5b) = 3;
  return;
}

/* 0x13CAE  */
void sub_13cae(void)

{
  short sVar1;
  undefined2 unaff_D7w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  char *extraout_A1;
  undefined1 uVar2;
  
  sVar1 = *(short *)(in_A0 + 0x56) + -1;
  *(short *)(in_A0 + 0x56) = sVar1;
  uVar2 = false;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x56) = 2;
    sVar1 = *(short *)(in_A0 + 0x54) + -1;
    *(short *)(in_A0 + 0x54) = sVar1;
    if (sVar1 == 0) {
      sub_1406e();
      *(undefined1 *)(extraout_A0 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0 + 0x30) = 4;
      return;
    }
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    uVar2 = *(char *)(in_A0 + 10) == '\f';
    if ('\v' < *(char *)(in_A0 + 10)) {
      *(undefined2 *)(in_A0 + 0xe) = 0x22ec;
      uVar2 = (*(byte *)(in_A0 + 10) & 1) == 0;
      if (!(bool)uVar2) {
        *(undefined2 *)(in_A0 + 0xe) = 0x225c;
        uVar2 = false;
      }
    }
  }
  sub_13cfa();
  contato_testa();
  if ((bool)uVar2) {
    return;
  }
  if (*extraout_A1 == '\x01') {
    *(short *)(extraout_A0_00 + 0x5c) = (short)extraout_A1;
  }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1) * 2) +
                       0x13efc) + 0x13efc))();
  return;
}

/* 0x13CFA  */
void sub_13cfa(void)

{
  byte bVar1;
  short extraout_D1w;
  short extraout_D1w_00;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A1;
  undefined1 *extraout_A1_00;
  
  if (*(char *)(in_A0 + 0x5a) != *(char *)(in_A0 + 10)) {
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    bVar1 = *(byte *)(in_A0 + 0x5a);
    if ((bVar1 & 1) == 0) {
      objeto_acha_livre();
      if (-1 < extraout_D1w) {
        *extraout_A1 = 0x36;
        *(undefined4 *)(extraout_A1 + 0x10) = *(undefined4 *)(extraout_A0 + 0x10);
        *(undefined4 *)(extraout_A1 + 0x14) = *(undefined4 *)(extraout_A0 + 0x14);
        *(undefined4 *)(extraout_A1 + 0x18) = *(undefined4 *)(extraout_A0 + 0x18);
        bVar1 = bVar1 >> 1;
        extraout_A1[0x58] = bVar1;
        if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
          extraout_A1[0x59] = 1;
        }
        objeto_acha_livre();
        if (-1 < extraout_D1w_00) {
          *extraout_A1_00 = 0x37;
          *(undefined4 *)(extraout_A1_00 + 0x10) = *(undefined4 *)(extraout_A0_00 + 0x10);
          *(undefined4 *)(extraout_A1_00 + 0x14) = *(undefined4 *)(extraout_A0_00 + 0x14);
          *(undefined4 *)(extraout_A1_00 + 0x18) = *(undefined4 *)(extraout_A0_00 + 0x18);
          extraout_A1_00[0x58] = -(bVar1 - 7);
          if ((*(byte *)(extraout_A0_00 + 9) & 2) == 0) {
            extraout_A1_00[0x59] = 1;
          }
        }
      }
    }
  }
  return;
}

/* 0x13D86 mrx_desliza_para_o_alvo */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x13D94  */
void sub_13d94(void)

{
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  *(undefined2 *)(in_A0 + 8) = 0xc;
  sub_14048();
  sub_140ce();
  *(undefined4 *)(extraout_A0 + 0x20) = 0;
  *(undefined4 *)(extraout_A0 + 0x1c) = 0xffee0000;
  *(undefined4 *)(extraout_A0 + 0x5e) = 0x20000;
  if ((*(byte *)(extraout_A0 + 9) & 2) == 0) {
    *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
    *(int *)(extraout_A0 + 0x5e) = -*(int *)(extraout_A0 + 0x5e);
  }
  *(undefined2 *)(extraout_A0 + 0x54) = 5;
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  return;
}

/* 0x13DE6  */
void sub_13de6(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 6;
    *(undefined1 *)(in_A0 + 0x5b) = 2;
    return;
  }
  *(int *)(in_A0 + 0x1c) = *(int *)(in_A0 + 0x5e) + *(int *)(in_A0 + 0x1c);
  sub_13ed8();
  *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  *(int *)(extraout_A0 + 0x14) = *(int *)(extraout_A0 + 0x20) + *(int *)(extraout_A0 + 0x14);
  *(int *)(extraout_A0 + 0x18) = *(int *)(extraout_A0 + 0x24) + *(int *)(extraout_A0 + 0x18);
  return;
}

/* 0x13E0C  */
byte sub_13e0c(void)

{
  short sVar1;
  byte bVar2;
  undefined2 unaff_D7w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  char *extraout_A1;
  undefined1 uVar3;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  uVar3 = 0;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 5;
    uVar3 = false;
    esta_na_tela();
    if (!(bool)uVar3) {
      bVar2 = sorteia();
      if ((bVar2 & 3) != 0) {
        return bVar2 & 3;
      }
      *(undefined1 *)(extraout_A0 + 0x30) = 7;
      uVar3 = 0;
    }
  }
  bVar2 = contato_testa();
  if ((bool)uVar3) {
    return bVar2;
  }
  if (*extraout_A1 == '\x01') {
    *(short *)(extraout_A0_00 + 0x5c) = (short)extraout_A1;
  }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  bVar2 = (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1
                                                ) * 2) + 0x13efc) + 0x13efc))();
  return bVar2;
}

/* 0x13E3E mrx_inicio */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001e936 */

/* 0x13E4C  */
int sub_13e4c(void)

{
  int iVar1;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  DAT_fffffa77 = 1;
  _DAT_fffff50e = 0xc;
  _DAT_fffff502 = (undefined2)in_A0;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 8;
  DAT_fffffa56 = 0;
  sub_13ebc();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 8;
  *(undefined2 *)(extraout_A0 + 0x54) = 5;
  *(undefined1 *)(extraout_A0 + 0x5b) = 2;
  *(undefined4 *)(extraout_A0 + 4) = 0x3468a;
  sub_140ce();
  *(char *)(extraout_A0_00 + 10) = *(char *)(extraout_A0_00 + 10) + '\x02';
  uVar2 = *(ushort *)(extraout_A0_00 + 8) >> 1;
  iVar1 = *(int *)(*(short *)(extraout_A0_00 + 0x5c) + 0x10) - *(int *)(extraout_A0_00 + 0x10);
  if (iVar1 < 0) {
    uVar2 = uVar2 | 1;
  }
  else {
    uVar2 = uVar2 & 0xfffe;
  }
  *(ushort *)(extraout_A0_00 + 8) = uVar2 * 2;
  return iVar1;
}

/* 0x13E6C  */
int sub_13e6c(void)

{
  int iVar1;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 8;
  *(undefined2 *)(in_A0 + 0x54) = 5;
  *(undefined1 *)(in_A0 + 0x5b) = 2;
  *(undefined4 *)(in_A0 + 4) = 0x3468a;
  sub_140ce();
  *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x02';
  uVar2 = *(ushort *)(extraout_A0 + 8) >> 1;
  iVar1 = *(int *)(*(short *)(extraout_A0 + 0x5c) + 0x10) - *(int *)(extraout_A0 + 0x10);
  if (iVar1 < 0) {
    uVar2 = uVar2 | 1;
  }
  else {
    uVar2 = uVar2 & 0xfffe;
  }
  *(ushort *)(extraout_A0 + 8) = uVar2 * 2;
  return iVar1;
}

/* 0x13E9E  */
void sub_13e9e(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_14072();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    *(undefined2 *)(extraout_A0 + 0x54) = 10;
    *(undefined1 *)(extraout_A0 + 0x30) = 3;
  }
  return;
}

/* 0x13EBC  */
void sub_13ebc(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = _DAT_ffffffc6 * 2;
  *(code *)(in_A0 + 0x33) = sub_13ed0[sVar1];
  *(undefined1 *)(in_A0 + 0x34) = *(undefined1 *)(sVar1 + 0x13ed1);
  return;
}

/* 0x13ED0  */
void sub_13ed0(void)

{
  code cVar1;
  undefined2 unaff_D7w;
  int in_A0;
  int extraout_A0;
  char *extraout_A1;
  bool bVar2;
  
  cVar1 = (code)((char)sub_0502c[in_A0 + 6] + '\b');
  sub_0502c[in_A0 + 6] = cVar1;
  bVar2 = cVar1 == (code)0x0;
  contato_testa();
  if (bVar2) {
    return;
  }
  if (*extraout_A1 == '\x01') {
    *(short *)(extraout_A0 + 0x5c) = (short)extraout_A1;
  }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1) * 2) +
                       0x13efc) + 0x13efc))();
  return;
}

/* 0x13ED8  */
void sub_13ed8(void)

{
  undefined2 unaff_D7w;
  int extraout_A0;
  char *extraout_A1;
  undefined1 in_ZF;
  
  contato_testa();
  if ((bool)in_ZF) {
    return;
  }
  if (*extraout_A1 == '\x01') {
    *(short *)(extraout_A0 + 0x5c) = (short)extraout_A1;
  }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1) * 2) +
                       0x13efc) + 0x13efc))();
  return;
}

/* 0x13F06  */
void sub_13f06(void)

{
  int in_A1;
  
  *(undefined1 *)(in_A1 + 0x7d) = 1;
  return;
}

/* 0x13F0E  */
void sub_13f0e(void)

{
  short sVar1;
  byte bVar2;
  short sVar3;
  int extraout_A0;
  int extraout_A0_00;
  int iVar4;
  int extraout_A1;
  int extraout_A1_00;
  int iVar5;
  
  som_toca();
  *(undefined1 *)(extraout_A0 + 0x5b) = 0;
  *(undefined1 *)(extraout_A0 + 0x30) = 8;
  bVar2 = *(byte *)(extraout_A0 + 0x37);
  *(byte *)(extraout_A0 + 0x37) = bVar2 & 0xfe;
  iVar4 = extraout_A0;
  iVar5 = extraout_A1;
  if ((bVar2 & 1) != 0) {
    *(undefined1 *)(extraout_A0 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0 + 0x30) = 9;
    sub_13fb4();
    iVar4 = extraout_A0_00;
    iVar5 = extraout_A1_00;
  }
  bVar2 = *(byte *)(iVar5 + 0x34);
  sVar1 = *(short *)(iVar4 + 0x32);
  sVar3 = sVar1 - (ushort)bVar2;
  *(short *)(iVar4 + 0x32) = sVar3;
  if (sVar3 == 0 || sVar1 < (short)(ushort)bVar2) {
    *(undefined1 *)(iVar4 + 0x5b) = 0;
    *(undefined1 *)(iVar4 + 0x30) = 0xe;
  }
  return;
}

/* 0x13F40  */
void sub_13f40(void)

{
  char cVar1;
  int in_A0;
  int in_A1;
  
  cVar1 = *(char *)((short)(ushort)*(byte *)(in_A1 + 0x7d) + 0x13f5e);
  if (-1 < cVar1) {
    *(char *)(in_A0 + 0x30) = cVar1;
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x58) = 0;
  }
  return;
}

/* 0x13F6A  */
void sub_13f6a(void)

{
  short sVar1;
  byte bVar2;
  short sVar3;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A1;
  
  som_toca();
  *(short *)(extraout_A0 + 0x32) = *(short *)(extraout_A0 + 0x32) + -1;
  *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) & 0xfe;
  *(undefined1 *)(extraout_A0 + 0x5b) = 0;
  *(undefined1 *)(extraout_A0 + 0x30) = 9;
  sub_13fb4();
  bVar2 = *(byte *)(extraout_A1 + 0x34);
  sVar1 = *(short *)(extraout_A0_00 + 0x32);
  sVar3 = sVar1 - (ushort)bVar2;
  *(short *)(extraout_A0_00 + 0x32) = sVar3;
  if (sVar3 == 0 || sVar1 < (short)(ushort)bVar2) {
    *(undefined1 *)(extraout_A0_00 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_00 + 0x30) = 0xe;
  }
  return;
}

/* 0x13F9A  */
void sub_13f9a(void)

{
  short sVar1;
  byte bVar2;
  short sVar3;
  int in_A0;
  int in_A1;
  
  bVar2 = *(byte *)(in_A1 + 0x34);
  sVar1 = *(short *)(in_A0 + 0x32);
  sVar3 = sVar1 - (ushort)bVar2;
  *(short *)(in_A0 + 0x32) = sVar3;
  if (sVar3 == 0 || sVar1 < (short)(ushort)bVar2) {
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 0xe;
  }
  return;
}

/* 0x13FB4  */
void sub_13fb4(void)

{
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x5e) = 0x3000;
  *(undefined4 *)(in_A0 + 0x24) = 0xfff80000;
  *(undefined4 *)(in_A0 + 0x1c) = 0x40000;
  if ((*(ushort *)(*(short *)(in_A0 + 0x5c) + 8) & 2) != 0) {
    *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
    *(int *)(in_A0 + 0x5e) = -*(int *)(in_A0 + 0x5e);
  }
  return;
}

/* 0x13FE4  */
undefined4 sub_13fe4(void)

{
  int iVar1;
  ushort uVar2;
  int extraout_A0;
  int extraout_A1;
  
  uVar2 = sub_13ffc();
  iVar1 = *(uint *)(extraout_A1 + 0x28) - *(uint *)(extraout_A0 + 0x28);
  return CONCAT22((short)((uint)iVar1 >> 0x10),
                  uVar2 ^ (ushort)CONCAT31((int3)((uint)iVar1 >> 8),
                                           -(*(uint *)(extraout_A1 + 0x28) <
                                            *(uint *)(extraout_A0 + 0x28))));
}

/* 0x13FFC  */
ulonglong sub_13ffc(void)

{
  int in_A1;
  
  return (ulonglong)
         CONCAT14(-((short)(*(short *)(in_A1 + 0x28) + -0xa0) < 0x80),
                  (uint)(byte)-((short)(*(short *)(in_A1 + 0x2c) + -0x121) < 0x18));
}

/* 0x1401E  */
void sub_1401e(void)

{
  undefined4 unaff_D7;
  int extraout_A0;
  
  distancia_ao_alvo();
  if ((((ushort)unaff_D7 ^ *(ushort *)(extraout_A0 + 0x1c)) & 0x8000) != 0) {
    *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
  }
  if ((((ushort)((uint)unaff_D7 >> 0x10) ^ *(ushort *)(extraout_A0 + 0x20)) & 0x8000) != 0) {
    *(int *)(extraout_A0 + 0x20) = -*(int *)(extraout_A0 + 0x20);
  }
  return;
}

/* 0x14048  */
int sub_14048(void)

{
  int iVar1;
  ushort uVar2;
  int in_A0;
  
  uVar2 = *(ushort *)(in_A0 + 8) >> 1;
  iVar1 = *(int *)(*(short *)(in_A0 + 0x5c) + 0x10) - *(int *)(in_A0 + 0x10);
  if (iVar1 < 0) {
    uVar2 = uVar2 | 1;
  }
  else {
    uVar2 = uVar2 & 0xfffe;
  }
  *(ushort *)(in_A0 + 8) = uVar2 * 2;
  return iVar1;
}

/* 0x14066  */
void sub_14066(void)

{
  short in_D1w;
  int in_A0;
  
  *(short *)(in_A0 + 8) = in_D1w * 2;
  return;
}

/* 0x1406E  */
int sub_1406e(void)

{
  int iVar1;
  ushort uVar2;
  int extraout_A0;
  int extraout_A0_00;
  
  chefe_escolhe_alvo();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 0xc;
  *(undefined4 *)(extraout_A0 + 0x1c) = 0x80000;
  *(undefined4 *)(extraout_A0 + 0x20) = 0x80000;
  sub_1401e();
  sub_140ce();
  uVar2 = *(ushort *)(extraout_A0_00 + 8) >> 1;
  iVar1 = *(int *)(*(short *)(extraout_A0_00 + 0x5c) + 0x10) - *(int *)(extraout_A0_00 + 0x10);
  if (iVar1 < 0) {
    uVar2 = uVar2 | 1;
  }
  else {
    uVar2 = uVar2 & 0xfffe;
  }
  *(ushort *)(extraout_A0_00 + 8) = uVar2 * 2;
  return iVar1;
}

/* 0x14072  */
int sub_14072(void)

{
  int iVar1;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0xc;
  *(undefined4 *)(in_A0 + 0x1c) = 0x80000;
  *(undefined4 *)(in_A0 + 0x20) = 0x80000;
  sub_1401e();
  sub_140ce();
  uVar2 = *(ushort *)(extraout_A0 + 8) >> 1;
  iVar1 = *(int *)(*(short *)(extraout_A0 + 0x5c) + 0x10) - *(int *)(extraout_A0 + 0x10);
  if (iVar1 < 0) {
    uVar2 = uVar2 | 1;
  }
  else {
    uVar2 = uVar2 & 0xfffe;
  }
  *(ushort *)(extraout_A0 + 8) = uVar2 * 2;
  return iVar1;
}

/* 0x1409A  */
void sub_1409a(void)

{
  ushort uVar1;
  int in_A0;
  
  uVar1 = *(ushort *)(in_A0 + 8);
  if ((uVar1 & 2) == 0) {
    uVar1 = uVar1 | 2;
  }
  else {
    uVar1 = uVar1 & 0xfffd;
  }
  *(ushort *)(in_A0 + 8) = uVar1;
  return;
}

/* 0x140AE  */
void sub_140ae(void)

{
  undefined2 in_D0w;
  int in_A0;
  
  *(undefined2 *)(in_A0 + 8) = in_D0w;
  return;
}

/* 0x140B4  */
ushort sub_140b4(void)

{
  int iVar1;
  int in_A0;
  
  iVar1 = *(int *)(*(short *)(in_A0 + 0x5c) + 0x10);
  return (ushort)CONCAT31((int3)((uint)(iVar1 - *(int *)(in_A0 + 0x10)) >> 8),
                          -(iVar1 < *(int *)(in_A0 + 0x10))) ^
         *(ushort *)(*(short *)(in_A0 + 0x5c) + 8);
}

/* 0x140CE  */
void sub_140ce(void)

{
  ushort uVar1;
  short in_D0w;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(short *)(in_A0 + 8) = in_D0w;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)*(short *)(*(int *)(in_A0 + 4) + (int)in_D0w) + *(int *)(in_A0 + 4);
  puVar3 = (undefined1 *)(iVar2 + 1);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x140DC  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b2e8 */

/* 0x140EA  */
void sub_140ea(void)

{
  short sVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  
  som_toca();
  sub_095ce();
  *(undefined4 *)(extraout_A0 + 4) = 0x3468a;
  sub_140ce();
  *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 0x40;
  sVar1 = (ushort)*(byte *)(extraout_A0_00 + 0x58) << 3;
  *(uint *)(extraout_A0_00 + 0x1c) = (uint)*(ushort *)(sVar1 + 0x350fc) << 8;
  *(uint *)(extraout_A0_00 + 0x20) = (uint)*(ushort *)(sVar1 + 0x350fe) << 8;
  *(char *)(extraout_A0_00 + 10) = (char)*(undefined2 *)(sVar1 + 0x35100);
  *(short *)(extraout_A0_00 + 0x14) =
       (short)*(char *)(sVar1 + 0x35103) + *(short *)(extraout_A0_00 + 0x14);
  cVar2 = *(char *)(sVar1 + 0x35102);
  if (*(char *)(extraout_A0_00 + 0x59) != '\0') {
    cVar2 = -cVar2;
    *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c);
  }
  *(short *)(extraout_A0_00 + 0x10) = (short)cVar2 + *(short *)(extraout_A0_00 + 0x10);
  *(short *)(extraout_A0_00 + 0x18) = *(short *)(extraout_A0_00 + 0x18) + -0x30;
  *(undefined1 *)(extraout_A0_00 + 0x30) = 1;
  return;
}

/* 0x1417C  */
void sub_1417c(void)

{
  char unaff_D7b;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar1;
  undefined4 *extraout_A0_02;
  int extraout_A1;
  undefined1 in_ZF;
  
  esta_na_tela();
  if ((!(bool)in_ZF) && (*(int *)(extraout_A0 + 0x14) < 0x708001)) {
    contato_testa();
    if (unaff_D7b == '\x03') {
      *(undefined2 *)(extraout_A0_00 + 0x7c) = 0;
      return;
    }
    iVar1 = extraout_A0_00;
    if (unaff_D7b == '\x01') {
      *(undefined1 *)(extraout_A0_00 + 0x34) = 0x14;
      *(undefined1 *)(extraout_A1 + 0x7d) = 1;
    }
    else if (unaff_D7b == '\x02') {
      *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c) >> 3;
      *(int *)(extraout_A0_00 + 0x20) = *(int *)(extraout_A0_00 + 0x20) >> 3;
      *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfffd0000;
      *(undefined4 *)(extraout_A0_00 + 0x62) = 0x14000;
      *(undefined1 *)(extraout_A0_00 + 10) = 2;
      *(undefined1 *)(extraout_A0_00 + 0x30) = 2;
      sub_095e8();
      iVar1 = extraout_A0_01;
    }
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x10);
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x14);
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x18);
    return;
  }
  sub_095e8();
  *extraout_A0_02 = 0;
  extraout_A0_02[1] = 0;
  extraout_A0_02[2] = 0;
  extraout_A0_02[3] = 0;
  extraout_A0_02[4] = 0;
  extraout_A0_02[5] = 0;
  extraout_A0_02[6] = 0;
  extraout_A0_02[7] = 0;
  extraout_A0_02[8] = 0;
  extraout_A0_02[9] = 0;
  extraout_A0_02[10] = 0;
  extraout_A0_02[0xb] = 0;
  extraout_A0_02[0xc] = 0;
  extraout_A0_02[0xd] = 0;
  extraout_A0_02[0xe] = 0;
  extraout_A0_02[0xf] = 0;
  extraout_A0_02[0x10] = 0;
  extraout_A0_02[0x11] = 0;
  extraout_A0_02[0x12] = 0;
  extraout_A0_02[0x13] = 0;
  extraout_A0_02[0x14] = 0;
  extraout_A0_02[0x15] = 0;
  extraout_A0_02[0x16] = 0;
  extraout_A0_02[0x17] = 0;
  extraout_A0_02[0x18] = 0;
  extraout_A0_02[0x19] = 0;
  extraout_A0_02[0x1a] = 0;
  extraout_A0_02[0x1b] = 0;
  extraout_A0_02[0x1c] = 0;
  extraout_A0_02[0x1d] = 0;
  extraout_A0_02[0x1e] = 0;
  extraout_A0_02[0x1f] = 0;
  return;
}

/* 0x141F4  */
void sub_141f4(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  return;
}

/* 0x14204  */
void sub_14204(void)

{
  short unaff_D7w;
  undefined4 *extraout_A0;
  
  sub_14214();
  if (unaff_D7w == 0) {
    return;
  }
  *extraout_A0 = 0;
  extraout_A0[1] = 0;
  extraout_A0[2] = 0;
  extraout_A0[3] = 0;
  extraout_A0[4] = 0;
  extraout_A0[5] = 0;
  extraout_A0[6] = 0;
  extraout_A0[7] = 0;
  extraout_A0[8] = 0;
  extraout_A0[9] = 0;
  extraout_A0[10] = 0;
  extraout_A0[0xb] = 0;
  extraout_A0[0xc] = 0;
  extraout_A0[0xd] = 0;
  extraout_A0[0xe] = 0;
  extraout_A0[0xf] = 0;
  extraout_A0[0x10] = 0;
  extraout_A0[0x11] = 0;
  extraout_A0[0x12] = 0;
  extraout_A0[0x13] = 0;
  extraout_A0[0x14] = 0;
  extraout_A0[0x15] = 0;
  extraout_A0[0x16] = 0;
  extraout_A0[0x17] = 0;
  extraout_A0[0x18] = 0;
  extraout_A0[0x19] = 0;
  extraout_A0[0x1a] = 0;
  extraout_A0[0x1b] = 0;
  extraout_A0[0x1c] = 0;
  extraout_A0[0x1d] = 0;
  extraout_A0[0x1e] = 0;
  extraout_A0[0x1f] = 0;
  return;
}

/* 0x14214  */
void sub_14214(void)

{
  int extraout_A0;
  undefined1 in_ZF;
  
  esta_na_tela();
  if ((bool)in_ZF) {
    return;
  }
  if (*(short *)(extraout_A0 + 0x2c) < 0x81) {
    *(undefined4 *)(extraout_A0 + 0x20) = 0;
  }
  if (0x9f < *(short *)(extraout_A0 + 0x18)) {
    *(undefined4 *)(extraout_A0 + 0x18) = 0xa00000;
    if (*(int *)(extraout_A0 + 0x24) < 0x10000) {
      return;
    }
    *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) >> 1;
    *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
  }
  *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x62) + *(int *)(extraout_A0 + 0x24);
  *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  *(int *)(extraout_A0 + 0x14) = *(int *)(extraout_A0 + 0x20) + *(int *)(extraout_A0 + 0x14);
  *(int *)(extraout_A0 + 0x18) = *(int *)(extraout_A0 + 0x24) + *(int *)(extraout_A0 + 0x18);
  return;
}

/* 0x14266  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x14272  */
void sub_14272(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x44;
  *(undefined4 *)(in_A0 + 4) = 0x3468a;
  sub_140ce();
  sVar1 = (ushort)*(byte *)(extraout_A0 + 0x58) << 3;
  *(uint *)(extraout_A0 + 0x1c) = (uint)*(ushort *)(sVar1 + 0x350fc) << 5;
  *(uint *)(extraout_A0 + 0x20) = (uint)*(ushort *)(sVar1 + 0x350fe) << 4;
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
  }
  *(undefined1 *)(extraout_A0 + 0x30) = 1;
  if (*(char *)(extraout_A0 + 0x5a) == '\0') {
    *(short *)(extraout_A0 + 0x18) = *(short *)(extraout_A0 + 0x18) + -0x30;
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfffa0000;
    *(undefined4 *)(extraout_A0 + 0x62) = 0x1c000;
    return;
  }
  *(int *)(extraout_A0 + 0x1c) = *(int *)(extraout_A0 + 0x1c) >> 1;
  *(int *)(extraout_A0 + 0x20) = *(int *)(extraout_A0 + 0x20) >> 1;
  *(undefined4 *)(extraout_A0 + 0x24) = 0xfffc0000;
  *(undefined4 *)(extraout_A0 + 0x62) = 0x2000;
  return;
}

/* 0x14308  */
void sub_14308(void)

{
  short unaff_D7w;
  undefined4 *extraout_A0;
  
  sub_14214();
  if (unaff_D7w == 0) {
    return;
  }
  *extraout_A0 = 0;
  extraout_A0[1] = 0;
  extraout_A0[2] = 0;
  extraout_A0[3] = 0;
  extraout_A0[4] = 0;
  extraout_A0[5] = 0;
  extraout_A0[6] = 0;
  extraout_A0[7] = 0;
  extraout_A0[8] = 0;
  extraout_A0[9] = 0;
  extraout_A0[10] = 0;
  extraout_A0[0xb] = 0;
  extraout_A0[0xc] = 0;
  extraout_A0[0xd] = 0;
  extraout_A0[0xe] = 0;
  extraout_A0[0xf] = 0;
  extraout_A0[0x10] = 0;
  extraout_A0[0x11] = 0;
  extraout_A0[0x12] = 0;
  extraout_A0[0x13] = 0;
  extraout_A0[0x14] = 0;
  extraout_A0[0x15] = 0;
  extraout_A0[0x16] = 0;
  extraout_A0[0x17] = 0;
  extraout_A0[0x18] = 0;
  extraout_A0[0x19] = 0;
  extraout_A0[0x1a] = 0;
  extraout_A0[0x1b] = 0;
  extraout_A0[0x1c] = 0;
  extraout_A0[0x1d] = 0;
  extraout_A0[0x1e] = 0;
  extraout_A0[0x1f] = 0;
  return;
}

/* 0x14318  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001a92e */

/* 0x14324  */
void sub_14324(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar1;
  int extraout_A1;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 9;
  *(undefined1 *)(in_A0 + 0x40) = *(undefined1 *)(*(short *)(in_A0 + 0x50) + 0x40);
  do {
    objeto_acha_livre();
  } while (*(char *)(extraout_A1 + 0x41) != '\0');
  *(short *)(extraout_A0 + 0x52) = (short)extraout_A1;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  iVar1 = extraout_A0;
  if (*(char *)(extraout_A0 + 0x59) == '\x03') {
    *(undefined1 *)(extraout_A0 + 0x59) = 0;
    inimigos_mata_todos();
    iVar1 = extraout_A0_00;
  }
  if (*(char *)(*(short *)(iVar1 + 0x50) + 0x68) != '\0') {
    *(char *)(iVar1 + 0x58) = *(char *)(iVar1 + 0x58) + '\x01';
    sub_103d0();
    sub_103d0();
    iVar1 = extraout_A0_01;
  }
  if (*(char *)(*(short *)(iVar1 + 0x52) + 0x68) != '\0') {
    *(char *)(iVar1 + 0x58) = *(char *)(iVar1 + 0x58) + '\x02';
    sub_103d0();
    sub_103d0();
    iVar1 = extraout_A0_02;
  }
  if (*(char *)(iVar1 + 0x58) != '\x03') {
    return;
  }
  if (*(char *)(iVar1 + 0x40) == '\0') {
    _passos_fade = 0x40;
    saindo_da_fase = 1;
    return;
  }
  sub_12b02();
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

/* 0x1434C  */
void sub_1434c(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  if (*(char *)(in_A0 + 0x59) == '\x03') {
    *(undefined1 *)(in_A0 + 0x59) = 0;
    inimigos_mata_todos();
    in_A0 = extraout_A0;
  }
  if (*(char *)(*(short *)(in_A0 + 0x50) + 0x68) != '\0') {
    *(char *)(in_A0 + 0x58) = *(char *)(in_A0 + 0x58) + '\x01';
    sub_103d0();
    sub_103d0();
    in_A0 = extraout_A0_00;
  }
  if (*(char *)(*(short *)(in_A0 + 0x52) + 0x68) != '\0') {
    *(char *)(in_A0 + 0x58) = *(char *)(in_A0 + 0x58) + '\x02';
    sub_103d0();
    sub_103d0();
    in_A0 = extraout_A0_01;
  }
  if (*(char *)(in_A0 + 0x58) != '\x03') {
    return;
  }
  if (*(char *)(in_A0 + 0x40) == '\0') {
    _passos_fade = 0x40;
    saindo_da_fase = 1;
    return;
  }
  sub_12b02();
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
