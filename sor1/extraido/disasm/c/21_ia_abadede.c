/* Abadede (30/31)
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x143D0 obj_30_abadede */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00014496) overlaps instruction at (ram,0x00014494)
    */
/* WARNING: Removing unreachable block (ram,0x0001178a) */
uint obj_30_abadede(undefined4 *param_1)

{
  short sVar1;
  uint uVar2;
  ushort uVar5;
  uint in_D0;
  ushort uVar6;
  uint uVar3;
  uint uVar4;
  char extraout_D1b;
  undefined4 in_D1;
  undefined4 extraout_D1;
  undefined4 extraout_D1_00;
  short sVar7;
  ushort extraout_D1w;
  uint unaff_D2;
  undefined4 uVar8;
  undefined4 unaff_D3;
  undefined4 uVar9;
  uint unaff_D4;
  short unaff_D5w;
  ushort unaff_D6w;
  byte bVar11;
  undefined4 uVar10;
  ushort uVar12;
  uint unaff_D7;
  short sVar13;
  ushort uVar14;
  int extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  ushort *in_A0;
  ushort *extraout_A0_05;
  ushort *extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  undefined2 extraout_A0w;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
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
  int extraout_A0_24;
  ushort *extraout_A0_25;
  undefined4 *extraout_A0_26;
  ushort *extraout_A0_27;
  undefined1 *puVar16;
  byte *pbVar17;
  byte *extraout_A1;
  int extraout_A1_00;
  undefined1 *extraout_A1_01;
  int extraout_A1_02;
  char *pcVar18;
  char *extraout_A1_03;
  undefined1 *extraout_A1_04;
  undefined4 *puVar19;
  int iVar20;
  int extraout_A1_05;
  undefined1 *puVar21;
  ushort *extraout_A1_06;
  undefined4 *extraout_A1_07;
  int extraout_A1_08;
  int extraout_A1_09;
  int *piVar22;
  ushort *unaff_A2;
  undefined4 *puVar23;
  undefined4 uVar24;
  ushort *unaff_A3;
  ushort *puVar25;
  ushort *unaff_A4;
  ushort *puVar26;
  ushort *puVar27;
  short *psVar28;
  byte *pbVar29;
  byte *unaff_A6;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  short in_stack_00000002;
  char cVar15;
  
  if ((jogador1 != '\x01') && (jogador2 != '\x01')) {
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    *(byte *)((short)in_A0[0x28] + 1) = *(byte *)((short)in_A0[0x28] + 1) & 0xfb;
    return in_D0;
  }
  bVar11 = DAT_fffffa53 & 1;
  DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  if (bVar11 != 0) goto LAB_00014486;
  if ((DAT_fffffa1a != '\0') && (0 < (short)in_A0[0x19])) {
    *(undefined1 *)((int)in_A0 + 0x67) = 1;
    return in_D0;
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
    in_A0 = extraout_A0_05;
  }
estado_despacha_rel_A:
  pcVar18 = (char *)0x14466;
  uVar14 = (ushort)*(byte *)(in_A0 + 0x18);
  uVar5 = *(ushort *)((short)(uVar14 * 2) + 0x14466);
  uVar3 = (uint)uVar5;
  bVar31 = uVar5 == 0;
  uVar6 = (ushort)in_D1;
  cVar15 = (char)unaff_D7;
  uVar12 = (ushort)unaff_D7;
  puVar25 = in_A0;
  switch(*(byte *)(in_A0 + 0x18)) {
  case 0:
    DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  case 0x23:
  case 0xb7:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 8;
    objeto_acha_livre();
    *extraout_A1_03 = '1';
    *(short *)(extraout_A0_07 + 0x50) = (short)extraout_A1_03;
    extraout_A1_03[4] = '\0';
    extraout_A1_03[5] = '\x03';
    extraout_A1_03[6] = 'K';
    extraout_A1_03[7] = -0x6c;
    extraout_A1_03[1] = extraout_A1_03[1] | 0x40;
    bVar31 = (*(byte *)(extraout_A0_07 + 1) & 0x10) == 0;
    pcVar18 = extraout_A1_03;
code_r0x00014510:
    if (!bVar31) {
      pcVar18[1] = pcVar18[1] | 0x10;
    }
    sub_145c4();
    if ((*(char *)(extraout_A0_08 + 0x41) != '\0') && ((*(byte *)(extraout_A0_08 + 0x40) & 1) == 0))
    {
      objeto_acha_livre();
      *extraout_A1_04 = 0x39;
      *(undefined2 *)(extraout_A1_04 + 0x50) = extraout_A0w;
    }
    sub_1456a();
    *(undefined1 *)(extraout_A0_09 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_09 + 0x30) = 1;
    *(undefined4 *)(extraout_A0_09 + 4) = 0x34b94;
    chefe_escolhe_alvo();
    *(undefined4 *)(extraout_A0_10 + 0x1c) = 0x40000;
    *(undefined4 *)(extraout_A0_10 + 0x20) = 0x30000;
    sub_1573c();
    *(undefined4 *)(extraout_A0_20 + 0x20) = 0x60000;
    *(undefined4 *)(extraout_A0_20 + 0x1c) = 0x60000;
code_r0x0001566e:
    distancia_ao_alvo();
    unaff_D7 = unaff_D7 >> 0x10;
    uVar5 = extraout_A0_18[0xe];
    in_A0 = extraout_A0_18;
    unaff_D6w = uVar12;
code_r0x0001567a:
    uVar14 = in_A0[0x10];
    uVar3 = (uint)(unaff_D6w ^ uVar5);
    if (((unaff_D6w ^ uVar5) & 0x8000) != 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      uVar3 = sub_156e0();
      in_A0 = extraout_A0_19;
      uVar14 = extraout_D1w;
    }
    if ((((ushort)unaff_D7 ^ uVar14) & 0x8000) != 0) {
      *(int *)(in_A0 + 0x10) = -*(int *)(in_A0 + 0x10);
    }
    return uVar3;
  case 1:
    iVar20 = 0x145f4;
    break;
  case 2:
    uVar3 = sub_154e0();
    if (uVar12 != 0) {
      return uVar3;
    }
    sVar13 = *(short *)(extraout_A0_11 + 0x54) + -1;
    *(short *)(extraout_A0_11 + 0x54) = sVar13;
    if (sVar13 == 0) {
      if ((*(byte *)(extraout_A0_11 + 0x40) & 0xf) != 0) {
        uVar3 = sub_12a78();
        if ((unaff_D7 & 1) != 0) {
          *(undefined1 *)(extraout_A0_14 + 0x5b) = 0;
          *(undefined1 *)(extraout_A0_14 + 0x30) = 1;
          return uVar3;
        }
        *(undefined1 *)(extraout_A0_14 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_14 + 0x30) = 7;
        return uVar3;
      }
      uVar3 = sub_12a78();
      if ((unaff_D7 & 1) != 0) {
        *(undefined1 *)(extraout_A0_12 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_12 + 0x30) = 1;
        return uVar3;
      }
      sVar13 = (short)uVar3;
      iVar20 = extraout_A0_12;
      if (((sVar13 < 0x71) && (bVar31 = sVar13 == 0x50, 0x50 < sVar13)) &&
         (uVar3 = esta_na_tela(), iVar20 = extraout_A0_13, !bVar31)) {
        *(undefined1 *)(extraout_A0_13 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_13 + 0x30) = 3;
        return uVar3;
      }
      *(undefined1 *)(iVar20 + 0x5b) = 0;
      *(undefined1 *)(iVar20 + 0x30) = 7;
      return uVar3;
    }
  case 0x8d:
    goto code_r0x0001566e;
  case 3:
    iVar20 = 0x146f8;
    break;
  case 4:
    in_A0[0x2a] = 10;
    in_A0[0x2f] = 1;
    sub_1572a();
    uVar3 = sub_15704();
    *(undefined1 *)(extraout_A0_15 + 0x30) = 5;
    pbVar17 = (byte *)(*(short *)(extraout_A0_15 + 0x50) + 1);
    *pbVar17 = *pbVar17 | 1;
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
    iVar20 = 0x14b16;
    break;
  case 7:
    iVar20 = 0x14be4;
    break;
  case 8:
    if (('\x01' < *(char *)((short)in_A0[0x2e] + 0x30)) &&
       (*(char *)((short)in_A0[0x2e] + 0x30) != 'x')) goto code_r0x00014d1e;
    goto LAB_00014d22;
  case 9:
    iVar20 = 0x15136;
    break;
  case 10:
    iVar20 = 0x14a92;
    break;
  case 0xb:
    iVar20 = 0x14864;
    break;
  case 0xc:
    iVar20 = 0x1526e;
    break;
  case 0xd:
    iVar20 = 0x14eaa;
    break;
  case 0xe:
    iVar20 = 0x14f4e;
    break;
  case 0xf:
    iVar20 = 0x147c8;
    break;
  case 0x10:
    if ((!bVar31) && (DAT_fffffa12 = DAT_fffffa12 + -1, DAT_fffffa12 == '\0')) {
      DAT_fffffa12 = DAT_fffffa13;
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
    goto objeto_move;
  case 0x14:
  case 0x41:
    goto code_r0x0001446e;
  case 0x15:
  case 0x19:
  case 0x1d:
  case 0x25:
  case 0x2c:
  case 0x38:
  case 0x71:
  case 0xb3:
  case 0xf6:
    bVar11 = (byte)unaff_D6w;
    unaff_D6w = unaff_D6w | 0x30;
    bVar31 = (bVar11 | 0x30) == 0;
    goto code_r0x0001449a;
  case 0x16:
    iVar20 = CONCAT31((int3)(unaff_D2 >> 8),*(char *)((int)unaff_A4 + -0x1ff5) + (char)unaff_D2);
    if (iVar20 < *(char *)(uint)*(byte *)unaff_A4 || ((char *)(uint)*(byte *)unaff_A4)[1] < iVar20)
    {
      __m68k_trap(6);
    }
    puVar19 = (undefined4 *)((uint)unaff_A2 & 0xfffffff0);
    *puVar19 = uRam00cc3400;
    puVar19[1] = uRam00cc3404;
    puVar19[2] = uRam00cc3408;
    puVar19[3] = uRam00cc340c;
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
    bVar11 = *unaff_A6;
    uVar5 = (bVar11 >> 4) + 0x47db;
    *extraout_A1_06 = uVar5;
    *extraout_A1_06 = (bVar11 & 0xf) + 0x47db;
    return (uint)uVar5;
  case 0x20:
    bVar31 = (byte)((byte)in_D1 | 9) == 0;
    if (!bVar31) {
      in_A0[0x2a] = 0xfff8;
    }
    uVar3 = contato_testa();
    in_A0 = extraout_A0_01;
    if (bVar31) {
LAB_0000fd16:
      if (jogadores_ativos == 0) goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_01 + 0x31) = *(byte *)((int)extraout_A0_01 + 0x31) & 0xfb;
    }
    else {
      if (cVar15 != '\x02') {
        *(undefined1 *)(extraout_A1_00 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_00 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
      bVar11 = *(byte *)((int)extraout_A0_01 + 0x31);
      *(byte *)((int)extraout_A0_01 + 0x31) = bVar11 | 4;
      if ((bVar11 & 4) == 0) {
        sub_00e46();
        *extraout_A1_01 = 0x28;
        if (_fase == 4) {
          extraout_A1_01[1] = extraout_A1_01[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_01 + 0x42) = *(undefined2 *)(extraout_A0_03 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_02 + 4) = *(undefined4 *)(extraout_A0_04 + 4);
        *(undefined2 *)(extraout_A1_02 + 0xe) = *(undefined2 *)(extraout_A0_04 + 0xe);
        *(undefined2 *)(extraout_A1_02 + 8) = *(undefined2 *)(extraout_A0_04 + 8);
        *(undefined2 *)(extraout_A1_02 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_02 + 0x24) = 0xfffa0000;
        uVar3 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_04 + 0x42) + 9) & 2) == 0) {
          uVar3 = 0xfffffffc;
        }
        *(short *)(extraout_A1_02 + 0x1c) = (short)uVar3;
        return uVar3;
      }
    }
    pcVar18 = (char *)(int)(short)extraout_A0_01[0x21];
    if (*pcVar18 != '\'') {
      sVar13 = 0x1f;
      puVar25 = extraout_A0_01;
      do {
        puVar25[0] = 0;
        puVar25[1] = 0;
        sVar13 = sVar13 + -1;
        puVar25 = puVar25 + 2;
      } while (sVar13 != -1);
      return 0;
    }
    extraout_A0_01[10] = *(ushort *)(pcVar18 + 0x14);
    extraout_A0_01[10] = extraout_A0_01[10] + 8;
    extraout_A0_01[8] = *(ushort *)(pcVar18 + 0x10);
    *(int *)(extraout_A0_01 + 8) = *(int *)(extraout_A0_01 + 0x2a) + *(int *)(extraout_A0_01 + 8);
    *(int *)(extraout_A0_01 + 0x2a) =
         *(int *)(extraout_A0_01 + 0xe) + *(int *)(extraout_A0_01 + 0x2a);
    if ((*(byte *)((int)extraout_A0_01 + 0x31) & 2) != 0) goto LAB_0000fd88;
    uVar3 = gravidade_e_chao();
    in_A0 = extraout_A0_02;
    if (extraout_A0_02[0xc] < 0x80) {
      return uVar3;
    }
  case 0xb1:
    pcVar18 = (char *)(int)(short)in_A0[0x21];
    if ((*(short *)(pcVar18 + 8) != 0) && (*(short *)(pcVar18 + 8) != 2)) {
LAB_0000fe3e:
      in_A0[0x18] = 0x300;
      return uVar3;
    }
    *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
    in_A0[0xe] = 4;
    in_A0[0xf] = 0;
LAB_0000fd88:
    sVar13 = 0x18;
    if ((pcVar18[9] & 2U) != 0) {
      sVar13 = -8;
    }
    uVar5 = sVar13 + *(short *)(pcVar18 + 0x10);
    if ((short)uVar5 <= (short)in_A0[8]) {
      if (pcVar18[0x30] == '\v') {
        bVar11 = pcVar18[0x31];
        pcVar18[0x31] = bVar11 | 4;
        if ((bVar11 & 4) == 0) {
          in_A0[0x18] = 0x200;
          return (uint)uVar5;
        }
        pcVar18[0x31] = pcVar18[0x31] | 8;
        in_A0[8] = *(ushort *)(pcVar18 + 0x10);
        uVar3 = 0xfffffff1;
        if ((pcVar18[9] & 2U) != 0) {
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
    psVar28 = (short *)0xff6012;
    sVar13 = 2;
    pbVar17 = (byte *)0xffffff09;
    do {
      puVar25 = (ushort *)(psVar28 + 1);
      *psVar28 = (*pbVar17 >> 4) + 0x7db;
      uVar5 = (*pbVar17 & 0xf) + 0x7db;
      psVar28 = psVar28 + 2;
      *puVar25 = uVar5;
      sVar13 = sVar13 + -1;
      pbVar17 = pbVar17 + 1;
    } while (sVar13 != -1);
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
    if (bVar31) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      in_A0[6] = 0x202;
      *(undefined1 *)((int)in_A0 + 0x51) = 2;
      *(undefined1 *)(in_A0 + 0x28) = 0x30;
      *(undefined1 *)(in_A0 + 0x2a) = 0x50;
    }
    bVar31 = 0x7fff < uVar5;
    uVar3 = sub_0f7c0();
    if (!bVar31) {
      iVar20 = extraout_A0;
      if ((*(byte *)(extraout_A0 + 0x31) & 2) == 0) {
        cVar15 = *(char *)(extraout_A0 + 0x54) + -1;
        *(char *)(extraout_A0 + 0x54) = cVar15;
        if (cVar15 == '\0') goto LAB_0000f7b4;
        if ((*(byte *)(extraout_A0 + 0x31) & 8) == 0) {
          return uVar3;
        }
        *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) | 2;
        uVar3 = anim_define_virado_ao_alvo();
        *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) & 0xfb;
        iVar20 = extraout_A0_00;
      }
      if ((*(byte *)(iVar20 + 0x31) & 0x10) == 0) {
        cVar15 = *(char *)(iVar20 + 0x50) + -1;
        *(char *)(iVar20 + 0x50) = cVar15;
        if (cVar15 == '\0') {
LAB_0000f7b4:
          *(undefined2 *)(iVar20 + 0x30) = 0x100;
          *(undefined1 *)(iVar20 + 0x52) = 0;
          return uVar3;
        }
      }
      else {
        *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) | 4;
        if (*(char *)(iVar20 + 10) == '\x03') {
          cVar15 = *(char *)(iVar20 + 0x51) + -1;
          *(char *)(iVar20 + 0x51) = cVar15;
          if (cVar15 == '\0') goto LAB_0000f7b4;
          *(byte *)(iVar20 + 0x31) = *(byte *)(iVar20 + 0x31) & 0xef;
          *(undefined1 *)(iVar20 + 10) = 0;
          *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) & 0xfb;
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
    iVar20 = (int)(short)in_A0[0x28];
    *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) | 1;
    *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) & 0xfb;
    *(undefined1 *)(iVar20 + 0x30) = 4;
    *(ushort *)(iVar20 + 0x58) = in_A0[0x2c];
    sub_1569c();
    *(char *)(extraout_A0_16 + 0x5b) = *(char *)(extraout_A0_16 + 0x5b) + '\x01';
    iVar20 = (int)*(short *)(extraout_A0_16 + 0x5c);
    *(undefined1 *)(iVar20 + 0x7c) = 1;
    *(undefined1 *)(iVar20 + 0x7d) = 2;
    *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(extraout_A0_16 + 0x10);
    *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(extraout_A0_16 + 0x14);
    *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(extraout_A0_16 + 0x18);
    *(ushort *)(extraout_A0_16 + 0x54) =
         (ushort)*(byte *)((short)(ushort)*(byte *)(extraout_A0_16 + 0x5a) + 0x14e8e);
    sVar13 = *(short *)(extraout_A0_16 + 0x5c);
    uVar5 = (ushort)*(byte *)(extraout_A0_16 + 0x5a) * 2;
    sVar7 = *(short *)((short)uVar5 + 0x14e92);
    sVar1 = *(short *)((short)uVar5 + 0x14e9a);
    if (-1 < *(short *)(extraout_A0_16 + 0x58)) {
      sVar7 = -sVar7;
    }
    psVar28 = (short *)(sVar13 + 0x10);
    *psVar28 = sVar7 + *psVar28;
    psVar28 = (short *)(sVar13 + 0x18);
    *psVar28 = sVar1 + *psVar28;
    return (uint)uVar5;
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
    bVar32 = false;
    bVar11 = (byte)uVar5 | 0x16;
    uVar3 = uVar5 | 0x16;
    bVar30 = (int)((uint)bVar11 << 0x18) < 0;
    bVar31 = bVar11 == 0;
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
    iVar20 = 0x14d2a;
    break;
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
    puVar25 = unaff_A4 + 1;
    *unaff_A4 = *unaff_A4 | 0x3429;
    *(byte *)puVar25 = *(byte *)puVar25 | 0x68;
    *(byte *)puVar25 = *(byte *)puVar25 | 2;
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
    puVar25 = (ushort *)((int)in_A0 + 1);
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
            *(undefined4 *)(extraout_A0_24 + 0x1c) = 0xfffd0000;
            *(undefined4 *)(extraout_A0_24 + 0x24) = 0xfffd0000;
            som_toca();
            puVar25 = extraout_A0_23;
            if ((*(byte *)((int)extraout_A0_23 + 9) & 2) != 0) {
              *(int *)(extraout_A0_23 + 0xe) = -*(int *)(extraout_A0_23 + 0xe);
            }
          }
        }
      }
      else {
        *(short *)((int)in_A0 + 0x25) = *(short *)((int)in_A0 + 0x25) + 2;
      }
    }
    cVar15 = *(char *)(puVar25 + 0x31) + -1;
    *(char *)(puVar25 + 0x31) = cVar15;
    if (cVar15 != '\0') goto chefe_move;
    uVar3 = sub_095e8();
    in_A0 = extraout_A0_22;
    goto sub_1647a;
  case 0x4c:
  case 0x73:
  case 0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
  case 0x74:
    if ((((!bVar31) || (uVar4 = 0, uVar3 = _DAT_ffffb8ac, (jogadores_ativos & 2) != 0)) &&
        ((uVar4 = uVar3 - 0x780000, uVar2 = uVar4, uVar3 < 0x780000 ||
         (uVar2 = uVar3 - 0xa80000, 0xa7ffff < uVar3)))) &&
       ((uVar4 = uVar2, uVar3 = 0xfffc0000, (int)uVar4 < -0x40000 ||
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
    *unaff_A4 = *unaff_A4 | 0x4e75;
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
    sVar13 = 0x10;
    if ((bRam0001446f & 2) != 0) {
      sVar13 = -0x10;
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
    }
    in_A0[0xe] = 0;
    in_A0[8] = sVar13 + in_A0[8];
    cVar15 = *(char *)(in_A0 + 0x31) + -1;
    *(char *)(in_A0 + 0x31) = cVar15;
    if (cVar15 != '\0') goto chefe_move;
    uVar3 = sub_095e8();
    in_A0 = extraout_A0_21;
    goto sub_1647a;
  case 0x77:
    _DAT_00c00004 = unaff_D7;
    do {
      bVar11 = *unaff_A6;
      _DAT_00c00000 = unaff_D5w + (ushort)bVar11;
      unaff_D6w = unaff_D6w - 1;
      unaff_A6 = unaff_A6 + 1;
    } while (unaff_D6w != 0xffff);
    return (uint)(ushort)(unaff_D5w + (ushort)bVar11);
  case 0x7b:
    goto code_r0x00014482;
  case 0x7f:
LAB_00014486:
    if ((0 < (short)in_A0[0x19]) && (*(char *)(in_A0 + 0x18) != '\b')) {
code_r0x00014494:
      bVar31 = *(char *)(in_A0 + 0x18) == '\x06';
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
      *unaff_A4 = unaff_A2[5];
      unaff_A4[1] = unaff_A2[6];
      _DAT_ffffed82 = (short)unaff_A4 + 6;
      unaff_A4[2] = (unaff_A2[1] & 0xf8) * 0x10 + ((*unaff_A2 & 0x1f8) >> 2) | 0x4000;
      do {
        puVar25 = unaff_A2;
        unaff_A2 = puVar25 + 8;
        uVar5 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar5;
        if (uVar5 == 0xffff) {
          return uVar3;
        }
        bVar11 = *(byte *)((int)puVar25 + 0x1f);
        *(byte *)((int)puVar25 + 0x1f) = bVar11 & 0xfe;
      } while (((((bVar11 & 1) == 0) || (uVar5 = *unaff_A2, uVar5 == 0)) ||
               (uVar5 < (ushort)unaff_D2)) || (uVar6 <= uVar5));
      unaff_D2 = (uint)(ushort)(puVar25[0xc] * 4);
      _DAT_ffffed80 = _DAT_ffffed80 + 1;
      unaff_A4 = (ushort *)((undefined4 *)(int)_DAT_ffffed82 + 1);
      *(undefined4 *)(int)_DAT_ffffed82 =
           *(undefined4 *)
            ((short)(puVar25[0xc] * 4 + (ushort)*(byte *)(puVar25 + 0xf) * 0x10) + 0xff6600);
    } while( true );
  case 0x85:
  case 0x88:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
    *(undefined1 *)(in_A0 + (short)unaff_D6w * 4 + 9) =
         *(undefined1 *)(in_A0 + (short)unaff_D6w * 4 + 9);
    pcVar18 = (char *)0x14466;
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
    puVar25 = (ushort *)(*(short *)((short)(uVar5 * 2) + 0x8672) + 0x8672);
    for (piVar22 = (int *)&plc_fila; *piVar22 != 0; piVar22 = (int *)((int)piVar22 + 6)) {
    }
    uVar3 = (uint)*puVar25;
    if (-1 < (short)*puVar25) {
      do {
        puVar26 = puVar25 + 1;
        puVar25 = puVar25 + 3;
        puVar27 = (ushort *)(piVar22 + 1);
        *piVar22 = *(int *)puVar26;
        piVar22 = (int *)((int)piVar22 + 6);
        *puVar27 = *puVar25;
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
    goto code_r0x0001446e;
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
    *(char *)((int)in_A0 + 0x67) = *(char *)((int)in_A0 + 0x67) + '\x01';
    *(undefined1 *)(in_A0 + 0x34) = 10;
    uVar5 = 0x30;
    goto sub_1588a;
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
objeto_move:
    *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
    *(int *)(in_A0 + 10) = *(int *)(in_A0 + 0x10) + *(int *)(in_A0 + 10);
    *(uint *)(in_A0 + 0xc) = *(uint *)(in_A0 + 0x12) + *(int *)(in_A0 + 0xc);
    return *(uint *)(in_A0 + 0x12);
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xab:
    if (bVar31) {
      *(undefined1 *)(in_A0 + 0x18) = 1;
      uVar5 = 0;
      goto sub_1588a;
    }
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
      pbVar17 = &objetos;
      sVar13 = 0x1f;
      do {
        uVar3 = (uint)*pbVar17;
        if (((((*pbVar17 != 0) && ((pbVar17[1] & 1) == 0)) &&
             (bVar31 = *(short *)(pbVar17 + 0xe) == 0, !bVar31)) &&
            ((uVar3 = sub_09350(), pbVar17 = extraout_A1, bVar31 &&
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
        pbVar17 = pbVar17 + 0x80;
        sVar13 = sVar13 + -1;
      } while (sVar13 != -1);
      return uVar3;
    }
    *(undefined1 *)(in_A0 + 0x31) = 8;
    uVar5 = 0x1c;
sub_1588a:
    if (*(char *)(in_A0 + 0x30) != '\0') {
      uVar5 = uVar5 | 2;
    }
    iVar20 = *(int *)((short)((*(byte *)in_A0 - 0x55) * 4) + 0x158b4);
    in_A0[4] = uVar5;
    *(undefined1 *)(in_A0 + 5) = 0;
    iVar20 = *(short *)(iVar20 + (short)uVar5) + iVar20;
    puVar21 = (undefined1 *)(iVar20 + 1);
    *(undefined1 *)(in_A0 + 6) = *puVar21;
    *(undefined1 *)((int)in_A0 + 0xd) = *puVar21;
    uVar5 = *(ushort *)(iVar20 + 2);
    uVar3 = uVar5 & 0xffff7fff;
    puVar21 = puVar21 + (short)uVar3;
    if ((uVar5 & 0x8000) != 0) {
      puVar21 = puVar21 + 2;
    }
    *(undefined1 *)(in_A0 + 1) = *puVar21;
    *(undefined1 *)((int)in_A0 + 3) = puVar21[1];
    return uVar3;
  case 0xac:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xad:
    goto code_r0x000164a6;
  case 0xae:
    uVar3 = contato_testa();
    if (cVar15 == '\x03') {
      *(undefined1 *)(extraout_A1_05 + 0x7c) = 0;
    }
    if (uVar12 == 1) {
      *(undefined1 *)(extraout_A1_05 + 0x7d) = 1;
    }
    iVar20 = (int)*(short *)((int)extraout_A0_26 + 0x6e);
    if (*(char *)(iVar20 + 0x30) == '\x02') {
      sVar13 = *(short *)(iVar20 + 0x10);
      if ((*(byte *)(iVar20 + 9) & 2) == 0) {
        *(byte *)((int)extraout_A0_26 + 9) = *(byte *)((int)extraout_A0_26 + 9) & 0xfd;
        sVar13 = sVar13 + 0x14;
      }
      else {
        *(byte *)((int)extraout_A0_26 + 9) = *(byte *)((int)extraout_A0_26 + 9) | 2;
        sVar13 = sVar13 + -0x14;
      }
      *(short *)(extraout_A0_26 + 4) = sVar13;
      *(short *)(extraout_A0_26 + 5) = *(short *)(iVar20 + 0x14) + 4;
      if ((*(char *)(iVar20 + 10) == '\0') || (*(char *)(iVar20 + 10) == '\x15')) {
        sVar13 = -0x33;
      }
      else {
        sVar13 = -0x34;
      }
      uVar5 = *(short *)(iVar20 + 0x18) + sVar13;
      *(ushort *)(extraout_A0_26 + 6) = uVar5;
      return (uint)uVar5;
    }
    sVar13 = 0xf;
    puVar19 = extraout_A0_26;
    do {
      puVar23 = puVar19 + 1;
      *puVar19 = 0;
      puVar19 = puVar19 + 2;
      *puVar23 = 0;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    return uVar3;
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb9:
    *(byte *)((short)uVar6 + 0x43fa) = *(byte *)((short)uVar6 + 0x43fa) | 0xba;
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
        in_A0 = extraout_A0_25;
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
      iVar20 = (int)*(short *)((short)uVar5 + 0x2ef62);
      *(undefined1 *)(in_A0 + 6) = *(undefined1 *)(iVar20 + 0x2ef63);
      uVar3 = *(ushort *)(iVar20 + 0x2ef64) & 0xffff7fff;
      puVar21 = (undefined1 *)(iVar20 + 0x2ef63 + (int)(short)uVar3);
      if ((*(ushort *)(iVar20 + 0x2ef64) & 0x8000) != 0) {
        puVar21 = puVar21 + 2;
      }
      *(undefined1 *)(in_A0 + 1) = *puVar21;
      *(undefined1 *)((int)in_A0 + 3) = puVar21[1];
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
chefe_move:
    *(int *)(puVar25 + 8) = *(int *)(puVar25 + 0xe) + *(int *)(puVar25 + 8);
    uVar3 = *(int *)(puVar25 + 10) + *(int *)(puVar25 + 0x10);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(puVar25 + 10) = uVar3;
    uVar3 = *(int *)(puVar25 + 0xc) + *(int *)(puVar25 + 0x12);
    if (*(uint *)(puVar25 + 0x26) < uVar3) {
      uVar3 = *(uint *)(puVar25 + 0x26);
    }
    *(uint *)(puVar25 + 0xc) = uVar3;
    return uVar3;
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
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x2a] = 0x1e;
    *(undefined1 *)((int)in_A0 + 0x5b) = 3;
    return uVar5 | 0xe;
  case 200:
    *(byte *)(unaff_A2 + uVar3 * 2 + 0x14) = *(byte *)(unaff_A2 + uVar3 * 2 + 0x14) | 0xd2;
code_r0x0001448e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
  case 0xec:
    if (!bVar31) {
      uVar5 = uVar5 + 2;
    }
    goto sub_17a2e;
  case 0xd5:
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    uVar3 = 1;
    bVar32 = SBORROW1(cRam00014466,'\f');
    bVar30 = (char)(cRam00014466 + -0xc) < '\0';
    bVar31 = false;
    if (cRam00014466 == '\f') {
      *(undefined1 *)(in_A0 + 0x18) = 0xf;
      return uVar3;
    }
code_r0x000155e6:
    if (bVar31 || bVar32 != bVar30) {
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
code_r0x0001446e:
    *(int *)(in_A0 + 0x664) = *(int *)(in_A0 + 0x664) + 0x776089e;
    *(char *)((int)unaff_A4 + -1) = *(char *)((int)unaff_A4 + -1) + -10;
code_r0x0001447e:
code_r0x00014482:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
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
    *(undefined1 *)in_A0 = *(undefined1 *)((short)uVar6 * 8 + 0x14466);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
    halt_unimplemented();
  case 0xe8:
    saindo_da_fase = 1;
    puVar19 = (undefined4 *)(int)(short)in_A0[0x28];
    *puVar19 = in_D1;
    puVar19[1] = in_D1;
    puVar19[2] = in_D1;
    puVar19[3] = in_D1;
    puVar19[4] = in_D1;
    puVar19[5] = in_D1;
    puVar19[6] = in_D1;
    puVar19[7] = in_D1;
    puVar19[8] = in_D1;
    puVar19[9] = in_D1;
    puVar19[10] = in_D1;
    puVar19[0xb] = in_D1;
    puVar19[0xc] = in_D1;
    puVar19[0xd] = in_D1;
    puVar19[0xe] = in_D1;
    puVar19[0xf] = in_D1;
    puVar19[0x10] = in_D1;
    puVar19[0x11] = in_D1;
    puVar19[0x12] = in_D1;
    puVar19[0x13] = in_D1;
    puVar19[0x14] = in_D1;
    puVar19[0x15] = in_D1;
    puVar19[0x16] = in_D1;
    puVar19[0x17] = in_D1;
    puVar19[0x18] = in_D1;
    puVar19[0x19] = in_D1;
    puVar19[0x1a] = in_D1;
    puVar19[0x1b] = in_D1;
    puVar19[0x1c] = in_D1;
    puVar19[0x1d] = in_D1;
    puVar19[0x1e] = in_D1;
    puVar19[0x1f] = in_D1;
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
    uVar5 = extraout_A0_17[0x28];
    pbVar17 = (byte *)((short)uVar5 + 9);
    *pbVar17 = *pbVar17 & 0xfd;
    in_A0 = extraout_A0_17;
    if ((*(byte *)((int)extraout_A0_17 + 9) & 2) != 0) {
      pbVar17 = (byte *)((short)uVar5 + 9);
      *pbVar17 = *pbVar17 | 2;
    }
LAB_00015332:
    iVar20 = (int)(short)in_A0[0x28];
    *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(in_A0 + 8);
    *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(in_A0 + 10);
    *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(in_A0 + 0xc);
    *(short *)(iVar20 + 0x10) = sRam0003505c + *(short *)(iVar20 + 0x10);
    *(short *)(iVar20 + 0x18) = sRam0003505e + *(short *)(iVar20 + 0x18);
    return 8;
  case 0xfd:
    bcdAdjust((cVar15 - (char)unaff_D2) - CARRY2(uVar14,uVar14));
    _DAT_00a11100 = 0;
    sub_19800();
    puVar25 = (ushort *)0xffffeb20;
    puVar26 = (ushort *)0xffffece0;
    while (uVar5 = *puVar26, uVar5 != 0) {
      *puVar26 = 0;
      uVar14 = puVar26[1];
      puVar27 = puVar26 + 2;
      do {
        *extraout_A0_27 = uVar5;
        *extraout_A0_27 = 3;
        puVar26 = puVar27 + 2;
        *extraout_A1_07 = *(undefined4 *)puVar27;
        uVar5 = uVar5 + 0x80 & 0xefff;
        uVar14 = uVar14 - 1;
        puVar27 = puVar26;
      } while (uVar14 != 0xffff);
    }
    while( true ) {
      uVar5 = *puVar25;
      if (uVar5 == 0) {
        return 0;
      }
      *puVar25 = 0;
      uVar14 = puVar25[1];
      if (uVar14 == 0) break;
      puVar26 = puVar25 + 0x42;
      puVar27 = puVar25;
      do {
        puVar27 = puVar27 + 2;
        *extraout_A0_27 = uVar5;
        *extraout_A0_27 = 3;
        *extraout_A1_07 = *(undefined4 *)puVar27;
        *extraout_A0_27 = uVar5 + 0x80;
        *extraout_A0_27 = 3;
        puVar25 = puVar26 + 2;
        *extraout_A1_07 = *(undefined4 *)puVar26;
        uVar5 = uVar5 + 4 & 0xff7f;
        uVar14 = uVar14 - 1;
        puVar26 = puVar25;
      } while (uVar14 != 0xffff);
    }
    return (uint)uVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00012b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)(iVar20 + *(short *)(iVar20 + (short)((ushort)*(byte *)((int)in_A0 + 0x5b) * 2))
                    ))();
  return uVar3;
code_r0x0001449a:
  if ((bVar31) || (*(char *)(in_A0 + 0x18) == '\v')) goto estado_despacha_rel_A;
  pcVar18 = &jogador2;
code_r0x000144a8:
  unaff_D7 = 0x1f;
  do {
    pcVar18 = pcVar18 + 0x80;
    if (*pcVar18 == '0') {
code_r0x000144b6:
      bVar31 = pcVar18 == (char *)(int)(short)in_A0;
code_r0x000144b8:
      if (!bVar31) {
code_r0x000144ba:
        if (pcVar18[0x30] == '\x06') break;
        DAT_fffffa53 = DAT_fffffa53 | 1;
      }
    }
    sVar13 = (short)unaff_D7 + -1;
    unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),sVar13);
  } while (sVar13 != -1);
  *(undefined1 *)((int)in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x18) = 6;
  sub_15604();
  in_D1 = extraout_D1_00;
  in_A0 = extraout_A0_06;
  goto sub_14436;
code_r0x0001988e:
  while( true ) {
    kosinski();
    sVar13 = 0x96;
    do {
      sub_10496();
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    puVar19 = (undefined4 *)&stack0x00000008;
    in_stack_00000002 = in_stack_00000002 + -1;
    if (in_stack_00000002 == -1) break;
    _DAT_00c00004 = *param_1;
    param_1 = param_1 + 2;
  }
  uVar24 = 2;
  iVar20 = 0x199aa;
  do {
    puVar19[-1] = iVar20 + 4;
    puVar19[-2] = param_1 + 1;
    register0x0000003c = (BADSPACEBASE *)(puVar19 + -3);
    *(undefined4 *)register0x0000003c = uVar24;
    bVar31 = (short)uVar24 == 0;
code_r0x000198ce:
    if (bVar31) {
      *(code **)((int)register0x0000003c + -4) = sub_198de;
      kosinski();
    }
    else {
      *(undefined4 *)((int)register0x0000003c + -4) = 0x198d6;
      enigma();
    }
    param_1 = *(undefined4 **)((int)register0x0000003c + 4);
    iVar20 = *(int *)((int)register0x0000003c + 8);
    puVar19 = (undefined4 *)((int)register0x0000003c + 0xc);
    sVar13 = (short)*(undefined4 *)register0x0000003c + -1;
    uVar24 = CONCAT22((short)((uint)*(undefined4 *)register0x0000003c >> 0x10),sVar13);
  } while (sVar13 != -1);
  pbVar17 = (byte *)(param_1 + 1);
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
  puVar21 = &camera_B;
  uVar24 = 0xff2000;
  puVar19 = (undefined4 *)0xffffeb20;
  if (sRamffffe142 != 2) {
    uVar8 = CONCAT22((short)(unaff_D2 >> 0x10),uRamffffe144);
    puVar16 = &camera_B;
    uVar10 = _DAT_ffffe10e;
    do {
      unaff_D3 = CONCAT22((short)((uint)unaff_D3 >> 0x10),*(undefined2 *)(puVar16 + 0x46));
      do {
        *(undefined4 **)((int)register0x0000003c + 8) = puVar19;
        *(undefined4 *)((int)register0x0000003c + 4) = uVar24;
        *(undefined1 **)register0x0000003c = puVar21;
        *(undefined1 **)((int)register0x0000003c + -4) = puVar16;
        *(undefined4 *)((int)register0x0000003c + -8) = uVar10;
        *(undefined4 *)((int)register0x0000003c + -0xc) = unaff_D3;
        *(undefined4 *)((int)register0x0000003c + -0x10) = uVar8;
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b2a;
        mapa_calcula_endereco();
        *(short *)puVar19 = (short)uVar8;
        iVar20 = *(int *)(extraout_A1_08 + 0x32);
        sVar13 = 0x1f;
        *(undefined2 *)((int)puVar19 + 2) = 0x1f;
        pbVar29 = pbVar17;
        do {
          pbVar17 = pbVar29 + 1;
          bVar11 = *pbVar29;
          puVar19[1] = *(undefined4 *)(iVar20 + (short)((ushort)bVar11 << 3));
          puVar19[0x21] = *(undefined4 *)(iVar20 + 4 + (int)(short)((ushort)bVar11 << 3));
          sVar13 = sVar13 + -1;
          pbVar29 = pbVar17;
          puVar19 = puVar19 + 1;
        } while (sVar13 != -1);
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b58;
        uVar3 = scroll_envia();
        uVar8 = *(undefined4 *)((int)register0x0000003c + -0x10);
        uVar9 = *(undefined4 *)((int)register0x0000003c + -0xc);
        uVar10 = *(undefined4 *)((int)register0x0000003c + -8);
        puVar16 = *(undefined1 **)((int)register0x0000003c + -4);
        puVar21 = *(undefined1 **)register0x0000003c;
        uVar24 = *(undefined4 *)((int)register0x0000003c + 4);
        puVar19 = *(undefined4 **)((int)register0x0000003c + 8);
        *(short *)(puVar21 + 0xe) = *(short *)(puVar21 + 0xe) + 0x10;
        sVar13 = (short)uVar9 + -1;
        unaff_D3 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar13);
      } while (sVar13 != -1);
      puVar16 = puVar16 + 0x12;
      sVar13 = (short)uVar8 + -1;
      uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar13);
    } while (sVar13 != -1);
    *(undefined4 *)(puVar21 + 0xe) = uVar10;
    return uVar3;
  }
  uVar8 = 0xf;
  uVar10 = _DAT_ffffe10e;
  do {
    *(undefined4 **)((int)register0x0000003c + 8) = puVar19;
    *(undefined4 *)((int)register0x0000003c + 4) = uVar24;
    *(undefined1 **)register0x0000003c = puVar21;
    *(undefined4 *)((int)register0x0000003c + -4) = uVar10;
    *(undefined4 *)((int)register0x0000003c + -8) = uVar8;
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19b96;
    mapa_calcula_endereco();
    *(short *)puVar19 = (short)uVar8;
    iVar20 = *(int *)(extraout_A1_09 + 0x32);
    sVar13 = 0x1f;
    *(undefined2 *)((int)puVar19 + 2) = 0x1f;
    pbVar29 = pbVar17;
    do {
      pbVar17 = pbVar29 + 1;
      bVar11 = *pbVar29;
      puVar19[1] = *(undefined4 *)(iVar20 + (short)((ushort)bVar11 << 3));
      puVar19[0x21] = *(undefined4 *)(iVar20 + 4 + (int)(short)((ushort)bVar11 << 3));
      sVar13 = sVar13 + -1;
      pbVar29 = pbVar17;
      puVar19 = puVar19 + 1;
    } while (sVar13 != -1);
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19bc4;
    uVar3 = scroll_envia();
    uVar8 = *(undefined4 *)((int)register0x0000003c + -8);
    uVar10 = *(undefined4 *)((int)register0x0000003c + -4);
    puVar21 = *(undefined1 **)register0x0000003c;
    uVar24 = *(undefined4 *)((int)register0x0000003c + 4);
    puVar19 = *(undefined4 **)((int)register0x0000003c + 8);
    *(short *)(puVar21 + 0xe) = *(short *)(puVar21 + 0xe) + 0x10;
    sVar13 = (short)uVar8 + -1;
    uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar13);
  } while (sVar13 != -1);
  *(undefined4 *)(puVar21 + 0xe) = uVar10;
  return uVar3;
}

/* 0x14436  */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001446c) overlaps instruction at (ram,0x0001446a)
    */
/* WARNING: Removing unreachable block (ram,0x0001178a) */
uint sub_14436(undefined4 *param_1)

{
  short sVar1;
  uint uVar2;
  ushort uVar5;
  ushort uVar6;
  uint uVar3;
  uint uVar4;
  char extraout_D1b;
  undefined4 in_D1;
  undefined4 extraout_D1;
  undefined4 extraout_D1_00;
  short sVar7;
  ushort extraout_D1w;
  uint unaff_D2;
  undefined4 uVar8;
  undefined4 unaff_D3;
  undefined4 uVar9;
  uint unaff_D4;
  short unaff_D5w;
  ushort unaff_D6w;
  byte bVar11;
  undefined4 uVar10;
  ushort uVar12;
  uint unaff_D7;
  short sVar13;
  ushort uVar14;
  int extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  ushort *in_A0;
  ushort *extraout_A0_05;
  ushort *extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  undefined2 extraout_A0w;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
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
  int extraout_A0_24;
  ushort *extraout_A0_25;
  undefined4 *extraout_A0_26;
  ushort *extraout_A0_27;
  undefined1 *puVar16;
  byte *pbVar17;
  byte *extraout_A1;
  int extraout_A1_00;
  undefined1 *extraout_A1_01;
  int extraout_A1_02;
  char *pcVar18;
  char *extraout_A1_03;
  undefined1 *extraout_A1_04;
  undefined4 *puVar19;
  int iVar20;
  int extraout_A1_05;
  undefined1 *puVar21;
  ushort *extraout_A1_06;
  undefined4 *extraout_A1_07;
  int extraout_A1_08;
  int extraout_A1_09;
  int *piVar22;
  ushort *unaff_A2;
  undefined4 *puVar23;
  undefined4 uVar24;
  ushort *unaff_A3;
  ushort *puVar25;
  ushort *unaff_A4;
  ushort *puVar26;
  ushort *puVar27;
  short *psVar28;
  byte *pbVar29;
  byte *unaff_A6;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  short in_stack_00000002;
  char cVar15;
  
code_r0x00014436:
  if (*(char *)(in_A0 + 0x18) == '\b') {
    *(undefined1 *)((short)in_A0[0x2e] + 0x44) = 1;
  }
  if (*(char *)(in_A0 + 0x18) != '\0') {
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x18) = 6;
    sub_15604();
    in_D1 = extraout_D1;
    in_A0 = extraout_A0_05;
  }
estado_despacha_rel_A:
  pcVar18 = (char *)0x14466;
  uVar14 = (ushort)*(byte *)(in_A0 + 0x18);
  uVar5 = *(ushort *)((short)(uVar14 * 2) + 0x14466);
  uVar3 = (uint)uVar5;
  bVar31 = uVar5 == 0;
  uVar6 = (ushort)in_D1;
  cVar15 = (char)unaff_D7;
  uVar12 = (ushort)unaff_D7;
  puVar25 = in_A0;
  switch(*(byte *)(in_A0 + 0x18)) {
  case 0:
    DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  case 0x23:
  case 0xb7:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 8;
    objeto_acha_livre();
    *extraout_A1_03 = '1';
    *(short *)(extraout_A0_07 + 0x50) = (short)extraout_A1_03;
    extraout_A1_03[4] = '\0';
    extraout_A1_03[5] = '\x03';
    extraout_A1_03[6] = 'K';
    extraout_A1_03[7] = -0x6c;
    extraout_A1_03[1] = extraout_A1_03[1] | 0x40;
    bVar31 = (*(byte *)(extraout_A0_07 + 1) & 0x10) == 0;
    pcVar18 = extraout_A1_03;
code_r0x00014510:
    if (!bVar31) {
      pcVar18[1] = pcVar18[1] | 0x10;
    }
    sub_145c4();
    if ((*(char *)(extraout_A0_08 + 0x41) != '\0') && ((*(byte *)(extraout_A0_08 + 0x40) & 1) == 0))
    {
      objeto_acha_livre();
      *extraout_A1_04 = 0x39;
      *(undefined2 *)(extraout_A1_04 + 0x50) = extraout_A0w;
    }
    sub_1456a();
    *(undefined1 *)(extraout_A0_09 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_09 + 0x30) = 1;
    *(undefined4 *)(extraout_A0_09 + 4) = 0x34b94;
    chefe_escolhe_alvo();
    *(undefined4 *)(extraout_A0_10 + 0x1c) = 0x40000;
    *(undefined4 *)(extraout_A0_10 + 0x20) = 0x30000;
    sub_1573c();
    *(undefined4 *)(extraout_A0_20 + 0x20) = 0x60000;
    *(undefined4 *)(extraout_A0_20 + 0x1c) = 0x60000;
code_r0x0001566e:
    distancia_ao_alvo();
    unaff_D7 = unaff_D7 >> 0x10;
    uVar5 = extraout_A0_18[0xe];
    in_A0 = extraout_A0_18;
    unaff_D6w = uVar12;
code_r0x0001567a:
    uVar14 = in_A0[0x10];
    uVar3 = (uint)(unaff_D6w ^ uVar5);
    if (((unaff_D6w ^ uVar5) & 0x8000) != 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      uVar3 = sub_156e0();
      in_A0 = extraout_A0_19;
      uVar14 = extraout_D1w;
    }
    if ((((ushort)unaff_D7 ^ uVar14) & 0x8000) != 0) {
      *(int *)(in_A0 + 0x10) = -*(int *)(in_A0 + 0x10);
    }
    return uVar3;
  case 1:
    iVar20 = 0x145f4;
    break;
  case 2:
    uVar3 = sub_154e0();
    if (uVar12 != 0) {
      return uVar3;
    }
    sVar13 = *(short *)(extraout_A0_11 + 0x54) + -1;
    *(short *)(extraout_A0_11 + 0x54) = sVar13;
    if (sVar13 == 0) {
      if ((*(byte *)(extraout_A0_11 + 0x40) & 0xf) != 0) {
        uVar3 = sub_12a78();
        if ((unaff_D7 & 1) != 0) {
          *(undefined1 *)(extraout_A0_14 + 0x5b) = 0;
          *(undefined1 *)(extraout_A0_14 + 0x30) = 1;
          return uVar3;
        }
        *(undefined1 *)(extraout_A0_14 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_14 + 0x30) = 7;
        return uVar3;
      }
      uVar3 = sub_12a78();
      if ((unaff_D7 & 1) != 0) {
        *(undefined1 *)(extraout_A0_12 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_12 + 0x30) = 1;
        return uVar3;
      }
      sVar13 = (short)uVar3;
      iVar20 = extraout_A0_12;
      if (((sVar13 < 0x71) && (bVar31 = sVar13 == 0x50, 0x50 < sVar13)) &&
         (uVar3 = esta_na_tela(), iVar20 = extraout_A0_13, !bVar31)) {
        *(undefined1 *)(extraout_A0_13 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_13 + 0x30) = 3;
        return uVar3;
      }
      *(undefined1 *)(iVar20 + 0x5b) = 0;
      *(undefined1 *)(iVar20 + 0x30) = 7;
      return uVar3;
    }
  case 0x8d:
    goto code_r0x0001566e;
  case 3:
    iVar20 = 0x146f8;
    break;
  case 4:
    in_A0[0x2a] = 10;
    in_A0[0x2f] = 1;
    sub_1572a();
    uVar3 = sub_15704();
    *(undefined1 *)(extraout_A0_15 + 0x30) = 5;
    pbVar17 = (byte *)(*(short *)(extraout_A0_15 + 0x50) + 1);
    *pbVar17 = *pbVar17 | 1;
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
    iVar20 = 0x14b16;
    break;
  case 7:
    iVar20 = 0x14be4;
    break;
  case 8:
    if (('\x01' < *(char *)((short)in_A0[0x2e] + 0x30)) &&
       (*(char *)((short)in_A0[0x2e] + 0x30) != 'x')) goto code_r0x00014d1e;
    goto LAB_00014d22;
  case 9:
    iVar20 = 0x15136;
    break;
  case 10:
    iVar20 = 0x14a92;
    break;
  case 0xb:
    iVar20 = 0x14864;
    break;
  case 0xc:
    iVar20 = 0x1526e;
    break;
  case 0xd:
    iVar20 = 0x14eaa;
    break;
  case 0xe:
    iVar20 = 0x14f4e;
    break;
  case 0xf:
    iVar20 = 0x147c8;
    break;
  case 0x10:
    if ((!bVar31) && (DAT_fffffa12 = DAT_fffffa12 + -1, DAT_fffffa12 == '\0')) {
      DAT_fffffa12 = DAT_fffffa13;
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
    goto objeto_move;
  case 0x14:
  case 0x41:
    goto code_r0x0001446e;
  case 0x15:
  case 0x19:
  case 0x1d:
  case 0x25:
  case 0x2c:
  case 0x38:
  case 0x71:
  case 0xb3:
  case 0xf6:
    bVar11 = (byte)unaff_D6w;
    unaff_D6w = unaff_D6w | 0x30;
    bVar31 = (bVar11 | 0x30) == 0;
    goto code_r0x0001449a;
  case 0x16:
    iVar20 = CONCAT31((int3)(unaff_D2 >> 8),*(char *)((int)unaff_A4 + -0x1ff5) + (char)unaff_D2);
    if (iVar20 < *(char *)(uint)*(byte *)unaff_A4 || ((char *)(uint)*(byte *)unaff_A4)[1] < iVar20)
    {
      __m68k_trap(6);
    }
    puVar19 = (undefined4 *)((uint)unaff_A2 & 0xfffffff0);
    *puVar19 = uRam00cc3400;
    puVar19[1] = uRam00cc3404;
    puVar19[2] = uRam00cc3408;
    puVar19[3] = uRam00cc340c;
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
    bVar11 = *unaff_A6;
    uVar5 = (bVar11 >> 4) + 0x47db;
    *extraout_A1_06 = uVar5;
    *extraout_A1_06 = (bVar11 & 0xf) + 0x47db;
    return (uint)uVar5;
  case 0x20:
    bVar31 = (byte)((byte)in_D1 | 9) == 0;
    if (!bVar31) {
      in_A0[0x2a] = 0xfff8;
    }
    uVar3 = contato_testa();
    in_A0 = extraout_A0_01;
    if (bVar31) {
LAB_0000fd16:
      if (jogadores_ativos == 0) goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_01 + 0x31) = *(byte *)((int)extraout_A0_01 + 0x31) & 0xfb;
    }
    else {
      if (cVar15 != '\x02') {
        *(undefined1 *)(extraout_A1_00 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_00 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
      bVar11 = *(byte *)((int)extraout_A0_01 + 0x31);
      *(byte *)((int)extraout_A0_01 + 0x31) = bVar11 | 4;
      if ((bVar11 & 4) == 0) {
        sub_00e46();
        *extraout_A1_01 = 0x28;
        if (_fase == 4) {
          extraout_A1_01[1] = extraout_A1_01[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_01 + 0x42) = *(undefined2 *)(extraout_A0_03 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_02 + 4) = *(undefined4 *)(extraout_A0_04 + 4);
        *(undefined2 *)(extraout_A1_02 + 0xe) = *(undefined2 *)(extraout_A0_04 + 0xe);
        *(undefined2 *)(extraout_A1_02 + 8) = *(undefined2 *)(extraout_A0_04 + 8);
        *(undefined2 *)(extraout_A1_02 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_02 + 0x24) = 0xfffa0000;
        uVar3 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_04 + 0x42) + 9) & 2) == 0) {
          uVar3 = 0xfffffffc;
        }
        *(short *)(extraout_A1_02 + 0x1c) = (short)uVar3;
        return uVar3;
      }
    }
    pcVar18 = (char *)(int)(short)extraout_A0_01[0x21];
    if (*pcVar18 != '\'') {
      sVar13 = 0x1f;
      puVar25 = extraout_A0_01;
      do {
        puVar25[0] = 0;
        puVar25[1] = 0;
        sVar13 = sVar13 + -1;
        puVar25 = puVar25 + 2;
      } while (sVar13 != -1);
      return 0;
    }
    extraout_A0_01[10] = *(ushort *)(pcVar18 + 0x14);
    extraout_A0_01[10] = extraout_A0_01[10] + 8;
    extraout_A0_01[8] = *(ushort *)(pcVar18 + 0x10);
    *(int *)(extraout_A0_01 + 8) = *(int *)(extraout_A0_01 + 0x2a) + *(int *)(extraout_A0_01 + 8);
    *(int *)(extraout_A0_01 + 0x2a) =
         *(int *)(extraout_A0_01 + 0xe) + *(int *)(extraout_A0_01 + 0x2a);
    if ((*(byte *)((int)extraout_A0_01 + 0x31) & 2) != 0) goto LAB_0000fd88;
    uVar3 = gravidade_e_chao();
    in_A0 = extraout_A0_02;
    if (extraout_A0_02[0xc] < 0x80) {
      return uVar3;
    }
  case 0xb1:
    pcVar18 = (char *)(int)(short)in_A0[0x21];
    if ((*(short *)(pcVar18 + 8) != 0) && (*(short *)(pcVar18 + 8) != 2)) {
LAB_0000fe3e:
      in_A0[0x18] = 0x300;
      return uVar3;
    }
    *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
    in_A0[0xe] = 4;
    in_A0[0xf] = 0;
LAB_0000fd88:
    sVar13 = 0x18;
    if ((pcVar18[9] & 2U) != 0) {
      sVar13 = -8;
    }
    uVar5 = sVar13 + *(short *)(pcVar18 + 0x10);
    if ((short)uVar5 <= (short)in_A0[8]) {
      if (pcVar18[0x30] == '\v') {
        bVar11 = pcVar18[0x31];
        pcVar18[0x31] = bVar11 | 4;
        if ((bVar11 & 4) == 0) {
          in_A0[0x18] = 0x200;
          return (uint)uVar5;
        }
        pcVar18[0x31] = pcVar18[0x31] | 8;
        in_A0[8] = *(ushort *)(pcVar18 + 0x10);
        uVar3 = 0xfffffff1;
        if ((pcVar18[9] & 2U) != 0) {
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
    psVar28 = (short *)0xff6012;
    sVar13 = 2;
    pbVar17 = (byte *)0xffffff09;
    do {
      puVar25 = (ushort *)(psVar28 + 1);
      *psVar28 = (*pbVar17 >> 4) + 0x7db;
      uVar5 = (*pbVar17 & 0xf) + 0x7db;
      psVar28 = psVar28 + 2;
      *puVar25 = uVar5;
      sVar13 = sVar13 + -1;
      pbVar17 = pbVar17 + 1;
    } while (sVar13 != -1);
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
    if (bVar31) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      in_A0[6] = 0x202;
      *(undefined1 *)((int)in_A0 + 0x51) = 2;
      *(undefined1 *)(in_A0 + 0x28) = 0x30;
      *(undefined1 *)(in_A0 + 0x2a) = 0x50;
    }
    bVar31 = 0x7fff < uVar5;
    uVar3 = sub_0f7c0();
    if (!bVar31) {
      iVar20 = extraout_A0;
      if ((*(byte *)(extraout_A0 + 0x31) & 2) == 0) {
        cVar15 = *(char *)(extraout_A0 + 0x54) + -1;
        *(char *)(extraout_A0 + 0x54) = cVar15;
        if (cVar15 == '\0') goto LAB_0000f7b4;
        if ((*(byte *)(extraout_A0 + 0x31) & 8) == 0) {
          return uVar3;
        }
        *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) | 2;
        uVar3 = anim_define_virado_ao_alvo();
        *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) & 0xfb;
        iVar20 = extraout_A0_00;
      }
      if ((*(byte *)(iVar20 + 0x31) & 0x10) == 0) {
        cVar15 = *(char *)(iVar20 + 0x50) + -1;
        *(char *)(iVar20 + 0x50) = cVar15;
        if (cVar15 == '\0') {
LAB_0000f7b4:
          *(undefined2 *)(iVar20 + 0x30) = 0x100;
          *(undefined1 *)(iVar20 + 0x52) = 0;
          return uVar3;
        }
      }
      else {
        *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) | 4;
        if (*(char *)(iVar20 + 10) == '\x03') {
          cVar15 = *(char *)(iVar20 + 0x51) + -1;
          *(char *)(iVar20 + 0x51) = cVar15;
          if (cVar15 == '\0') goto LAB_0000f7b4;
          *(byte *)(iVar20 + 0x31) = *(byte *)(iVar20 + 0x31) & 0xef;
          *(undefined1 *)(iVar20 + 10) = 0;
          *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) & 0xfb;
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
    iVar20 = (int)(short)in_A0[0x28];
    *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) | 1;
    *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) & 0xfb;
    *(undefined1 *)(iVar20 + 0x30) = 4;
    *(ushort *)(iVar20 + 0x58) = in_A0[0x2c];
    sub_1569c();
    *(char *)(extraout_A0_16 + 0x5b) = *(char *)(extraout_A0_16 + 0x5b) + '\x01';
    iVar20 = (int)*(short *)(extraout_A0_16 + 0x5c);
    *(undefined1 *)(iVar20 + 0x7c) = 1;
    *(undefined1 *)(iVar20 + 0x7d) = 2;
    *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(extraout_A0_16 + 0x10);
    *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(extraout_A0_16 + 0x14);
    *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(extraout_A0_16 + 0x18);
    *(ushort *)(extraout_A0_16 + 0x54) =
         (ushort)*(byte *)((short)(ushort)*(byte *)(extraout_A0_16 + 0x5a) + 0x14e8e);
    sVar13 = *(short *)(extraout_A0_16 + 0x5c);
    uVar5 = (ushort)*(byte *)(extraout_A0_16 + 0x5a) * 2;
    sVar7 = *(short *)((short)uVar5 + 0x14e92);
    sVar1 = *(short *)((short)uVar5 + 0x14e9a);
    if (-1 < *(short *)(extraout_A0_16 + 0x58)) {
      sVar7 = -sVar7;
    }
    psVar28 = (short *)(sVar13 + 0x10);
    *psVar28 = sVar7 + *psVar28;
    psVar28 = (short *)(sVar13 + 0x18);
    *psVar28 = sVar1 + *psVar28;
    return (uint)uVar5;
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
    bVar32 = false;
    bVar11 = (byte)uVar5 | 0x16;
    uVar3 = uVar5 | 0x16;
    bVar30 = (int)((uint)bVar11 << 0x18) < 0;
    bVar31 = bVar11 == 0;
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
    iVar20 = 0x14d2a;
    break;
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
    puVar25 = unaff_A4 + 1;
    *unaff_A4 = *unaff_A4 | 0x3429;
    *(byte *)puVar25 = *(byte *)puVar25 | 0x68;
    *(byte *)puVar25 = *(byte *)puVar25 | 2;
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
    puVar25 = (ushort *)((int)in_A0 + 1);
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
            *(undefined4 *)(extraout_A0_24 + 0x1c) = 0xfffd0000;
            *(undefined4 *)(extraout_A0_24 + 0x24) = 0xfffd0000;
            som_toca();
            puVar25 = extraout_A0_23;
            if ((*(byte *)((int)extraout_A0_23 + 9) & 2) != 0) {
              *(int *)(extraout_A0_23 + 0xe) = -*(int *)(extraout_A0_23 + 0xe);
            }
          }
        }
      }
      else {
        *(short *)((int)in_A0 + 0x25) = *(short *)((int)in_A0 + 0x25) + 2;
      }
    }
    cVar15 = *(char *)(puVar25 + 0x31) + -1;
    *(char *)(puVar25 + 0x31) = cVar15;
    if (cVar15 != '\0') goto chefe_move;
    uVar3 = sub_095e8();
    in_A0 = extraout_A0_22;
    goto sub_1647a;
  case 0x4c:
  case 0x73:
  case 0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
  case 0x74:
    if ((((!bVar31) || (uVar4 = 0, uVar3 = _DAT_ffffb8ac, (jogadores_ativos & 2) != 0)) &&
        ((uVar4 = uVar3 - 0x780000, uVar2 = uVar4, uVar3 < 0x780000 ||
         (uVar2 = uVar3 - 0xa80000, 0xa7ffff < uVar3)))) &&
       ((uVar4 = uVar2, uVar3 = 0xfffc0000, (int)uVar4 < -0x40000 ||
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
    *unaff_A4 = *unaff_A4 | 0x4e75;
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
    sVar13 = 0x10;
    if ((bRam0001446f & 2) != 0) {
      sVar13 = -0x10;
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
    }
    in_A0[0xe] = 0;
    in_A0[8] = sVar13 + in_A0[8];
    cVar15 = *(char *)(in_A0 + 0x31) + -1;
    *(char *)(in_A0 + 0x31) = cVar15;
    if (cVar15 != '\0') goto chefe_move;
    uVar3 = sub_095e8();
    in_A0 = extraout_A0_21;
    goto sub_1647a;
  case 0x77:
    _DAT_00c00004 = unaff_D7;
    do {
      bVar11 = *unaff_A6;
      _DAT_00c00000 = unaff_D5w + (ushort)bVar11;
      unaff_D6w = unaff_D6w - 1;
      unaff_A6 = unaff_A6 + 1;
    } while (unaff_D6w != 0xffff);
    return (uint)(ushort)(unaff_D5w + (ushort)bVar11);
  case 0x7b:
    goto code_r0x00014482;
  case 0x7f:
    if ((0 < (short)in_A0[0x19]) && (*(char *)(in_A0 + 0x18) != '\b')) {
code_r0x00014494:
      bVar31 = *(char *)(in_A0 + 0x18) == '\x06';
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
      *unaff_A4 = unaff_A2[5];
      unaff_A4[1] = unaff_A2[6];
      _DAT_ffffed82 = (short)unaff_A4 + 6;
      unaff_A4[2] = (unaff_A2[1] & 0xf8) * 0x10 + ((*unaff_A2 & 0x1f8) >> 2) | 0x4000;
      do {
        puVar25 = unaff_A2;
        unaff_A2 = puVar25 + 8;
        uVar5 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar5;
        if (uVar5 == 0xffff) {
          return uVar3;
        }
        bVar11 = *(byte *)((int)puVar25 + 0x1f);
        *(byte *)((int)puVar25 + 0x1f) = bVar11 & 0xfe;
      } while (((((bVar11 & 1) == 0) || (uVar5 = *unaff_A2, uVar5 == 0)) ||
               (uVar5 < (ushort)unaff_D2)) || (uVar6 <= uVar5));
      unaff_D2 = (uint)(ushort)(puVar25[0xc] * 4);
      _DAT_ffffed80 = _DAT_ffffed80 + 1;
      unaff_A4 = (ushort *)((undefined4 *)(int)_DAT_ffffed82 + 1);
      *(undefined4 *)(int)_DAT_ffffed82 =
           *(undefined4 *)
            ((short)(puVar25[0xc] * 4 + (ushort)*(byte *)(puVar25 + 0xf) * 0x10) + 0xff6600);
    } while( true );
  case 0x85:
  case 0x88:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
    *(undefined1 *)(in_A0 + (short)unaff_D6w * 4 + 9) =
         *(undefined1 *)(in_A0 + (short)unaff_D6w * 4 + 9);
    pcVar18 = (char *)0x14466;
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
    puVar25 = (ushort *)(*(short *)((short)(uVar5 * 2) + 0x8672) + 0x8672);
    for (piVar22 = (int *)&plc_fila; *piVar22 != 0; piVar22 = (int *)((int)piVar22 + 6)) {
    }
    uVar3 = (uint)*puVar25;
    if (-1 < (short)*puVar25) {
      do {
        puVar26 = puVar25 + 1;
        puVar25 = puVar25 + 3;
        puVar27 = (ushort *)(piVar22 + 1);
        *piVar22 = *(int *)puVar26;
        piVar22 = (int *)((int)piVar22 + 6);
        *puVar27 = *puVar25;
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
    goto code_r0x0001446e;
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
    *(char *)((int)in_A0 + 0x67) = *(char *)((int)in_A0 + 0x67) + '\x01';
    *(undefined1 *)(in_A0 + 0x34) = 10;
    uVar5 = 0x30;
    goto sub_1588a;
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
objeto_move:
    *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
    *(int *)(in_A0 + 10) = *(int *)(in_A0 + 0x10) + *(int *)(in_A0 + 10);
    *(uint *)(in_A0 + 0xc) = *(uint *)(in_A0 + 0x12) + *(int *)(in_A0 + 0xc);
    return *(uint *)(in_A0 + 0x12);
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xab:
    if (bVar31) {
      *(undefined1 *)(in_A0 + 0x18) = 1;
      uVar5 = 0;
      goto sub_1588a;
    }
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
      pbVar17 = &objetos;
      sVar13 = 0x1f;
      do {
        uVar3 = (uint)*pbVar17;
        if (((((*pbVar17 != 0) && ((pbVar17[1] & 1) == 0)) &&
             (bVar31 = *(short *)(pbVar17 + 0xe) == 0, !bVar31)) &&
            ((uVar3 = sub_09350(), pbVar17 = extraout_A1, bVar31 &&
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
        pbVar17 = pbVar17 + 0x80;
        sVar13 = sVar13 + -1;
      } while (sVar13 != -1);
      return uVar3;
    }
    *(undefined1 *)(in_A0 + 0x31) = 8;
    uVar5 = 0x1c;
sub_1588a:
    if (*(char *)(in_A0 + 0x30) != '\0') {
      uVar5 = uVar5 | 2;
    }
    iVar20 = *(int *)((short)((*(byte *)in_A0 - 0x55) * 4) + 0x158b4);
    in_A0[4] = uVar5;
    *(undefined1 *)(in_A0 + 5) = 0;
    iVar20 = *(short *)(iVar20 + (short)uVar5) + iVar20;
    puVar21 = (undefined1 *)(iVar20 + 1);
    *(undefined1 *)(in_A0 + 6) = *puVar21;
    *(undefined1 *)((int)in_A0 + 0xd) = *puVar21;
    uVar5 = *(ushort *)(iVar20 + 2);
    uVar3 = uVar5 & 0xffff7fff;
    puVar21 = puVar21 + (short)uVar3;
    if ((uVar5 & 0x8000) != 0) {
      puVar21 = puVar21 + 2;
    }
    *(undefined1 *)(in_A0 + 1) = *puVar21;
    *(undefined1 *)((int)in_A0 + 3) = puVar21[1];
    return uVar3;
  case 0xac:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xad:
    goto code_r0x000164a6;
  case 0xae:
    uVar3 = contato_testa();
    if (cVar15 == '\x03') {
      *(undefined1 *)(extraout_A1_05 + 0x7c) = 0;
    }
    if (uVar12 == 1) {
      *(undefined1 *)(extraout_A1_05 + 0x7d) = 1;
    }
    iVar20 = (int)*(short *)((int)extraout_A0_26 + 0x6e);
    if (*(char *)(iVar20 + 0x30) == '\x02') {
      sVar13 = *(short *)(iVar20 + 0x10);
      if ((*(byte *)(iVar20 + 9) & 2) == 0) {
        *(byte *)((int)extraout_A0_26 + 9) = *(byte *)((int)extraout_A0_26 + 9) & 0xfd;
        sVar13 = sVar13 + 0x14;
      }
      else {
        *(byte *)((int)extraout_A0_26 + 9) = *(byte *)((int)extraout_A0_26 + 9) | 2;
        sVar13 = sVar13 + -0x14;
      }
      *(short *)(extraout_A0_26 + 4) = sVar13;
      *(short *)(extraout_A0_26 + 5) = *(short *)(iVar20 + 0x14) + 4;
      if ((*(char *)(iVar20 + 10) == '\0') || (*(char *)(iVar20 + 10) == '\x15')) {
        sVar13 = -0x33;
      }
      else {
        sVar13 = -0x34;
      }
      uVar5 = *(short *)(iVar20 + 0x18) + sVar13;
      *(ushort *)(extraout_A0_26 + 6) = uVar5;
      return (uint)uVar5;
    }
    sVar13 = 0xf;
    puVar19 = extraout_A0_26;
    do {
      puVar23 = puVar19 + 1;
      *puVar19 = 0;
      puVar19 = puVar19 + 2;
      *puVar23 = 0;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    return uVar3;
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb9:
    *(byte *)((short)uVar6 + 0x43fa) = *(byte *)((short)uVar6 + 0x43fa) | 0xba;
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
        in_A0 = extraout_A0_25;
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
      iVar20 = (int)*(short *)((short)uVar5 + 0x2ef62);
      *(undefined1 *)(in_A0 + 6) = *(undefined1 *)(iVar20 + 0x2ef63);
      uVar3 = *(ushort *)(iVar20 + 0x2ef64) & 0xffff7fff;
      puVar21 = (undefined1 *)(iVar20 + 0x2ef63 + (int)(short)uVar3);
      if ((*(ushort *)(iVar20 + 0x2ef64) & 0x8000) != 0) {
        puVar21 = puVar21 + 2;
      }
      *(undefined1 *)(in_A0 + 1) = *puVar21;
      *(undefined1 *)((int)in_A0 + 3) = puVar21[1];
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
chefe_move:
    *(int *)(puVar25 + 8) = *(int *)(puVar25 + 0xe) + *(int *)(puVar25 + 8);
    uVar3 = *(int *)(puVar25 + 10) + *(int *)(puVar25 + 0x10);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(puVar25 + 10) = uVar3;
    uVar3 = *(int *)(puVar25 + 0xc) + *(int *)(puVar25 + 0x12);
    if (*(uint *)(puVar25 + 0x26) < uVar3) {
      uVar3 = *(uint *)(puVar25 + 0x26);
    }
    *(uint *)(puVar25 + 0xc) = uVar3;
    return uVar3;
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
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x2a] = 0x1e;
    *(undefined1 *)((int)in_A0 + 0x5b) = 3;
    return uVar5 | 0xe;
  case 200:
    *(byte *)(unaff_A2 + uVar3 * 2 + 0x14) = *(byte *)(unaff_A2 + uVar3 * 2 + 0x14) | 0xd2;
code_r0x0001448e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
  case 0xec:
    if (!bVar31) {
      uVar5 = uVar5 + 2;
    }
    goto sub_17a2e;
  case 0xd5:
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    uVar3 = 1;
    bVar32 = SBORROW1(cRam00014466,'\f');
    bVar30 = (char)(cRam00014466 + -0xc) < '\0';
    bVar31 = false;
    if (cRam00014466 == '\f') {
      *(undefined1 *)(in_A0 + 0x18) = 0xf;
      return uVar3;
    }
code_r0x000155e6:
    if (bVar31 || bVar32 != bVar30) {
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
code_r0x0001446e:
    *(int *)(in_A0 + 0x664) = *(int *)(in_A0 + 0x664) + 0x776089e;
    *(char *)((int)unaff_A4 + -1) = *(char *)((int)unaff_A4 + -1) + -10;
code_r0x0001447e:
code_r0x00014482:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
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
    *(undefined1 *)in_A0 = *(undefined1 *)((short)uVar6 * 8 + 0x14466);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
    halt_unimplemented();
  case 0xe8:
    saindo_da_fase = 1;
    puVar19 = (undefined4 *)(int)(short)in_A0[0x28];
    *puVar19 = in_D1;
    puVar19[1] = in_D1;
    puVar19[2] = in_D1;
    puVar19[3] = in_D1;
    puVar19[4] = in_D1;
    puVar19[5] = in_D1;
    puVar19[6] = in_D1;
    puVar19[7] = in_D1;
    puVar19[8] = in_D1;
    puVar19[9] = in_D1;
    puVar19[10] = in_D1;
    puVar19[0xb] = in_D1;
    puVar19[0xc] = in_D1;
    puVar19[0xd] = in_D1;
    puVar19[0xe] = in_D1;
    puVar19[0xf] = in_D1;
    puVar19[0x10] = in_D1;
    puVar19[0x11] = in_D1;
    puVar19[0x12] = in_D1;
    puVar19[0x13] = in_D1;
    puVar19[0x14] = in_D1;
    puVar19[0x15] = in_D1;
    puVar19[0x16] = in_D1;
    puVar19[0x17] = in_D1;
    puVar19[0x18] = in_D1;
    puVar19[0x19] = in_D1;
    puVar19[0x1a] = in_D1;
    puVar19[0x1b] = in_D1;
    puVar19[0x1c] = in_D1;
    puVar19[0x1d] = in_D1;
    puVar19[0x1e] = in_D1;
    puVar19[0x1f] = in_D1;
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
    uVar5 = extraout_A0_17[0x28];
    pbVar17 = (byte *)((short)uVar5 + 9);
    *pbVar17 = *pbVar17 & 0xfd;
    in_A0 = extraout_A0_17;
    if ((*(byte *)((int)extraout_A0_17 + 9) & 2) != 0) {
      pbVar17 = (byte *)((short)uVar5 + 9);
      *pbVar17 = *pbVar17 | 2;
    }
LAB_00015332:
    iVar20 = (int)(short)in_A0[0x28];
    *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(in_A0 + 8);
    *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(in_A0 + 10);
    *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(in_A0 + 0xc);
    *(short *)(iVar20 + 0x10) = sRam0003505c + *(short *)(iVar20 + 0x10);
    *(short *)(iVar20 + 0x18) = sRam0003505e + *(short *)(iVar20 + 0x18);
    return 8;
  case 0xfd:
    bcdAdjust((cVar15 - (char)unaff_D2) - CARRY2(uVar14,uVar14));
    _DAT_00a11100 = 0;
    sub_19800();
    puVar25 = (ushort *)0xffffeb20;
    puVar26 = (ushort *)0xffffece0;
    while (uVar5 = *puVar26, uVar5 != 0) {
      *puVar26 = 0;
      uVar14 = puVar26[1];
      puVar27 = puVar26 + 2;
      do {
        *extraout_A0_27 = uVar5;
        *extraout_A0_27 = 3;
        puVar26 = puVar27 + 2;
        *extraout_A1_07 = *(undefined4 *)puVar27;
        uVar5 = uVar5 + 0x80 & 0xefff;
        uVar14 = uVar14 - 1;
        puVar27 = puVar26;
      } while (uVar14 != 0xffff);
    }
    while( true ) {
      uVar5 = *puVar25;
      if (uVar5 == 0) {
        return 0;
      }
      *puVar25 = 0;
      uVar14 = puVar25[1];
      if (uVar14 == 0) break;
      puVar26 = puVar25 + 0x42;
      puVar27 = puVar25;
      do {
        puVar27 = puVar27 + 2;
        *extraout_A0_27 = uVar5;
        *extraout_A0_27 = 3;
        *extraout_A1_07 = *(undefined4 *)puVar27;
        *extraout_A0_27 = uVar5 + 0x80;
        *extraout_A0_27 = 3;
        puVar25 = puVar26 + 2;
        *extraout_A1_07 = *(undefined4 *)puVar26;
        uVar5 = uVar5 + 4 & 0xff7f;
        uVar14 = uVar14 - 1;
        puVar26 = puVar25;
      } while (uVar14 != 0xffff);
    }
    return (uint)uVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00012b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)(iVar20 + *(short *)(iVar20 + (short)((ushort)*(byte *)((int)in_A0 + 0x5b) * 2))
                    ))();
  return uVar3;
code_r0x0001449a:
  if ((bVar31) || (*(char *)(in_A0 + 0x18) == '\v')) goto estado_despacha_rel_A;
  pcVar18 = &jogador2;
code_r0x000144a8:
  unaff_D7 = 0x1f;
  do {
    pcVar18 = pcVar18 + 0x80;
    if (*pcVar18 == '0') {
code_r0x000144b6:
      bVar31 = pcVar18 == (char *)(int)(short)in_A0;
code_r0x000144b8:
      if (!bVar31) {
code_r0x000144ba:
        if (pcVar18[0x30] == '\x06') break;
        DAT_fffffa53 = DAT_fffffa53 | 1;
      }
    }
    sVar13 = (short)unaff_D7 + -1;
    unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),sVar13);
  } while (sVar13 != -1);
  *(undefined1 *)((int)in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x18) = 6;
  sub_15604();
  in_D1 = extraout_D1_00;
  in_A0 = extraout_A0_06;
  goto code_r0x00014436;
code_r0x0001988e:
  while( true ) {
    kosinski();
    sVar13 = 0x96;
    do {
      sub_10496();
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    puVar19 = (undefined4 *)&stack0x00000008;
    in_stack_00000002 = in_stack_00000002 + -1;
    if (in_stack_00000002 == -1) break;
    _DAT_00c00004 = *param_1;
    param_1 = param_1 + 2;
  }
  uVar24 = 2;
  iVar20 = 0x199aa;
  do {
    puVar19[-1] = iVar20 + 4;
    puVar19[-2] = param_1 + 1;
    register0x0000003c = (BADSPACEBASE *)(puVar19 + -3);
    *(undefined4 *)register0x0000003c = uVar24;
    bVar31 = (short)uVar24 == 0;
code_r0x000198ce:
    if (bVar31) {
      *(code **)((int)register0x0000003c + -4) = sub_198de;
      kosinski();
    }
    else {
      *(undefined4 *)((int)register0x0000003c + -4) = 0x198d6;
      enigma();
    }
    param_1 = *(undefined4 **)((int)register0x0000003c + 4);
    iVar20 = *(int *)((int)register0x0000003c + 8);
    puVar19 = (undefined4 *)((int)register0x0000003c + 0xc);
    sVar13 = (short)*(undefined4 *)register0x0000003c + -1;
    uVar24 = CONCAT22((short)((uint)*(undefined4 *)register0x0000003c >> 0x10),sVar13);
  } while (sVar13 != -1);
  pbVar17 = (byte *)(param_1 + 1);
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
  puVar21 = &camera_B;
  uVar24 = 0xff2000;
  puVar19 = (undefined4 *)0xffffeb20;
  if (sRamffffe142 != 2) {
    uVar8 = CONCAT22((short)(unaff_D2 >> 0x10),uRamffffe144);
    puVar16 = &camera_B;
    uVar10 = _DAT_ffffe10e;
    do {
      unaff_D3 = CONCAT22((short)((uint)unaff_D3 >> 0x10),*(undefined2 *)(puVar16 + 0x46));
      do {
        *(undefined4 **)((int)register0x0000003c + 8) = puVar19;
        *(undefined4 *)((int)register0x0000003c + 4) = uVar24;
        *(undefined1 **)register0x0000003c = puVar21;
        *(undefined1 **)((int)register0x0000003c + -4) = puVar16;
        *(undefined4 *)((int)register0x0000003c + -8) = uVar10;
        *(undefined4 *)((int)register0x0000003c + -0xc) = unaff_D3;
        *(undefined4 *)((int)register0x0000003c + -0x10) = uVar8;
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b2a;
        mapa_calcula_endereco();
        *(short *)puVar19 = (short)uVar8;
        iVar20 = *(int *)(extraout_A1_08 + 0x32);
        sVar13 = 0x1f;
        *(undefined2 *)((int)puVar19 + 2) = 0x1f;
        pbVar29 = pbVar17;
        do {
          pbVar17 = pbVar29 + 1;
          bVar11 = *pbVar29;
          puVar19[1] = *(undefined4 *)(iVar20 + (short)((ushort)bVar11 << 3));
          puVar19[0x21] = *(undefined4 *)(iVar20 + 4 + (int)(short)((ushort)bVar11 << 3));
          sVar13 = sVar13 + -1;
          pbVar29 = pbVar17;
          puVar19 = puVar19 + 1;
        } while (sVar13 != -1);
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b58;
        uVar3 = scroll_envia();
        uVar8 = *(undefined4 *)((int)register0x0000003c + -0x10);
        uVar9 = *(undefined4 *)((int)register0x0000003c + -0xc);
        uVar10 = *(undefined4 *)((int)register0x0000003c + -8);
        puVar16 = *(undefined1 **)((int)register0x0000003c + -4);
        puVar21 = *(undefined1 **)register0x0000003c;
        uVar24 = *(undefined4 *)((int)register0x0000003c + 4);
        puVar19 = *(undefined4 **)((int)register0x0000003c + 8);
        *(short *)(puVar21 + 0xe) = *(short *)(puVar21 + 0xe) + 0x10;
        sVar13 = (short)uVar9 + -1;
        unaff_D3 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar13);
      } while (sVar13 != -1);
      puVar16 = puVar16 + 0x12;
      sVar13 = (short)uVar8 + -1;
      uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar13);
    } while (sVar13 != -1);
    *(undefined4 *)(puVar21 + 0xe) = uVar10;
    return uVar3;
  }
  uVar8 = 0xf;
  uVar10 = _DAT_ffffe10e;
  do {
    *(undefined4 **)((int)register0x0000003c + 8) = puVar19;
    *(undefined4 *)((int)register0x0000003c + 4) = uVar24;
    *(undefined1 **)register0x0000003c = puVar21;
    *(undefined4 *)((int)register0x0000003c + -4) = uVar10;
    *(undefined4 *)((int)register0x0000003c + -8) = uVar8;
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19b96;
    mapa_calcula_endereco();
    *(short *)puVar19 = (short)uVar8;
    iVar20 = *(int *)(extraout_A1_09 + 0x32);
    sVar13 = 0x1f;
    *(undefined2 *)((int)puVar19 + 2) = 0x1f;
    pbVar29 = pbVar17;
    do {
      pbVar17 = pbVar29 + 1;
      bVar11 = *pbVar29;
      puVar19[1] = *(undefined4 *)(iVar20 + (short)((ushort)bVar11 << 3));
      puVar19[0x21] = *(undefined4 *)(iVar20 + 4 + (int)(short)((ushort)bVar11 << 3));
      sVar13 = sVar13 + -1;
      pbVar29 = pbVar17;
      puVar19 = puVar19 + 1;
    } while (sVar13 != -1);
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19bc4;
    uVar3 = scroll_envia();
    uVar8 = *(undefined4 *)((int)register0x0000003c + -8);
    uVar10 = *(undefined4 *)((int)register0x0000003c + -4);
    puVar21 = *(undefined1 **)register0x0000003c;
    uVar24 = *(undefined4 *)((int)register0x0000003c + 4);
    puVar19 = *(undefined4 **)((int)register0x0000003c + 8);
    *(short *)(puVar21 + 0xe) = *(short *)(puVar21 + 0xe) + 0x10;
    sVar13 = (short)uVar8 + -1;
    uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar13);
  } while (sVar13 != -1);
  *(undefined4 *)(puVar21 + 0xe) = uVar10;
  return uVar3;
}

/* 0x144E0 abadede_inicio */
void abadede_inicio(void)

{
  ushort extraout_D1w;
  ushort uVar1;
  undefined4 unaff_D7;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 extraout_A0w;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int iVar2;
  int extraout_A0_05;
  undefined1 *extraout_A1;
  undefined1 *extraout_A1_00;
  
  DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 8;
  objeto_acha_livre();
  *extraout_A1 = 0x31;
  *(short *)(extraout_A0 + 0x50) = (short)extraout_A1;
  *(undefined4 *)(extraout_A1 + 4) = 0x34b94;
  extraout_A1[1] = extraout_A1[1] | 0x40;
  if ((*(byte *)(extraout_A0 + 1) & 0x10) != 0) {
    extraout_A1[1] = extraout_A1[1] | 0x10;
  }
  sub_145c4();
  if ((*(char *)(extraout_A0_00 + 0x41) != '\0') && ((*(byte *)(extraout_A0_00 + 0x40) & 1) == 0)) {
    objeto_acha_livre();
    *extraout_A1_00 = 0x39;
    *(undefined2 *)(extraout_A1_00 + 0x50) = extraout_A0w;
  }
  sub_1456a();
  *(undefined1 *)(extraout_A0_01 + 0x5b) = 0;
  *(undefined1 *)(extraout_A0_01 + 0x30) = 1;
  *(undefined4 *)(extraout_A0_01 + 4) = 0x34b94;
  chefe_escolhe_alvo();
  *(undefined4 *)(extraout_A0_02 + 0x1c) = 0x40000;
  *(undefined4 *)(extraout_A0_02 + 0x20) = 0x30000;
  sub_1573c();
  *(undefined4 *)(extraout_A0_05 + 0x20) = 0x60000;
  *(undefined4 *)(extraout_A0_05 + 0x1c) = 0x60000;
  distancia_ao_alvo();
  uVar1 = *(ushort *)(extraout_A0_03 + 0x20);
  iVar2 = extraout_A0_03;
  if ((((ushort)unaff_D7 ^ *(ushort *)(extraout_A0_03 + 0x1c)) & 0x8000) != 0) {
    *(int *)(extraout_A0_03 + 0x1c) = -*(int *)(extraout_A0_03 + 0x1c);
    sub_156e0();
    iVar2 = extraout_A0_04;
    uVar1 = extraout_D1w;
  }
  if ((((ushort)((uint)unaff_D7 >> 0x10) ^ uVar1) & 0x8000) != 0) {
    *(int *)(iVar2 + 0x20) = -*(int *)(iVar2 + 0x20);
  }
  return;
}

/* 0x1456A  */
void sub_1456a(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = _DAT_ffffffc6 * 2;
  *(code *)(in_A0 + 0x33) = sub_145bc[sVar1];
  *(undefined1 *)(in_A0 + 0x34) = *(undefined1 *)(sVar1 + 0x145bd);
  if ((*(byte *)(in_A0 + 0x40) & 0xf) != 0) {
    *(char *)(in_A0 + 0x34) = *(char *)(in_A0 + 0x34) + '\x02';
    if (*(byte *)(in_A0 + 0x49) >> 4 == 2) {
      *(short *)(in_A0 + 0x32) = *(short *)(in_A0 + 0x32) + 2;
    }
    return;
  }
  if (*(char *)(in_A0 + 0x41) == '\0') {
    _DAT_fffff50e = 6;
    _DAT_fffff502 = (short)in_A0;
    return;
  }
  _DAT_fffff50e = 7;
  _DAT_fffff508 = (short)in_A0;
  return;
}

/* 0x145BC  */
void sub_145bc(void)

{
  int iVar1;
  short sVar2;
  int in_A0;
  char *pcVar3;
  
  iVar1 = *(int *)(in_A0 + -4);
  sVar2 = 0x1f;
  pcVar3 = &objetos;
  while ((*pcVar3 != '0' || (iVar1 == (short)pcVar3))) {
    pcVar3 = pcVar3 + 0x80;
    sVar2 = sVar2 + -1;
    if (sVar2 == -1) {
      *(undefined2 *)(iVar1 + 0x52) = 0;
      return;
    }
  }
  *(short *)(iVar1 + 0x52) = (short)pcVar3;
  return;
}

/* 0x145C4  */
void sub_145c4(void)

{
  short sVar1;
  int in_A0;
  char *pcVar2;
  
  sVar1 = 0x1f;
  pcVar2 = &objetos;
  while ((*pcVar2 != '0' || (in_A0 == (short)pcVar2))) {
    pcVar2 = pcVar2 + 0x80;
    sVar1 = sVar1 + -1;
    if (sVar1 == -1) {
      *(undefined2 *)(in_A0 + 0x52) = 0;
      return;
    }
  }
  *(short *)(in_A0 + 0x52) = (short)pcVar2;
  return;
}

/* 0x145EC abadede_corre_em_diagonal */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001464c) overlaps instruction at (ram,0x00014648)
    */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */
/* WARNING: Removing unreachable block (ram,0x0001bcbc) */
/* WARNING: Removing unreachable block (ram,0x0001f002) */
/* WARNING: Removing unreachable block (ram,0x00027434) */
/* WARNING: Removing unreachable block (ram,0x00028aa0) */
/* WARNING: Removing unreachable block (ram,0x00028a57) */
/* WARNING: Type propagation algorithm not settling */
byte * abadede_corre_em_diagonal(void)

{
  byte bVar1;
  byte *pbVar2;
  ushort uVar6;
  byte *pbVar3;
  undefined2 uVar7;
  byte *pbVar4;
  uint uVar5;
  byte bVar9;
  short sVar8;
  byte bVar10;
  char extraout_D1b;
  byte *in_D1;
  ushort extraout_D1w;
  uint extraout_D1;
  uint unaff_D2;
  undefined4 uVar11;
  uint unaff_D3;
  undefined3 uVar12;
  short sVar13;
  uint *unaff_D4;
  byte bVar14;
  byte bVar15;
  uint unaff_D5;
  short unaff_D6w;
  short sVar16;
  ushort uVar17;
  char cVar21;
  ushort uVar18;
  ushort uVar19;
  uint unaff_D7;
  short sVar20;
  uint *extraout_A0;
  uint *extraout_A0_00;
  short sVar25;
  uint *in_A0;
  uint *extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  byte *extraout_A0_09;
  byte *extraout_A0_10;
  uint *extraout_A0_11;
  uint *puVar23;
  int extraout_A0_12;
  undefined4 *extraout_A0_13;
  undefined4 *extraout_A0_14;
  undefined4 *extraout_A0_15;
  undefined4 *puVar24;
  int extraout_A0_16;
  byte *extraout_A1;
  undefined1 *extraout_A1_00;
  ushort *extraout_A1_01;
  ushort *puVar26;
  char *extraout_A1_02;
  int extraout_A1_03;
  int iVar27;
  int extraout_A1_04;
  ushort *extraout_A1_05;
  ushort *extraout_A1_06;
  ushort *extraout_A1_07;
  ushort *extraout_A1_08;
  ushort *extraout_A1_09;
  int extraout_A1_10;
  int extraout_A1_11;
  int extraout_A1_12;
  ushort *extraout_A1_13;
  int extraout_A1_14;
  int extraout_A1_15;
  int extraout_A1_16;
  char *extraout_A1_17;
  int *piVar28;
  byte *unaff_A2;
  undefined4 *puVar29;
  uint *puVar30;
  uint *unaff_A3;
  ushort *puVar31;
  ushort *puVar32;
  short *psVar33;
  uint *unaff_A4;
  ushort *unaff_A5;
  ushort *unaff_A6;
  bool bVar34;
  bool bVar35;
  undefined4 in_stack_00000000;
  byte bStack_1b19;
  ushort auStack_48 [20];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  byte bVar22;
  
  uVar5 = uRamf5273ea4;
  puVar26 = (ushort *)0x145f4;
  uVar18 = *(ushort *)((short)((ushort)*(byte *)((int)in_A0 + 0x5b) * 2) + 0x145f4);
  pbVar4 = (byte *)(uint)uVar18;
  bVar34 = uVar18 == 0;
  bVar15 = (byte)unaff_D5;
  uVar6 = (ushort)unaff_D5;
  uVar19 = (ushort)unaff_D7;
  sVar20 = (short)in_D1;
  bVar10 = (byte)unaff_D3;
  bVar22 = (byte)unaff_D7;
  uVar17 = (ushort)(unaff_D7 >> 0x10);
  sVar13 = (short)unaff_D4;
  sVar8 = (short)unaff_D2;
  sVar25 = (short)in_A0;
  puVar23 = in_A0;
  switch(*(byte *)((int)in_A0 + 0x5b)) {
  case 1:
    goto sub_14616;
  case 2:
  case 0x84:
    goto code_r0x0001461c;
  case 4:
  case 9:
  case 0xb:
  case 0x24:
  case 0x29:
  case 0x4d:
  case 0x74:
  case 0x86:
  case 0x8b:
  case 0x97:
  case 0xb1:
  case 0xb6:
  case 199:
  case 0xd6:
  case 0xd7:
  case 0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 5:
  case 0x25:
  case 0x87:
  case 0xb2:
  case 0xd3:
  case 0xfe:
    if (bVar34) {
      uStack_4 = (ushort *)0x17864;
      contato_testa();
      if (bVar22 == 3) {
        *(undefined1 *)(extraout_A1_03 + 0x7c) = 0;
      }
      if (uVar19 == 1) {
        *(undefined1 *)(extraout_A1_03 + 0x7d) = 1;
      }
      iVar27 = (int)*(short *)((int)extraout_A0_13 + 0x6e);
      puVar24 = extraout_A0_13;
      if ((*(char *)((int)extraout_A0_13 + 0xd) == '\x01') &&
         (*(char *)((int)extraout_A0_13 + 10) == '\x02')) {
        uStack_4 = (ushort *)0x1789c;
        anim_define_mesmo_mapa();
        *(char *)(extraout_A0_14 + 0xc) = *(char *)(extraout_A0_14 + 0xc) + '\x01';
        iVar27 = (int)*(short *)((int)extraout_A0_14 + 0x6e);
        puVar24 = extraout_A0_14;
      }
    }
    else {
      uStack_4 = (ushort *)0x178ac;
      pbVar4 = (byte *)contato_testa();
      if (bVar22 == 3) {
        *(undefined1 *)(extraout_A1_04 + 0x7c) = 0;
      }
      if (uVar19 == 1) {
        *(undefined1 *)(extraout_A1_04 + 0x7d) = 1;
      }
      iVar27 = (int)*(short *)((int)extraout_A0_15 + 0x6e);
      puVar24 = extraout_A0_15;
      if (*(char *)(iVar27 + 0x30) != '\x02') {
        sVar20 = 0xf;
        do {
          puVar29 = puVar24 + 1;
          *puVar24 = 0;
          puVar24 = puVar24 + 2;
          *puVar29 = 0;
          sVar20 = sVar20 + -1;
        } while (sVar20 != -1);
        return pbVar4;
      }
    }
    sVar20 = *(short *)(iVar27 + 0x10);
    if ((*(byte *)(iVar27 + 9) & 2) == 0) {
      *(byte *)((int)puVar24 + 9) = *(byte *)((int)puVar24 + 9) & 0xfd;
      sVar20 = sVar20 + 0x14;
    }
    else {
      *(byte *)((int)puVar24 + 9) = *(byte *)((int)puVar24 + 9) | 2;
      sVar20 = sVar20 + -0x14;
    }
    *(short *)(puVar24 + 4) = sVar20;
    *(short *)(puVar24 + 5) = *(short *)(iVar27 + 0x14) + 4;
    if ((*(char *)(iVar27 + 10) == '\0') || (*(char *)(iVar27 + 10) == '\x15')) {
      sVar20 = -0x33;
    }
    else {
      sVar20 = -0x34;
    }
    uVar18 = *(short *)(iVar27 + 0x18) + sVar20;
    *(ushort *)(puVar24 + 6) = uVar18;
    return (byte *)(uint)uVar18;
  case 6:
  case 0x26:
  case 0x54:
  case 0x88:
  case 0xb3:
  case 0xd4:
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
  case 0x89:
  case 0xd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x4b:
  case 0x58:
  case 99:
  case 0x72:
  case 0x79:
  case 0x98:
  case 0xbe:
  case 0xde:
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
  case 0x11:
  case 0x16:
  case 0x1b:
  case 0x31:
  case 0x44:
  case 0x6b:
  case 0x8c:
  case 0x8e:
  case 0x9d:
  case 0xb7:
  case 0xcc:
  case 0xce:
  case 0xf7:
  case 0xf9:
    unaff_A2[-1] = unaff_A2[-1] | 0x69;
    *unaff_A4 = *unaff_A4 | 0x21f8;
    _DAT_ffffe026 = _DAT_ffffe0a2;
    _camera_y = (byte *)_DAT_ffffe090;
    uStack_4 = (ushort *)0x194ce;
    sub_07ebe();
    pbVar4 = (byte *)0xe;
    if (DAT_fffffa1c != '\0') {
      pbVar4 = (byte *)0xd;
    }
    *(byte *)unaff_A6 = (byte)pbVar4;
    unaff_A6[8] = *(ushort *)(extraout_A1_14 + 2);
    return pbVar4;
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
  case 0x20:
  case 0x39:
  case 0x80:
  case 0xad:
  case 0xe8:
    unaff_A2[-1] = unaff_A2[-1] | 0x69;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x10:
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) & 0xfd;
    sub_145f8 = sub_145f8 & 0xfd;
    if (*(short *)(in_A0 + 7) < 0) {
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
      sub_145f8 = sub_145f8 | 2;
    }
    return pbVar4;
  case 0x12:
    uRam00014e9c = uRam00014e9c | 0x670a;
    if ((byte)((byte)uVar18 | 0x6a) != 0) {
      unaff_A6 = (ushort *)&DAT_ffffff14;
    }
    pbVar4 = (byte *)((int)unaff_A6 + -1);
    *pbVar4 = *pbVar4 + cRam00010e05;
    bcdAdjust(*pbVar4);
    puVar26 = unaff_A6 + -1;
    *(byte *)puVar26 = *(byte *)puVar26 + cRam00010e04;
    bcdAdjust(*(byte *)puVar26);
    pbVar4 = (byte *)((int)unaff_A6 + -3);
    *pbVar4 = *pbVar4 + cRam00010e03;
    bcdAdjust(*pbVar4);
    return (byte *)(uVar18 | 0x6a);
  case 0x13:
  case 0x33:
  case 0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
  case 0x34:
  case 0xa0:
  case 0x1f:
  case 0x38:
    in_A0 = (uint *)((int)in_A0 + 1);
    unaff_A2 = unaff_A2 + -1;
    *unaff_A2 = bVar15 & *unaff_A2;
    uRam00016d20 = uRam00016d20 | 0x18102900;
code_r0x0001ad06:
    bRam000146b4 = bVar10 & bRam000146b4;
    *(uint *)(unaff_A5 + -2) = *unaff_A3;
    *(byte *)unaff_A6 = *(byte *)in_A0;
    uVar18 = *unaff_A6;
    pbVar4 = (byte *)((int)unaff_A6 + (short)&stack0x00000000 + -0x3a);
    *pbVar4 = bVar15 ^ *pbVar4;
    uRamf01000c7 = 0;
    *(short *)((int)unaff_A4 + -1) =
         (short)CONCAT31((int3)(unaff_D2 >> 8),(byte)uVar18 & (byte)unaff_D2);
    invalidateCacheLines(0,unaff_A2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
  case 0x30:
  case 0x35:
  case 0x4f:
  case 0x5c:
  case 0x67:
  case 0x76:
  case 0x7d:
  case 0x9c:
  case 0xa1:
  case 0xc2:
  case 0xd8:
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
    break;
  case 0x18:
  case 0x41:
  case 0x68:
    *(undefined2 *)(in_A0 + 9) = 0xfffb;
    *(short *)(in_A0 + 6) = *(short *)(in_A0 + 6) + -0x40;
    uVar7 = 8;
    sVar20 = 0x20;
    if ((sub_145f8 & 2) != 0) {
      uVar7 = 0xfff8;
      sVar20 = -0x20;
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
    }
    *(undefined2 *)(in_A0 + 7) = uVar7;
    *(short *)(in_A0 + 4) = sVar20 + *(short *)(in_A0 + 4);
    cVar21 = *(char *)((int)in_A0 + 0x62) + -1;
    *(char *)((int)in_A0 + 0x62) = cVar21;
    if (cVar21 != '\0') goto chefe_move;
    uStack_4 = (ushort *)0x166d0;
    pbVar3 = (byte *)sub_095e8();
    pbVar4 = extraout_A0_09;
    goto sub_1647a;
  case 0x19:
  case 0x42:
    goto code_r0x00014604;
  case 0x1a:
  case 0x43:
  case 0x69:
  case 0x6a:
    *(ushort *)unaff_A3 = *(ushort *)unaff_A3 | 0x4eba;
  case 0x91:
    *(undefined1 *)(in_A0 + 0x43c) = *(undefined1 *)((int)unaff_A4 + 0x4efa);
sub_14616:
    uStack_4 = (ushort *)0x1461a;
    pbVar4 = (byte *)sub_154e0();
    bVar34 = uVar19 == 0;
code_r0x0001461c:
    if (!bVar34) {
      return pbVar4;
    }
    uStack_4 = (ushort *)0x14624;
    sub_1566e();
code_r0x00014624:
code_r0x0001462a:
    uStack_4 = (ushort *)0x1462e;
    pbVar4 = (byte *)sub_12a78();
    puVar23 = extraout_A0_01;
code_r0x0001462e:
    if ((unaff_D7 & 1) != 0) {
code_r0x00014634:
      if ((unaff_D7 & 1) != 0) {
        puVar23[5] = puVar23[8] + puVar23[5];
      }
      if ((unaff_D7 & 2) != 0) {
        in_D1 = (byte *)puVar23[7];
code_r0x00015662:
        puVar23[4] = (uint)(in_D1 + puVar23[4]);
      }
      iVar27 = (int)*(short *)(puVar23 + 0x14);
      *(uint *)(iVar27 + 0x10) = puVar23[4];
      *(uint *)(iVar27 + 0x14) = puVar23[5];
      *(uint *)(iVar27 + 0x18) = puVar23[6];
      *(short *)(iVar27 + 0x10) = sRam00035054 + *(short *)(iVar27 + 0x10);
      *(short *)(iVar27 + 0x18) = sRam00035056 + *(short *)(iVar27 + 0x18);
      return (byte *)0x0;
    }
    *(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar23 + 1) & 0xfb;
    *(byte *)(*(short *)(puVar23 + 0x14) + 1) = *(byte *)(*(short *)(puVar23 + 0x14) + 1) & 0xfb;
code_r0x00014648:
    *(undefined2 *)(puVar23 + 0x15) = 4;
    *(undefined1 *)(puVar23 + 0xc) = 2;
    return pbVar4;
  case 0x1c:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x4e75;
    *(undefined2 *)(in_A0 + 0x17) = 0xb800;
    return pbVar4;
  case 0x1d:
  case 0x46:
  case 0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1e:
  case 0x47:
  case 0x4a:
  case 0x57:
  case 0x5e:
  case 0x62:
  case 0x6e:
  case 0x71:
  case 0x78:
  case 0x93:
  case 0x94:
  case 0xa3:
  case 0xaa:
  case 0xbd:
  case 0xdd:
  case 0:
  case 3:
  case 8:
  case 0x2b:
  case 0x82:
  case 0x85:
  case 0x8a:
  case 0xba:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
code_r0x000145fe:
    puVar26 = (ushort *)(int)*(short *)(in_A0 + 0x14);
code_r0x00014602:
    *(byte *)((int)puVar26 + 1) = *(byte *)((int)puVar26 + 1) | 4;
code_r0x00014608:
    *(undefined1 *)((int)in_A0 + 0x5b) = 1;
    uStack_4 = (ushort *)0x14612;
    sub_1577c();
    uStack_4 = (ushort *)0x15708;
    pbVar3 = (byte *)distancia_ao_alvo();
    sVar20 = *(short *)(extraout_A0_08 + 0x50);
    *(byte *)(extraout_A0_08 + 9) = *(byte *)(extraout_A0_08 + 9) & 0xfd;
    pbVar4 = (byte *)(sVar20 + 9);
    *pbVar4 = *pbVar4 & 0xfd;
    if ((short)uVar19 < 0) {
      *(byte *)(extraout_A0_08 + 9) = *(byte *)(extraout_A0_08 + 9) | 2;
      pbVar4 = (byte *)(sVar20 + 9);
      *pbVar4 = *pbVar4 | 2;
    }
    return pbVar3;
  case 0x21:
    *unaff_A6 = *unaff_A6 | 0x217c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
  case 0xaf:
    uVar5 = uRam000145f4 & 0xfb0000;
    uRam000145f4 = uRam000145f4 & 0xfffbffff;
    bVar34 = uVar5 == 0;
    uStack_4 = (ushort *)0x154e6;
    pbVar4 = (byte *)contato_testa();
    if (!bVar34) {
      if (*extraout_A1_02 == '\x01') {
        *(short *)(extraout_A0_05 + 0x5c) = (short)extraout_A1_02;
      }
                    /* WARNING: Could not recover jumptable at 0x00015500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pbVar4 = (byte *)(*(code *)(*(short *)((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8
                                                                           ),(char)(unaff_D7 &
                                                                                   0xffff) + -1) * 2
                                                    ) + 0x15504) + 0x15504))();
      return pbVar4;
    }
    return pbVar4;
  case 0x23:
  case 0x28:
  case 0xb0:
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
  case 0xb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2a:
  case 0x99:
  case 0xb9:
  case 0xc3:
  case 0xc6:
  case 0xf1:
    if (0x4f < *(ushort *)(in_A0 + 0x14)) {
      *(undefined1 *)((int)in_A0 + 0x67) = 4;
      *(undefined1 *)((int)in_A0 + 0x79) = 0x14;
    }
    uVar5 = in_A0[7];
    if ((int)uVar5 < 0) {
      uVar5 = -uVar5;
    }
    uVar5 = uVar5 + 0x2000;
    if (0x5ffff < uVar5) {
      uVar5 = 0x60000;
    }
    if (*(short *)(in_A0 + 7) < 0) {
      uVar5 = -uVar5;
    }
    in_A0[7] = uVar5;
    if (7 < *(ushort *)((int)in_A0 + 0x52)) {
      uVar5 = in_A0[8];
      if ((int)uVar5 < 0) {
        uVar5 = -uVar5;
      }
      uVar5 = uVar5 + 0x2000;
      if (0x5ffff < uVar5) {
        uVar5 = 0x60000;
      }
      if (*(short *)(in_A0 + 8) < 0) {
        uVar5 = -uVar5;
      }
      in_A0[8] = uVar5;
    }
    goto chefe_move;
  case 0x2c:
  case 0x37:
  case 0x9b:
  case 0xa7:
  case 0xbb:
  case 0xc5:
  case 0xda:
  case 0xf3:
    goto code_r0x00014648;
  case 0x2e:
  case 0xc0:
  case 0xfc:
    unaff_A2[-1] = unaff_A2[-1] | 0x28;
  case 0x7f:
  case 0xe7:
    goto code_r0x000145fe;
  case 0x2f:
  case 0x4e:
  case 0x5b:
  case 0x66:
  case 0x75:
  case 0x7c:
  case 0xc1:
  case 0xd2:
  case 0xe1:
    goto code_r0x00014624;
  case 0x32:
    uVar5 = (uint)in_D1 | 0x71;
    puVar23 = (uint *)(int)*(short *)(in_A0 + 0x14);
    *puVar23 = uVar5;
    puVar23[1] = uVar5;
    puVar23[2] = uVar5;
    puVar23[3] = uVar5;
    puVar23[4] = uVar5;
    puVar23[5] = uVar5;
    puVar23[6] = uVar5;
    puVar23[7] = uVar5;
    puVar23[8] = uVar5;
    puVar23[9] = uVar5;
    puVar23[10] = uVar5;
    puVar23[0xb] = uVar5;
    puVar23[0xc] = uVar5;
    puVar23[0xd] = uVar5;
    puVar23[0xe] = uVar5;
    puVar23[0xf] = uVar5;
    puVar23[0x10] = uVar5;
    puVar23[0x11] = uVar5;
    puVar23[0x12] = uVar5;
    puVar23[0x13] = uVar5;
    puVar23[0x14] = uVar5;
    puVar23[0x15] = uVar5;
    puVar23[0x16] = uVar5;
    puVar23[0x17] = uVar5;
    puVar23[0x18] = uVar5;
    puVar23[0x19] = uVar5;
    puVar23[0x1a] = uVar5;
    puVar23[0x1b] = uVar5;
    puVar23[0x1c] = uVar5;
    puVar23[0x1d] = uVar5;
    puVar23[0x1e] = uVar5;
    puVar23[0x1f] = uVar5;
    return pbVar4;
  case 0x36:
  case 0xa6:
  case 0xd9:
    *unaff_A2 = *unaff_A2 | 0x1a;
    pbRam00014602 = (byte *)CONCAT22(*(undefined2 *)(unaff_A2 + 1),pbRam00014602._2_2_);
    pbRam00014606 = (byte *)CONCAT22(*(undefined2 *)(unaff_A2 + 1),pbRam00014606._2_2_);
    uRam000145f4 = CONCAT22(*(undefined2 *)(unaff_A2 + 3),uVar18);
    uStack_4 = (ushort *)0x19988;
    sub_145f8 = uVar18;
    pbVar4 = (byte *)fase_expande_chunks();
    return pbVar4;
  case 0x3a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3b:
    goto code_r0x0001561c;
  case 0x3c:
    goto code_r0x00014634;
  case 0x3d:
    uRam000145f4 = uRam000145f4 | 0x10000;
    return pbVar4;
  case 0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3f:
    pbVar3 = pbVar4;
    if (((((jogadores_ativos & 1) != 0) || (pbVar3 = _DAT_ffffb8ac, (jogadores_ativos & 2) != 0)) &&
        ((pbVar4 = pbVar3 + -0x780000, pbVar2 = pbVar4, pbVar3 < (byte *)0x780000 ||
         (pbVar2 = pbVar3 + -0xa80000, (byte *)0xa7ffff < pbVar3)))) &&
       ((pbVar4 = pbVar2, pbVar3 = (byte *)0xfffc0000, (int)pbVar4 < -0x40000 ||
        (pbVar3 = (byte *)0x40000, pbRam0001460a = pbVar4, 0x40000 < (int)pbVar4)))) {
      pbVar4 = pbVar3;
      pbRam0001460a = pbVar4;
    }
    return pbVar4;
  case 0x40:
    puVar24 = (undefined4 *)((uint)unaff_A2 & 0xfffffff0);
    *puVar24 = uRam00cc3400;
    puVar24[1] = uRam00cc3404;
    puVar24[2] = uRam00cc3408;
    puVar24[3] = uRam00cc340c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
    *(ushort *)unaff_A3 = *(ushort *)unaff_A3 | 0x117c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x48:
  case 0x6f:
    goto code_r0x0001ad02;
  case 0x50:
  case 0x53:
    while( true ) {
      do {
        puVar23 = unaff_A4;
        sVar20 = (short)in_D1;
        *(short *)in_A0 = sVar20;
        *(short *)in_A0 = sVar13;
        *(short *)in_A0 = sVar8 + sVar20;
        *(short *)in_A0 = sVar13;
        unaff_A4 = puVar23 + 1;
        uRam000145f4 = *puVar23;
        in_D1 = (byte *)(uint)(uVar6 & sVar20 + 4U);
        uVar18 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar18;
      } while (uVar18 != 0xffff);
      uVar18 = *(ushort *)unaff_A4;
      if (uVar18 == 0) break;
      *(undefined2 *)unaff_A4 = 0;
      unaff_D7 = (uint)*(ushort *)((int)puVar23 + 6);
      if (*(ushort *)((int)puVar23 + 6) == 0) {
        return (byte *)(uint)uVar18;
      }
      in_D1 = (byte *)(uint)uVar18;
      unaff_A4 = puVar23 + 0x22;
    }
    return (byte *)0x0;
  case 0x51:
    goto code_r0x00014664;
  case 0x52:
    *(byte *)((int)unaff_A5 + -1) = *(byte *)((int)unaff_A5 + -1) | 0x36;
    *(short *)((int)unaff_A4 + -0x7aa) = sVar25;
  case 0x55:
    *(short *)unaff_A4 = sVar20;
    *unaff_A6 = (ushort)unaff_D3;
    *(byte *)((int)in_A0 + 0x1b41e) = *(byte *)((int)in_A0 + 0x1b41e) ^ '\x01' << (unaff_D3 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5a:
  case 0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5d:
  case 0xa2:
  case 0xa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5f:
  case 0xa4:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
    return pbVar4;
  case 0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x65:
  case 0xe0:
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6c:
    goto code_r0x000129a0;
  case 0x7e:
  case 0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x81:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x4e75;
    return (byte *)(*(int *)(*(short *)(in_A0 + 0x17) + 0x10) - in_A0[4]);
  case 0x83:
    goto code_r0x0001462a;
  case 0x8d:
    goto code_r0x00015662;
  case 0x8f:
    if ((short)uVar18 < 1) {
      pbVar4 = (byte *)(uint)bRam00014628;
    }
    *(short *)((int)in_A0 + 0x32) = *(short *)((int)in_A0 + 0x32) - (short)pbVar4;
    *(undefined1 *)(in_A0 + 0xc) = 6;
    goto sub_15604;
  case 0x90:
    sVar16 = 0x7db;
    uVar18 = (ushort)jogadores_ativos;
    bVar34 = CARRY2(uVar18,uVar18);
    uVar18 = *(ushort *)((short)(uVar18 * 2) + 0x18ab4);
    pbVar4 = (byte *)(uint)uVar18;
    bVar35 = false;
    puVar23 = (uint *)(pbVar4 + 0x18ab4);
    bVar9 = (byte)uVar18;
    bVar1 = (byte)(uVar18 >> 8);
    bVar14 = (byte)unaff_D4;
    uVar12 = (undefined3)((uint)unaff_D4 >> 8);
    puVar30 = puVar23;
    switch(jogadores_ativos) {
    case 0:
      goto sub_18af2;
    case 1:
      goto code_r0x00018abc;
    case 2:
      break;
    case 3:
      uStack_4 = (ushort *)0x18af6;
      sub_18abc();
      puVar26 = extraout_A1_05;
      break;
    case 4:
    case 10:
      do {
        uVar5 = (uint)unaff_D4 & 0x40000000;
        unaff_D4 = (uint *)((uint)unaff_D4 ^ 0x40000000);
      } while (uVar5 != 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 6:
    case 0xc:
      goto code_r0x0001aaf0;
    case 7:
      unaff_A4[-1] = uRamf5273ea4;
      if (uVar5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(undefined2 *)((int)unaff_A6 + 0x5185) = *(undefined2 *)puVar23;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 8:
    case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 9:
      invalidateCacheLines(1,in_A0);
      halt_baddata();
    case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd:
      uRam000145f0 = *in_A0;
      if ((*(byte *)((int)(in_A0 + 1) * 4 + 0x14582) & bVar10) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pbVar4 = (byte *)((int)unaff_A3 + -1);
      *pbVar4 = *pbVar4 - bVar14;
      cVar21 = *(char *)((int)in_A0 + 3);
      *(undefined2 *)pbVar4 =
           *(undefined2 *)
            ((int)unaff_A6 +
            (short)CONCAT31((int3)(unaff_D7 >> 8),bVar22 << (unaff_D2 & 0x3f)) * 8 + -0x77);
      *(uint *)((int)in_A0 + 3) = *puVar23;
      pbVar4 = (byte *)((int)in_A0 + CONCAT31(uVar12,cVar21 + bVar14) + -0x38);
      *pbVar4 = *pbVar4 & 0xfe;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf:
      uRam000145f0 = CONCAT31(uRam000145f0._0_3_,bVar9);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10:
      do {
code_r0x00018b96:
        do {
          puStack_c = (undefined1 *)0x18ba6;
          uStack_8 = unaff_D7;
          uStack_4 = unaff_A6;
          mapa_calcula_endereco();
          puStack_c = (undefined1 *)0x18baa;
          pbVar4 = (byte *)mapa_monta_coluna();
          unaff_D7 = uStack_8;
          puVar26 = extraout_A1_06;
          do {
            uStack_4 = uStack_4 + 9;
            sVar20 = (short)unaff_D7 + -1;
            unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),sVar20);
            if (sVar20 == -1) goto code_r0x00018bb6;
LAB_00018b4a:
            uVar18 = uStack_4[6] ^ uStack_4[5];
            pbVar4 = (byte *)(uVar18 & 0xfffffff0);
          } while ((uVar18 & 0xfff0) == 0);
          unaff_A6 = uStack_4;
        } while (uStack_4[6] < uStack_4[5]);
      } while( true );
    case 0x11:
    case 0x6f:
    case 0xa4:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x40;
      goto code_r0x00018abc;
    case 0x12:
      *(byte *)unaff_A6 = bStack_1b19;
      if (bStack_1b19 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      invalidateCacheLines(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x13:
    case 0x3a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x14:
      uStack_4 = (ushort *)0x19ae6;
      sub_19af4();
      puStack_c = &camera_B;
      uStack_8 = 0xff2000;
      uStack_4 = (ushort *)0xffffeb20;
      if (sRamffffe142 == 2) {
        sVar20 = 0xf;
        uStack_14._0_2_ = 0;
        puStack_10 = (undefined1 *)_DAT_ffffe10e;
        psVar33 = (short *)uStack_4;
        do {
          uStack_18 = 0x19b96;
          uStack_4 = (ushort *)psVar33;
          uStack_14._2_2_ = sVar20;
          mapa_calcula_endereco();
          *psVar33 = sVar20;
          iVar27 = *(int *)(extraout_A1_16 + 0x32);
          sVar20 = 0x1f;
          psVar33[1] = 0x1f;
          puVar26 = unaff_A5;
          do {
            unaff_A5 = (ushort *)((int)puVar26 + 1);
            bVar10 = *(byte *)puVar26;
            *(undefined4 *)(psVar33 + 2) = *(undefined4 *)(iVar27 + (short)((ushort)bVar10 << 3));
            *(undefined4 *)(psVar33 + 0x42) =
                 *(undefined4 *)(iVar27 + 4 + (int)(short)((ushort)bVar10 << 3));
            sVar20 = sVar20 + -1;
            puVar26 = unaff_A5;
            psVar33 = psVar33 + 2;
          } while (sVar20 != -1);
          uStack_18 = 0x19bc4;
          pbVar4 = (byte *)scroll_envia();
          *(short *)(puStack_c + 0xe) = *(short *)(puStack_c + 0xe) + 0x10;
          sVar20 = uStack_14._2_2_ + -1;
          psVar33 = (short *)uStack_4;
        } while (sVar20 != -1);
        *(undefined1 **)(puStack_c + 0xe) = puStack_10;
        return pbVar4;
      }
      uVar11 = CONCAT22((short)(unaff_D2 >> 0x10),uRamffffe144);
      puStack_10 = &camera_B;
      uStack_14 = _DAT_ffffe10e;
      do {
        unaff_D3 = CONCAT22((short)(unaff_D3 >> 0x10),*(undefined2 *)(puStack_10 + 0x46));
        psVar33 = (short *)uStack_4;
        do {
          uStack_20 = 0x19b2a;
          uStack_1c = uVar11;
          uStack_18 = unaff_D3;
          uStack_4 = (ushort *)psVar33;
          mapa_calcula_endereco();
          *psVar33 = (short)uVar11;
          iVar27 = *(int *)(extraout_A1_15 + 0x32);
          sVar20 = 0x1f;
          psVar33[1] = 0x1f;
          puVar26 = unaff_A5;
          do {
            unaff_A5 = (ushort *)((int)puVar26 + 1);
            bVar10 = *(byte *)puVar26;
            *(undefined4 *)(psVar33 + 2) = *(undefined4 *)(iVar27 + (short)((ushort)bVar10 << 3));
            *(undefined4 *)(psVar33 + 0x42) =
                 *(undefined4 *)(iVar27 + 4 + (int)(short)((ushort)bVar10 << 3));
            sVar20 = sVar20 + -1;
            puVar26 = unaff_A5;
            psVar33 = psVar33 + 2;
          } while (sVar20 != -1);
          uStack_20 = 0x19b58;
          pbVar4 = (byte *)scroll_envia();
          *(short *)(puStack_c + 0xe) = *(short *)(puStack_c + 0xe) + 0x10;
          sVar20 = (short)uStack_18 + -1;
          unaff_D3 = CONCAT22((short)(uStack_18 >> 0x10),sVar20);
          uVar11 = uStack_1c;
          psVar33 = (short *)uStack_4;
        } while (sVar20 != -1);
        puStack_10 = puStack_10 + 0x12;
        sVar20 = (short)uStack_1c + -1;
        uVar11 = CONCAT22((short)((uint)uStack_1c >> 0x10),sVar20);
      } while (sVar20 != -1);
      *(undefined4 *)(puStack_c + 0xe) = uStack_14;
      return pbVar4;
    case 0x15:
      *(byte *)unaff_A3 = *(byte *)unaff_A3 | '\x01' << (unaff_D2 & 7);
      *(short *)((int)unaff_A3 + -2) = *(short *)((int)unaff_A3 + -2) + -0x33f4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x17:
      goto code_r0x00025afa;
    case 0x18:
      bcdAdjust((bVar14 + 0x25) - bVar34);
      *(short *)(*unaff_A4 + (short)uVar18 * 4 + -0x74f9c574) = (short)puVar23;
      bRam00014a4a = bRam00014a4a ^ '\x01' << (unaff_D3 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1b:
      uRam00021ed8 = *(undefined1 *)((int)unaff_A4 + -1);
      pbVar4[0x18ab3] = (byte)uRam000145f0;
      *(undefined2 *)((int)in_A0 + 0x4ae) =
           *(undefined2 *)((int)in_A0 + (short)(unaff_D2 / ((uint)unaff_D4 & 0xffff)) * 4 + -0x12);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1d:
    case 0x7f:
    case 0xb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1e:
      goto code_r0x00028a60;
    case 0x1f:
    case 0x43:
    case 0xb6:
    case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x20:
      sRam00005dd8 = *(short *)((int)unaff_A3 + -2);
      *(undefined2 *)in_A0 = uStack_4._2_2_;
      if (((uint)uStack_4 & 0x67f90000) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x22:
    case 0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x23:
      *(int *)((int)unaff_A3 * 2 + 0x54) = *(int *)(unaff_A6 + -2);
      halt_baddata();
    default:
      *in_A0 = *puVar23;
      *(byte *)((int)in_A0 + -1) = *(byte *)((int)in_A0 + -1) ^ 0x8a;
      bVar10 = *(byte *)((int)in_A0 + -0x5e17);
      if (CARRY1(bVar10,bVar14)) {
        uRamb870a246 = *(undefined1 *)unaff_A4;
        *(undefined4 *)((int)in_A0 + -5) = 0x145f4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(short *)((int)unaff_A3 + -2) = *(short *)((int)unaff_A3 + -2) + -4;
      *(byte *)((int)unaff_A4 + -1) = bVar10 + bVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x25:
      goto code_r0x00018bd8;
    case 0x26:
    case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x27:
    case 0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x28:
    case 0x6c:
    case 0xa1:
    case 0xba:
    case 0xbd:
    case 0xbf:
    case 0xd8:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x29:
    case 0x35:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2b:
    case 0x37:
      *(byte *)((int)unaff_A4 + -1) = bVar14;
      pbVar4[sVar8 + 0x18a63] = *(byte *)(*(int *)((int)puVar23 + sVar13 + 0x3735) + -0x69e819d);
      *(undefined2 *)(pbVar4 + 0x160c7) = uStack_4._2_2_;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2d:
      uStack_4 = (ushort *)0x1ebe2;
      func_0x0001ec3e();
      *unaff_A4 = extraout_D1 & *unaff_A4;
      *(byte *)unaff_A5 = *(byte *)unaff_A5 & ~('\x01' << ((uint)unaff_D4 & 7));
      uVar11 = *(undefined4 *)((int)unaff_A5 + -3);
      *(ushort *)((int)unaff_A5 + -5) = uVar19 ^ *(ushort *)((int)unaff_A5 + -5);
      *extraout_A1_17 = *extraout_A1_17 + -0x25;
      *(byte *)(extraout_A0_16 + -1) =
           pbVar4[(short)((short)&stack0x00000000 - (short)uVar11) * 4 + 0x18a73];
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x31:
      *in_A0 = *in_A0 | 0x33690000;
      *unaff_A4 = *unaff_A4 | 0xc780006;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x34:
      goto code_r0x0001aaf0;
    case 0x36:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x38:
      *(char *)((int)unaff_A5 + -1) = -(-1 < (short)uVar18);
      unaff_A6[-1] = uVar18 ^ unaff_A6[-1];
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x39:
      *(byte *)((int)unaff_A5 + -1) = *(byte *)((int)unaff_A5 + -1) ^ 0x40;
      uRamffffedb3 = 0x7db;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3b:
    case 0x3d:
    case 0x3f:
    case 0x41:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x40:
      *(byte *)((int)unaff_A3 + -0xef3) = (byte)(unaff_D7 >> 8);
      *(byte *)((int)unaff_A3 + -0xef1) = bVar22;
      *(char *)((int)unaff_A6 + -0x5f5b) = -(uVar18 != 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x42:
      uVar5 = (int)pbVar4 / (int)(short)*unaff_A6;
      *unaff_A4 = ((int)pbVar4 % (int)(short)*unaff_A6 << 0x10 | uVar5 & 0xffff) & *unaff_A4;
      puVar26 = (ushort *)((int)auStack_48 + (int)(short)&stack0x00000000);
      uVar18 = (ushort)uVar5 & *puVar26;
      *puVar26 = uVar18;
      cRam00005e98 = -((int)((uint)uVar18 << 0x10) < 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x44:
    case 0x5c:
    case 0x67:
    case 0x85:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x45:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x46:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x47:
      goto code_r0x00018b96;
    case 0x48:
    case 0x82:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x49:
    case 0x83:
      uStack_4 = (ushort *)0x18b00;
      camera_estado_A();
    case 0xed:
code_r0x00018b0a:
      uStack_4 = (ushort *)0x18b10;
      sub_18b3c();
code_r0x00018b14:
      uStack_4 = (ushort *)0x18b18;
      camera_estado_B();
      uStack_4 = (ushort *)0x18b28;
      sub_18b3c();
      _DAT_ffffe00a = 0;
      _DAT_ffffe016 = 0;
      _DAT_ffffe10a = 0;
      _DAT_ffffe116 = 0;
      return (byte *)0x0;
    case 0x4a:
    case 0x84:
      *(undefined1 *)unaff_A5 = *(undefined1 *)unaff_A5;
      *(undefined1 *)((int)unaff_A5 + 1) = *(undefined1 *)((int)unaff_A5 + 1);
      *(undefined1 *)(unaff_A5 + 1) = *(undefined1 *)(unaff_A5 + 1);
      *(undefined1 *)((int)unaff_A5 + 3) = *(undefined1 *)((int)unaff_A5 + 3);
      *(undefined1 *)(unaff_A5 + 2) = *(undefined1 *)(unaff_A5 + 2);
      *(undefined1 *)((int)unaff_A5 + 5) = *(undefined1 *)((int)unaff_A5 + 5);
      pbVar4 = (byte *)((int)unaff_A5 + 7);
      *(undefined1 *)(unaff_A5 + 3) = *(undefined1 *)(unaff_A5 + 3);
      *(byte *)unaff_A6 = *(byte *)unaff_A6;
      *(byte *)((int)unaff_A6 + 1) = *(byte *)((int)unaff_A6 + 1);
      *(byte *)(unaff_A6 + 1) = *(byte *)(unaff_A6 + 1);
      *(byte *)((int)unaff_A6 + 3) = *(byte *)((int)unaff_A6 + 3);
      *(byte *)(unaff_A6 + 2) = *(byte *)(unaff_A6 + 2);
      *(byte *)((int)unaff_A6 + 5) = *(byte *)((int)unaff_A6 + 5);
      *(byte *)(unaff_A6 + 3) = *(byte *)(unaff_A6 + 3);
      *(byte *)((int)unaff_A6 + 7) = *(byte *)((int)unaff_A6 + 7);
      *(byte *)(unaff_A6 + 4) = *(byte *)(unaff_A6 + 4);
      *(byte *)((int)unaff_A6 + 9) = *(byte *)((int)unaff_A6 + 9);
      uRam000145f0 = CONCAT31(uRam000145f0._0_3_,*(undefined1 *)in_A0);
      *pbVar4 = *pbVar4 ^ 0x10;
      *pbVar4 = *pbVar4 ^ 0x10;
      uRam000145f0._2_2_ = CONCAT11(*(undefined1 *)in_A0,(byte)uRam000145f0);
      *pbVar4 = *pbVar4 ^ 0x10;
      uRam000145f0._1_3_ = CONCAT12(*(undefined1 *)in_A0,uRam000145f0._2_2_);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x4b:
    case 0x56:
    case 0x61:
    case 0x88:
    case 0x93:
    case 0x98:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x4c:
    case 0x54:
    case 0x57:
    case 0x94:
    case 0x99:
    case 0xd9:
      goto code_r0x00018abe;
    case 0x4d:
    case 0x5a:
    case 0x65:
    case 0x8a:
    case 0x95:
    case 0x9a:
      uRam000145f4 = CONCAT13(uRam000145f4._0_1_ | '\x01' << (unaff_D7 & 7),uRam000145f4._1_3_);
      (&stack0x00000077)[(short)uVar18 * 4] = *(undefined1 *)unaff_A5;
      uVar5 = *(uint *)(pbVar4 + 0x18b1b + (int)unaff_A6);
      *in_A0 = uVar5;
      *(char *)(iRamffffd333 + -0x6d19e2cd) = -(uVar5 == 0);
      puVar23 = (uint *)((int)puVar23 - (int)*(short *)((int)unaff_A3 + -0x694b));
      *unaff_A6 = *unaff_A6 - 0x7db;
      *puVar23 = (uint)pbVar4 & *puVar23;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x4e:
    case 0x62:
      goto code_r0x00018ac0;
    case 0x4f:
    case 0x8c:
      unaff_A5[-1] = unaff_A5[-1] - 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x50:
    case 0x8d:
      goto code_r0x00018cf4;
    case 0x51:
    case 0x8e:
      *(int *)unaff_A6 = *(int *)unaff_A6 + 8;
      *(byte *)in_A0 = bVar22;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x52:
      *puRam00000000 = in_stack_00000000;
      halt_baddata();
    case 0x53:
    case 0x90:
      *in_A0 = unaff_D3 | *in_A0;
      *(undefined4 *)((int)unaff_A3 + -0x61c6) = *(undefined4 *)(pbVar4 + 0x173b3);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x55:
      goto code_r0x0001efca;
    case 0x58:
    case 0x9e:
      pbRam00014602 =
           (byte *)CONCAT22(*(ushort *)((short)uVar18 + 0x18f2c) + pbRam00014602._0_2_,
                            pbRam00014602._2_2_);
      return (byte *)(uint)*(ushort *)((short)uVar18 + 0x18f2c);
    case 0x59:
    case 0x9f:
      goto code_r0x00018b14;
    case 0x5b:
    case 0x66:
    case 0x89:
    case 0x91:
    case 0x96:
    case 0x8b:
    case 0x9b:
    case 0xb8:
      puVar26 = (ushort *)0x145f4;
      break;
    case 0x5d:
    case 0x68:
    case 0x86:
      *(ushort *)((int)in_A0 + -2) = *(ushort *)((int)in_A0 + -2) | 0x322e;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x5e:
    case 0x69:
      *(byte *)unaff_A5 = *(byte *)unaff_A5 | '\x01' << (unaff_D2 & 7);
      *(short *)(unaff_A3 + -0x1931) = *(short *)(unaff_A3 + -0x1931) << 1;
      halt_baddata();
    case 0x5f:
    case 0x6a:
      bVar10 = bcdAdjust((bVar9 + 0x25) - bVar34);
      uVar18 = CONCAT11(bVar1,bVar10);
      *(byte *)(unaff_A6 + -0x3f5a) = bVar10 | *(byte *)(unaff_A6 + -0x3f5a);
      *(byte *)((int)unaff_A6 + 0x605) = bVar10 | *(byte *)((int)unaff_A6 + 0x605);
      pbVar4 = (byte *)((int)in_A0 + -1);
      *pbVar4 = *pbVar4 ^ '\x01' << (bVar10 & 7);
      *(byte *)((int)unaff_A3 + 0x1c9) =
           *(byte *)((int)unaff_A3 + 0x1c9) & ~('\x01' << (bVar10 & 7));
      *(ushort *)puVar23 = uVar18 | *(ushort *)puVar23;
      puVar26 = *(ushort **)(int)(short)pbVar4;
      *puVar26 = uVar18 | *puVar26;
      puVar23 = (uint *)((short)pbVar4 + 0x1fcc6);
      *puVar23 = (uint)uVar18 | *puVar23;
      *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | '\x01' << (bVar10 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 99:
      goto LAB_000190f4;
    case 100:
      *(byte *)(unaff_A6 + 0x182) = *(byte *)(unaff_A6 + 0x182) + 0xba;
      goto code_r0x00018c5a;
    case 0x6b:
    case 0xa0:
      uVar18 = unaff_A6[-1];
      unaff_A6[-1] = uVar18 << 1 | uVar18 >> 0xf;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6d:
    case 0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6e:
    case 0xa3:
      unaff_A3[-1] = unaff_D2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x70:
    case 0xa5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x71:
    case 0xa6:
      *(short *)((int)unaff_A6 + -0x4e67) = (short)((uint)in_stack_00000000 >> 0x10);
      *(undefined1 *)in_A0 = 0xf4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x72:
    case 0xa7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x73:
    case 0xa8:
      uRam000145f0 = CONCAT31(uRam000145f0._0_3_,*(byte *)unaff_A3);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x74:
    case 0xa9:
    case 0xe9:
    case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x75:
    case 0xaa:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x76:
    case 0xab:
code_r0x00018bb6:
      *(undefined2 *)unaff_A4 = 0;
      uStack_4 = puVar26 + 0x23;
      uStack_8 = CONCAT22((short)(unaff_D7 >> 0x10),puVar26[0x22]);
      do {
        if (*(char *)(puVar26 + 0x59) != '\0') {
          return pbVar4;
        }
        uVar18 = uStack_4[8] ^ uStack_4[7];
        pbVar4 = (byte *)(uVar18 & 0xfffffff0);
        if ((uVar18 & 0xfff0) != 0) {
          bVar35 = uStack_4[8] < uStack_4[7];
          unaff_D7 = uStack_8;
          unaff_A6 = uStack_4;
code_r0x00018bd8:
          if (!bVar35) {
code_r0x00018be2:
          }
          puStack_c = (undefined1 *)0x18c10;
          uStack_8 = unaff_D7;
          uStack_4 = unaff_A6;
          mapa_calcula_endereco();
          puStack_c = (undefined1 *)0x18c14;
          pbVar4 = (byte *)mapa_monta_linha();
          puVar26 = extraout_A1_07;
        }
        uStack_4 = uStack_4 + 9;
        sVar20 = (short)uStack_8 + -1;
        uStack_8 = CONCAT22((short)(uStack_8 >> 0x10),sVar20);
      } while (sVar20 != -1);
      return pbVar4;
    case 0x78:
      while (uVar18 = (short)unaff_D2 - 1, unaff_D2 = (uint)uVar18, uVar18 != 0xffff) {
        sVar8 = (ushort)*(byte *)unaff_A5 << 3;
        pbVar4 = (byte *)((uint)*(byte *)unaff_A5 << 3);
        puVar23 = unaff_A4 + 1;
        *unaff_A4 = *(uint *)((int)unaff_A6 + (int)sVar8);
        unaff_A4 = unaff_A4 + 2;
        *puVar23 = *(uint *)((int)unaff_A6 + sVar8 + 4);
        unaff_A5 = (ushort *)((int)sVar20 + (int)unaff_A5);
      }
      return pbVar4;
    case 0x7a:
      if (DAT_fffffa1d != '\0') {
        uStack_4 = (ushort *)0x19454;
        pbVar4 = (byte *)sub_18e3c();
        puVar26 = extraout_A1_13;
      }
      if (0x2ff < puVar26[1]) {
        pbVar4 = (byte *)0x0;
        puVar26[1] = 0x300;
        puVar26[0xd] = 0x300;
        puVar26[0xf] = 0x300;
        _DAT_ffffe01a = 0x300;
        _DAT_ffffe01e = 0x300;
        _camera_x = 0x300;
        *puVar26 = *puVar26 + 1;
        DAT_ffffe0a6 = 1;
      }
      return pbVar4;
    case 0x7b:
    case 0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x7c:
    case 0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x7d:
    case 0xb2:
      *(byte *)((int)unaff_A4 + -1) = bVar14;
      pbVar4[sVar8 + 0x18a63] = *(byte *)(*(int *)((int)puVar23 + sVar13 + 0x3735) + -0x69e819d);
      *(undefined2 *)(pbVar4 + 0x160c7) = uStack_4._2_2_;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x7e:
    case 0xb3:
      goto code_r0x00018ac6;
    case 0x80:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x81:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x87:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x8f:
      *(char *)((int)unaff_A5 + -1) = (char)in_A0;
      *unaff_A3 = *unaff_A3 & 0xc17a707c;
      bRame1f8279f = bRame1f8279f & ~('\x01' << (unaff_D3 & 7));
      uRam000145f4 = CONCAT13(uRam000145f4._0_1_ | '\x01' << ((uint)in_D1 & 7),uRam000145f4._1_3_);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x92:
      bVar10 = (byte)unaff_D2 ^ *(byte *)(unaff_D3 + 0x1ef48);
      *(byte *)(unaff_D3 + 0x1ef48) = bVar10;
      saveFPUStateFrame(in_A0[-1]);
      puVar23 = (uint *)(pbVar4 + 0x18ab3);
      *(char *)puVar23 = -((int)((uint)bVar10 << 0x18) < 0);
code_r0x0001efca:
      *(byte *)unaff_A5 = bVar15 ^ *(byte *)unaff_A5;
      puVar23[-1] = unaff_D7 | puVar23[-1];
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x97:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xad:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xaf:
      pbVar4[0x18ab3] = pbVar4[0x18ab3] | 0xba;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb5:
      unaff_D7 = (uint)(bVar22 & 0xde);
                    /* WARNING: Bad instruction - Truncating control flow here */
      uRam000071ba = unaff_D5 ^ uRam000071ba;
      in_D1 = (byte *)CONCAT22((short)((uint)in_D1 >> 0x10),sVar20 >> 7);
code_r0x00028a60:
      uRam000145ee = *(undefined2 *)(*(int *)((int)unaff_A3 + -0x2b4a8ccd) + -0x288290ef);
      *(byte *)unaff_A6 = *(byte *)unaff_A3;
      sorteia = (byte)unaff_D7 ^ sorteia;
      *(char *)in_A0 = (char)((uint)in_stack_00000000 >> 0x18);
      *in_D1 = (byte)in_D1 | *in_D1;
      pbVar4[0x19ac0] = pbVar4[0x19ac0] - bVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb7:
      sVar20 = (short)CONCAT31(uVar12,bVar14 << 1 | bVar14 >> 7);
      if (sVar20 < 0 || *(short *)(uint)*unaff_A5 < sVar20) {
        __m68k_trap(6);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbb:
      puVar30 = (uint *)(pbVar4 + 0x18ab6);
      *(ushort *)puVar23 = uVar18;
      goto code_r0x00025afa;
    case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xc1:
    case 0xc2:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xc3:
      goto code_r0x00018b14;
    case 0xc4:
      uStack_4 = (ushort *)0x1463a;
      unaff_D7 = CONCAT22(uVar17,uRam00014638);
      goto LAB_00018b4a;
    case 0xc5:
    case 0xc6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 199:
      goto code_r0x00018be2;
    case 200:
      *(byte *)(unaff_A4 + 0x7b) = *(byte *)(unaff_A4 + 0x7b) | '\x01' << (uVar18 & 7);
      uStack_4 = (ushort *)0x18c4e;
      cena_avanca();
      uStack_4 = (ushort *)0x18c52;
      sub_192a4();
      uStack_4 = (ushort *)0x18c56;
      sub_19282();
      uStack_4 = (ushort *)0x18c5a;
      sub_18f5c();
      puVar26 = extraout_A1_08;
code_r0x00018c5a:
      if (DAT_fffffa56 != '\0') {
        puVar26[5] = 0xfffc;
        puVar26[6] = 0;
      }
      uStack_4 = (ushort *)0x18c6c;
      sub_19074();
      puVar23 = (uint *)0xff5000;
      pbVar4 = (byte *)(int)(short)extraout_A1_09[1];
      unaff_D7 = (uint)extraout_A1_09[0x22];
      unaff_A3 = (uint *)(extraout_A1_09 + 0x23);
      puVar26 = extraout_A1_09;
LAB_000190f4:
      do {
        while( true ) {
          sVar8 = (short)unaff_D7;
          sVar16 = *(short *)unaff_A3 * 2 + 1;
          sVar20 = (short)pbVar4;
          unaff_A3 = (uint *)((int)unaff_A3 + 6);
          if (_fase == 4) break;
LAB_0001910c:
          *(short *)((int)unaff_A3 + 6) = *(short *)(unaff_A3 + 1);
          sVar20 = (short)(((int)sVar20 * (int)*(short *)unaff_A3) / (int)(short)*unaff_A3);
          *(short *)(unaff_A3 + 1) = sVar20;
          puVar31 = (ushort *)((int)unaff_A3 + 10);
          *(ushort *)(unaff_A3 + 2) = puVar26[7];
          unaff_A3 = unaff_A3 + 3;
          *puVar31 = puVar26[9];
          puVar30 = puVar23;
          do {
            puVar23 = (uint *)((int)puVar30 + 2);
            *(short *)puVar30 = -sVar20;
            sVar16 = sVar16 + -1;
            puVar30 = puVar23;
          } while (sVar16 != -1);
          unaff_D7 = (uint)(ushort)(sVar8 - 1U);
          if ((ushort)(sVar8 - 1U) == 0xffff) {
            if (_fase == 2) {
              puVar31 = (ushort *)0xff5000;
              puVar32 = (ushort *)0xff5a00;
              if (puVar26 != (ushort *)&camera_A) {
                puVar31 = (ushort *)0xff5400;
                puVar32 = (ushort *)0xff5800;
              }
              if (_camera_y != 0) {
                puVar32 = puVar32 + -3;
              }
              sVar20 = 0x1f;
              do {
                uVar18 = *puVar31;
                *puVar32 = uVar18;
                puVar32[1] = uVar18;
                puVar32[2] = uVar18;
                puVar32[3] = uVar18;
                puVar32[4] = uVar18;
                puVar32[5] = uVar18;
                puVar26 = puVar32 + 7;
                puVar32[6] = uVar18;
                puVar32 = puVar32 + 8;
                *puVar26 = uVar18;
                sVar20 = sVar20 + -1;
                puVar31 = puVar31 + 1;
              } while (sVar20 != -1);
              return (byte *)(uint)uVar18;
            }
            return pbVar4;
          }
        }
        bVar34 = puVar26 == (ushort *)&camera_B;
        in_D1 = pbVar4;
code_r0x0001910a:
        sVar8 = (short)unaff_D7;
        sVar20 = (short)in_D1;
        if (!bVar34) goto LAB_0001910c;
        sVar13 = _camera_x - _DAT_ffffe006;
        pbVar4 = (byte *)(int)sVar13;
        sVar20 = *(short *)((short)(sVar8 * 2) + 0x19196);
        puVar30 = unaff_A3 + 1;
        *(short *)((int)unaff_A3 + 6) = *(short *)puVar30;
        sVar20 = (short)(((int)(short)(sVar13 + sVar20) * (int)*(short *)unaff_A3) /
                        (int)(short)*unaff_A3);
        *(short *)puVar30 = sVar20 + *(short *)puVar30;
        puVar31 = (ushort *)((int)unaff_A3 + 10);
        *(ushort *)(unaff_A3 + 2) = puVar26[7];
        unaff_A3 = unaff_A3 + 3;
        *puVar31 = puVar26[9];
        puVar30 = puVar23;
        do {
          puVar23 = (uint *)((int)puVar30 + 2);
          *(short *)puVar30 = *(short *)puVar30 - sVar20;
          sVar16 = sVar16 + -1;
          puVar30 = puVar23;
        } while (sVar16 != -1);
        unaff_D7 = (uint)(ushort)(sVar8 - 1U);
        if ((ushort)(sVar8 - 1U) == 0xffff) {
          *(int *)(puVar26 + 0x57) = *(int *)(puVar26 + 0x55) + *(int *)(puVar26 + 0x57);
          cVar21 = *(char *)(puVar26 + 0x54) + -1;
          *(char *)(puVar26 + 0x54) = cVar21;
          if (cVar21 == '\0') {
            *(undefined1 *)(puVar26 + 0x54) = *(undefined1 *)((int)puVar26 + 0xa9);
            *(int *)(puVar26 + 0x55) = -*(int *)(puVar26 + 0x55);
          }
          _DAT_ffffe012 = (int)_camera_y;
          _camera_y = *(byte **)(puVar26 + 0x57) + (int)_camera_y;
          return *(byte **)(puVar26 + 0x57);
        }
      } while( true );
    case 0xc9:
    case 0xca:
      *(byte *)in_A0 = *(byte *)in_A0 | '\x01' << (*(byte *)(in_A0 + 0x13b0) & 7);
      uStack_4 = (ushort *)0x18caa;
      pbVar4 = (byte *)sub_190aa();
      *(undefined2 *)(extraout_A1_10 + 0x50) = *(undefined2 *)(extraout_A1_10 + 2);
      *(undefined2 *)(extraout_A1_10 + 0x52) = *(undefined2 *)(extraout_A1_10 + 6);
      *(undefined2 *)(extraout_A1_10 + 0x54) = *(undefined2 *)(extraout_A1_10 + 0xe);
      *(undefined2 *)(extraout_A1_10 + 0x56) = *(undefined2 *)(extraout_A1_10 + 0x12);
      return pbVar4;
    case 0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xce:
      bVar34 = true;
      pbVar4 = (byte *)((uint)bVar1 << 8);
      goto code_r0x0001910a;
    case 0xd0:
    case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd2:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd4:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd6:
      pbVar4[0x18ab3] = *(char *)((int)unaff_A4 + -1) + pbVar4[0x18ab3] + bVar34;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xdb:
      bVar9 = bVar9 | 0x54;
      DAT_fffffa5a = 1;
      goto LAB_00018ec8;
    case 0xdc:
      *(undefined1 *)(puRam00000000 + sVar25) = 0;
      invalidateCacheLines(2,puVar23);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe3:
      pbRam00014602 = pbVar4 + (int)pbRam00014602;
      if (((int)pbRam00014602 <= (int)in_D1) || ((int)unaff_D2 <= (int)pbRam00014602)) {
        pbRam00014602 = pbRam00014606;
      }
      uRam000145f4 = uRam000145f4 & 0xffff3fff;
      sub_145f8 = sub_145f8 & 0x3fff;
      return pbVar4;
    case 0xe5:
      *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x3369;
      *(byte *)puVar23 = *(byte *)puVar23 | 0x56;
    case 0xf4:
      uStack_4 = (ushort *)0x18d7e;
      pbRam0001460a = pbVar4;
      sub_19074();
      uStack_4 = (ushort *)0x18d82;
      pbVar4 = (byte *)sub_194e4();
      *(undefined2 *)(extraout_A1_12 + 0x50) = *(undefined2 *)(extraout_A1_12 + 2);
      *(undefined2 *)(extraout_A1_12 + 0x52) = *(undefined2 *)(extraout_A1_12 + 6);
      *(undefined2 *)(extraout_A1_12 + 0x54) = *(undefined2 *)(extraout_A1_12 + 0xe);
      *(undefined2 *)(extraout_A1_12 + 0x56) = *(undefined2 *)(extraout_A1_12 + 0x12);
      if ((*(char *)(extraout_A1_12 + 0xa6) != '\0') &&
         (*(undefined4 *)(extraout_A1_12 + 0x22) = *(undefined4 *)(extraout_A1_12 + 0xe),
         *(ushort *)(extraout_A1_12 + 0xe) < 8)) {
        *(undefined1 *)(extraout_A1_12 + 0xa6) = 0;
        *(undefined4 *)(extraout_A1_12 + 0x22) = 0;
        *(undefined4 *)(extraout_A1_12 + 0xe) = 0;
        _camera_A = 3;
      }
      return pbVar4;
    case 0xe7:
      *(short *)unaff_A4 = *(short *)unaff_A4 + -0x4cdf;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe8:
    case 0xeb:
    case 0xfb:
    case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xea:
    case 0xfd:
      goto code_r0x00018b0a;
    case 0xec:
    case 0xff:
code_r0x00018abe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf0:
      goto code_r0x00018ce8;
    case 0xf2:
      uStack_4 = (ushort *)0x18d52;
      pbVar4 = (byte *)sub_19074();
      *(undefined2 *)(extraout_A1_11 + 0x50) = *(undefined2 *)(extraout_A1_11 + 2);
      *(undefined2 *)(extraout_A1_11 + 0x52) = *(undefined2 *)(extraout_A1_11 + 6);
      if (DAT_fffffa1d != '\0') {
        return pbVar4;
      }
      uVar18 = *(short *)(extraout_A1_11 + 0x8c) - 0x200;
      if (uVar18 < *(ushort *)(extraout_A1_11 + 2)) {
        return (byte *)(uint)uVar18;
      }
code_r0x00018ce8:
      uStack_4 = (ushort *)0x18cee;
      sub_07ebe();
      register0x0000003c = (BADSPACEBASE *)&uStack_4;
code_r0x00018cf4:
      *(undefined4 *)((int)register0x0000003c + -4) = 0x18cfc;
      sVar20 = sub_103d0();
      *(byte *)unaff_A6 = 5;
      unaff_A6[10] = 0x40;
      unaff_A6[0xc] = 0xa8;
      if (_fase == 3) {
        unaff_A6[10] = 0x20;
      }
      DAT_fffffa1d = 1;
      pbVar4 = (byte *)(uint)(ushort)(sVar20 - 0x140);
      if (_fase == 6) {
        unaff_A6[0xc] = (0x500 - _DAT_ffffe190) + unaff_A6[0xc];
        pbVar4 = (byte *)0xffffffc0;
      }
      unaff_A6[8] = (ushort)pbVar4;
      return pbVar4;
    case 0xf6:
      pbVar3 = (byte *)((int)unaff_A6 + -1);
      *pbVar3 = *pbVar3 | 0x69;
      *unaff_A4 = *unaff_A4 | 0x4eb9;
      pbVar4 = (byte *)0xe;
      if (DAT_fffffa1c != '\0') {
        pbVar4 = (byte *)0xd;
      }
      *pbVar3 = (byte)pbVar4;
      *(undefined2 *)((int)unaff_A6 + 0xf) = uRam000145f4._2_2_;
      return pbVar4;
    case 0xf8:
      bVar9 = 0;
      if (DAT_fffffa61 != '\0') {
        uVar18 = CONCAT11(bVar1,DAT_fffffa61 + -1) * 3 + 0xc;
        goto sub_18ebc;
      }
LAB_00018ec8:
      return (byte *)(uint)CONCAT11(bVar1,bVar9);
    case 0xfa:
      uVar18 = (ushort)DAT_fffffa63;
sub_18ebc:
      puVar26 = (ushort *)(*(short *)((short)(uVar18 * 2) + 0x8672) + 0x8672);
      for (piVar28 = (int *)&plc_fila; *piVar28 != 0; piVar28 = (int *)((int)piVar28 + 6)) {
      }
      pbVar4 = (byte *)(uint)*puVar26;
      if (-1 < (short)*puVar26) {
        do {
          puVar31 = puVar26 + 1;
          puVar26 = puVar26 + 3;
          puVar32 = (ushort *)(piVar28 + 1);
          *piVar28 = *(int *)puVar31;
          piVar28 = (int *)((int)piVar28 + 6);
          *puVar32 = *puVar26;
          uVar18 = (short)pbVar4 - 1;
          pbVar4 = (byte *)(uint)uVar18;
        } while (uVar18 != 0xffff);
      }
      return pbVar4;
    }
    puVar23 = (uint *)0xffffff11;
    pbVar4 = (byte *)0x50be0003;
sub_18ad2:
    sVar20 = 2;
    _DAT_00c00004 = pbVar4;
    do {
      bVar10 = *(byte *)puVar23;
      uVar18 = (bVar10 >> 4) + 0x7db;
      pbVar4 = (byte *)(uint)uVar18;
      *puVar26 = uVar18;
      *puVar26 = (bVar10 & 0xf) + 0x7db;
      sVar20 = sVar20 + -1;
      puVar23 = (uint *)((int)puVar23 + 1);
    } while (sVar20 != -1);
sub_18af2:
    return pbVar4;
  case 0x92:
    uRam00014670 = 1;
    uRam00014671 = 1;
    *(undefined1 *)(in_A0 + 0xd) = *(undefined1 *)((int)in_A0 + 0x4a);
    *(char *)((int)in_A0 + 0x62) = *(char *)((int)in_A0 + 0x62) + -10;
    *(char *)((int)in_A0 + 99) = *(char *)((int)in_A0 + 99) + -1;
    *(short *)(in_A0 + 6) = *(short *)(in_A0 + 6) + -8;
    in_A0[7] = 0xffff0000;
    in_A0[9] = 0xfffe0000;
    *(short *)(in_A0 + 5) = *(short *)(in_A0 + 5) + 1;
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      *(short *)(in_A0 + 4) = *(short *)(in_A0 + 4) + 0x10;
    }
    else {
      *(short *)(in_A0 + 4) = *(short *)(in_A0 + 4) + -0x10;
    }
sub_16828:
    uStack_4 = (ushort *)0x16830;
    som_toca();
    puVar23 = extraout_A0_11;
    if ((*(byte *)((int)extraout_A0_11 + 9) & 2) != 0) {
      extraout_A0_11[7] = -extraout_A0_11[7];
    }
    goto sub_16802;
  case 0x95:
    *(undefined1 *)in_A0 = *(undefined1 *)((int)in_A0 + (int)unaff_D4 * 8 + -0x46);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9a:
    goto code_r0x00014608;
  case 0x9e:
    *unaff_A2 = *unaff_A2 | 0x3c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa5:
    goto code_r0x0001ad06;
  case 0xa8:
    goto code_r0x0001ad02;
  case 0xab:
    unaff_A2[-1] = unaff_A2[-1] - bVar15;
    while( true ) {
      *(uint *)(puVar26 + 2) = in_A0[1];
      puVar26[7] = *(ushort *)((int)in_A0 + 0xe);
      puVar26[0x21] = *(ushort *)((int)in_A0 + 0x42);
      puVar26[0x19] = *(ushort *)((int)in_A0 + 0x32);
      puVar26[0x38] = *(ushort *)(in_A0 + 0x1c);
      *(undefined1 *)((int)puVar26 + 0x41) = *(undefined1 *)((int)in_A0 + 0x41);
      *(undefined1 *)((int)puVar26 + 0x49) = *(undefined1 *)((int)in_A0 + 0x49);
      *(undefined1 *)((int)puVar26 + 0x39) = *(undefined1 *)((int)in_A0 + 0x39);
      *(undefined4 *)(puVar26 + 0x33) = *(undefined4 *)((int)in_A0 + 0x66);
      pbVar4 = (byte *)0x20;
      sVar20 = 0;
      cVar21 = (char)unaff_D7;
      *(char *)((int)puVar26 + 0x41) = cVar21 + *(char *)((int)puVar26 + 0x41);
      *(char *)(puVar26 + 0x20) = cVar21;
      if (cVar21 == '\0') {
        pbVar4 = (byte *)0x40;
        sVar20 = 2;
      }
      if (_fase == 4) {
        *(byte *)((int)puVar26 + 1) = *(byte *)((int)puVar26 + 1) | 0x10;
      }
      puVar26[8] = (short)pbVar4 + puVar26[8];
      puVar26[0x18] = 0x800;
      _DAT_fffffb1e = _DAT_fffffb1e + 1;
      *(short *)((int)in_A0 + sVar20 + 0x72) = (short)puVar26;
      uVar18 = (short)unaff_D7 - 1;
      unaff_D7 = (uint)uVar18;
      if (uVar18 == 0xffff) break;
      uStack_4 = (ushort *)0xf7f8;
      sub_00e46();
      *extraout_A1_00 = 0x2a;
      extraout_A1_00[1] = extraout_A1_00[1] | 8;
      uStack_4 = (ushort *)0xf808;
      sub_09328();
      in_A0 = extraout_A0;
      puVar26 = extraout_A1_01;
    }
    return pbVar4;
  case 0xac:
    pbVar4[0x1b57f] = pbVar4[0x1b57f] + 4;
    *(byte *)(unaff_A3 + 0x5e3) = *(byte *)((int)in_A0 * 2 + 0x1b603);
    *(char *)(unaff_A4[-0x1c7e715c] + 0x8f9) = (char)unaff_A5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xae:
    goto code_r0x00015540;
  case 0xb8:
    bVar10 = *(byte *)unaff_A6;
    pbVar4 = (byte *)(uint)bVar10;
    if ((bVar10 != 0xff) && (pbVar4 = (byte *)(uint)(bVar10 & 0xf0), (bVar10 & 0xf0) != 0)) {
      pbVar4 = (byte *)(uint)(ushort)(uVar6 + (bVar10 >> 4));
    }
    _DAT_00c00004 = (byte *)(unaff_D7 + 0x20000);
    if (bVar10 == 0xff) {
      _DAT_00c00000 = CONCAT11((char)(unaff_D5 >> 8),5) & 0x60ff;
    }
    else {
      _DAT_00c00000 = uVar6 + (bVar10 & 0xf);
    }
    sVar20 = unaff_D6w + -1;
    if (sVar20 != -1) {
      do {
        unaff_A6 = (ushort *)((int)unaff_A6 + 1);
        _DAT_00c00000 = uVar6 + (*(byte *)unaff_A6 & 0xf);
        sVar20 = sVar20 + -1;
      } while (sVar20 != -1);
      return (byte *)(uint)(ushort)(uVar6 + (*(byte *)unaff_A6 >> 4));
    }
    return pbVar4;
  case 0xc4:
  case 0xf2:
    goto code_r0x000145fe;
  case 200:
  case 0xed:
    pbVar3 = (byte *)((int)in_A0 + (int)unaff_D4 * 8 + -0x46);
    bVar10 = *pbVar3 | 0x75;
    *pbVar3 = bVar10;
    if (bVar10 != 0) {
      return pbVar4;
    }
    sVar20 = *(short *)(unaff_D4 + 0x15) + -1;
    *(short *)(unaff_D4 + 0x15) = sVar20;
    bVar34 = sVar20 == 0;
    in_A0 = unaff_D4;
code_r0x00014664:
    if (!bVar34) {
      uStack_4 = (ushort *)0x15672;
      distancia_ao_alvo();
      uVar18 = *(ushort *)(extraout_A0_06 + 0x20);
      uVar19 = uVar19 ^ *(ushort *)(extraout_A0_06 + 0x1c);
      pbVar4 = (byte *)(uint)uVar19;
      iVar27 = extraout_A0_06;
      if ((uVar19 & 0x8000) != 0) {
        *(int *)(extraout_A0_06 + 0x1c) = -*(int *)(extraout_A0_06 + 0x1c);
        uStack_4 = (ushort *)0x1568e;
        pbVar4 = (byte *)sub_156e0();
        iVar27 = extraout_A0_07;
        uVar18 = extraout_D1w;
      }
      if (((uVar17 ^ uVar18) & 0x8000) != 0) {
        *(int *)(iVar27 + 0x20) = -*(int *)(iVar27 + 0x20);
      }
      return pbVar4;
    }
    if ((in_A0[0x10] & 0xf000000) != 0) {
      uStack_4 = (ushort *)0x146ce;
      pbVar4 = (byte *)sub_12a78();
      if ((unaff_D7 & 1) == 0) {
        *(undefined1 *)(extraout_A0_04 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_04 + 0x30) = 7;
        return pbVar4;
      }
      *(undefined1 *)(extraout_A0_04 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_04 + 0x30) = 1;
      return pbVar4;
    }
    uStack_4 = (ushort *)0x14680;
    pbVar4 = (byte *)sub_12a78();
    if ((unaff_D7 & 1) != 0) {
      *(undefined1 *)(extraout_A0_02 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_02 + 0x30) = 1;
      return pbVar4;
    }
    sVar20 = (short)pbVar4;
    iVar27 = extraout_A0_02;
    if ((sVar20 < 0x71) && (bVar34 = sVar20 == 0x50, 0x50 < sVar20)) {
      uStack_4 = (ushort *)0x146b4;
      pbVar4 = (byte *)esta_na_tela();
      iVar27 = extraout_A0_03;
      if (!bVar34) {
        *(undefined1 *)(extraout_A0_03 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_03 + 0x30) = 3;
        return pbVar4;
      }
    }
    *(undefined1 *)(iVar27 + 0x5b) = 0;
    *(undefined1 *)(iVar27 + 0x30) = 7;
    return pbVar4;
  case 0xc9:
  case 0xf4:
    return pbVar4;
  case 0xca:
  case 0xf5:
    puVar23 = (uint *)((int)in_A0 + 1);
    bVar10 = *(byte *)in_A0;
    *(byte *)in_A0 = bVar10 | 8;
    if (((bVar10 | 8) != 0) && (*(short *)((int)in_A0 + 9) != 0x1a)) {
      uStack_4 = (ushort *)0x16874;
      sub_15878();
      *(undefined4 *)(extraout_A0_12 + 0x1c) = 0xfffd0000;
      *(undefined4 *)(extraout_A0_12 + 0x24) = 0xfffd0000;
      goto sub_16828;
    }
    *(undefined4 *)((int)in_A0 + 0x1d) = 0;
    *(undefined4 *)((int)in_A0 + 0x25) = 0;
sub_16802:
    cVar21 = *(char *)((int)puVar23 + 0x62) + -1;
    *(char *)((int)puVar23 + 0x62) = cVar21;
    in_A0 = puVar23;
    if (cVar21 != '\0') {
chefe_move:
      in_A0[4] = in_A0[7] + in_A0[4];
      uVar5 = in_A0[5] + in_A0[8];
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      else if (0x6fffff < uVar5) {
        uVar5 = 0x700000;
      }
      in_A0[5] = uVar5;
      pbVar4 = (byte *)(in_A0[6] + in_A0[9]);
      if ((byte *)in_A0[0x13] < pbVar4) {
        pbVar4 = (byte *)in_A0[0x13];
      }
      in_A0[6] = (uint)pbVar4;
      return pbVar4;
    }
    uStack_4 = (ushort *)0x16814;
    pbVar3 = (byte *)sub_095e8();
    pbVar4 = extraout_A0_10;
sub_1647a:
    pbVar4[0x66] = 0;
    pbVar4[0x30] = 5;
    if (0 < *(short *)(pbVar4 + 0x32)) {
      pbVar4[0x62] = 8;
      sVar20 = 0x1c;
      if (pbVar4[0x60] != 0) {
        sVar20 = 0x1e;
      }
      iVar27 = *(int *)((short)((*pbVar4 - 0x55) * 4) + 0x158b4);
      *(short *)(pbVar4 + 8) = sVar20;
      pbVar4[10] = 0;
      iVar27 = *(short *)(iVar27 + sVar20) + iVar27;
      pbVar3 = (byte *)(iVar27 + 1);
      pbVar4[0xc] = *pbVar3;
      pbVar4[0xd] = *pbVar3;
      uVar18 = *(ushort *)(iVar27 + 2);
      pbVar2 = (byte *)(uVar18 & 0xffff7fff);
      pbVar3 = pbVar3 + (short)pbVar2;
      if ((uVar18 & 0x8000) != 0) {
        pbVar3 = pbVar3 + 2;
      }
      pbVar4[2] = *pbVar3;
      pbVar4[3] = pbVar3[1];
      return pbVar2;
    }
    pbVar4[0x62] = 0x6e;
    if ((DAT_fffffa05 & 0x40) == 0) {
      return pbVar3;
    }
    if (pbVar4[0x5d] != 0) {
      if (0 < *(short *)(*(short *)(pbVar4 + 0x5e) + 0x32)) {
        return pbVar3;
      }
      if (pbVar4[0x58] != 0) {
        return pbVar3;
      }
      *(undefined1 *)(*(short *)(pbVar4 + 0x5e) + 0x58) = 1;
    }
    if (jogador1 != '\0') {
      uRamffffb87d = 5;
    }
    if (jogador2 != '\0') {
      uRamffffb8fd = 5;
    }
    _onda_estado = 0xc;
    pbVar4 = &objetos;
    sVar20 = 0x1f;
    do {
      pbVar3 = (byte *)(uint)*pbVar4;
      if (((*pbVar4 != 0) && ((pbVar4[1] & 1) == 0)) &&
         (bVar34 = *(short *)(pbVar4 + 0xe) == 0, !bVar34)) {
        uStack_4 = (ushort *)0x94dc;
        pbVar3 = (byte *)sub_09350();
        pbVar4 = extraout_A1;
        if (((bVar34) && ((extraout_A1[0x48] & 0x80) == 0)) && (extraout_A1[0x30] != 6)) {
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
      pbVar4 = pbVar4 + 0x80;
      sVar20 = sVar20 + -1;
    } while (sVar20 != -1);
    return pbVar3;
  case 0xcb:
  case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcd:
    pbVar4 = (byte *)(uint)bRam00014628;
    uVar6 = (ushort)bRam00014628;
    uVar18 = *(ushort *)((int)in_A0 + 0x32);
    uVar19 = uVar18 - uVar6;
    *(ushort *)((int)in_A0 + 0x32) = uVar19;
    if (uVar19 != 0 && SBORROW2(uVar18,uVar6) == (int)((uint)uVar19 << 0x10) < 0) {
      return pbVar4;
    }
    break;
  case 0xcf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe5:
    if (*(char *)((int)in_A0 + 0x61) != '\0') {
      in_D1 = (byte *)-(int)in_D1;
    }
    *(undefined1 *)((int)in_A0 + 0x67) = 5;
    in_A0[8] = (uint)in_D1;
    return pbVar4;
  case 0xe9:
    if (*(short *)(in_A0 + 6) < (short)uVar18) {
      in_A0[7] = *(int *)((int)in_A0 + 0x5e) + in_A0[7];
      in_A0[9] = *(int *)((int)in_A0 + 0x62) + in_A0[9];
      goto objeto_move;
    }
    *(ushort *)(in_A0 + 6) = uVar18;
    *(undefined2 *)((int)in_A0 + 0x1a) = 0;
    goto code_r0x000129a0;
  case 0xea:
    *(ushort *)in_A0 = *(ushort *)in_A0 | 0x29;
    goto code_r0x00014604;
  case 0xeb:
    goto code_r0x00014602;
  case 0xec:
    puVar23 = (uint *)((int)in_A0 + 1);
    *(byte *)in_A0 = *(byte *)in_A0 | 0xba;
    goto code_r0x0001462e;
  case 0xf0:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x117c;
    goto code_r0x00014648;
  case 0xf8:
    goto code_r0x0001553a;
  case 0xfa:
    if ((bVar10 | 0x30) == 0) {
      uRam00014670 = 0;
      return pbVar4;
    }
    if (*(char *)(in_A0 + 0xc) == '\v') {
      uRam00014670 = 0;
      return pbVar4;
    }
    if (*(char *)(in_A0 + 0xc) == '\a') {
      uRam00014671 = 1;
      return pbVar4;
    }
    *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) & 0xfb;
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    goto code_r0x0001553a;
  }
  *(undefined1 *)((int)in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0xc) = 6;
sub_15604:
  *(undefined4 *)((int)in_A0 + 0x5e) = 0x3000;
  in_A0[9] = 0xfff80000;
  in_A0[7] = 0x38000;
code_r0x0001561c:
  if ((*(byte *)(*(short *)(in_A0 + 0x17) + 9) & 2) != 0) {
    in_A0[7] = -in_A0[7];
    *(int *)((int)in_A0 + 0x5e) = -*(int *)((int)in_A0 + 0x5e);
  }
  return pbVar4;
code_r0x00018abc:
  puVar23 = (uint *)0xffffff09;
code_r0x00018ac0:
  pbVar4 = (byte *)0x508a0003;
code_r0x00018ac6:
  goto sub_18ad2;
code_r0x0001ad02:
  unaff_A4 = unaff_A4 + -1;
  *unaff_A4 = (uint)pbVar4;
  in_A0 = (uint *)((int)in_A0 + -1);
  goto code_r0x0001ad06;
code_r0x00014604:
  goto code_r0x00014608;
code_r0x00025afa:
  *(ushort *)((int)puVar30 + sVar25 + -0x53) = uVar18;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x0001aaf0:
  bRam000010d0 = bRam000010d0 | '\x01' << ((uint)unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x000129a0:
  uStack_4 = (ushort *)0x129aa;
  pbVar4 = (byte *)som_toca();
  if ((int)extraout_A0_00[9] < 0x10001) {
    extraout_A0_00[9] = 0;
    *(undefined2 *)(extraout_A0_00 + 0x15) = 0x1e;
    *(undefined1 *)((int)extraout_A0_00 + 0x5b) = 3;
    return pbVar4;
  }
  extraout_A0_00[9] = -extraout_A0_00[9];
  extraout_A0_00[9] = (int)extraout_A0_00[9] >> 3;
  in_A0 = extraout_A0_00;
objeto_move:
  in_A0[4] = in_A0[7] + in_A0[4];
  in_A0[5] = in_A0[8] + in_A0[5];
  in_A0[6] = (uint)((byte *)in_A0[9] + in_A0[6]);
  return (byte *)in_A0[9];
code_r0x0001553a:
  *(undefined1 *)(in_A0 + 0xc) = 8;
code_r0x00015540:
  uRam00014670 = 1;
  uRam00014671 = 2;
  return pbVar4;
}

/* 0x145F8  */
void sub_145f8(void)

{
  short sVar1;
  byte *pbVar2;
  short unaff_D7w;
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  pbVar2 = (byte *)(*(short *)(in_A0 + 0x50) + 1);
  *pbVar2 = *pbVar2 | 4;
  *(undefined1 *)(in_A0 + 0x5b) = 1;
  sub_1577c();
  distancia_ao_alvo();
  sVar1 = *(short *)(extraout_A0 + 0x50);
  *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) & 0xfd;
  pbVar2 = (byte *)(sVar1 + 9);
  *pbVar2 = *pbVar2 & 0xfd;
  if (unaff_D7w < 0) {
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) | 2;
    pbVar2 = (byte *)(sVar1 + 9);
    *pbVar2 = *pbVar2 | 2;
  }
  return;
}

/* 0x14616  */
/* WARNING: Removing unreachable block (ram,0x00015650) */
/* WARNING: Removing unreachable block (ram,0x00014634) */
/* WARNING: Removing unreachable block (ram,0x00015658) */
/* WARNING: Removing unreachable block (ram,0x0001565e) */
/* WARNING: Removing unreachable block (ram,0x00015666) */

void sub_14616(void)

{
  byte *pbVar1;
  short unaff_D7w;
  int extraout_A0;
  
  sub_154e0();
  if (unaff_D7w == 0) {
    sub_1566e();
    sub_12a78();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x50) + 1);
    *pbVar1 = *pbVar1 & 0xfb;
    *(undefined2 *)(extraout_A0 + 0x54) = 4;
    *(undefined1 *)(extraout_A0 + 0x30) = 2;
    return;
  }
  return;
}

/* 0x14656 abadede_decide */
void abadede_decide(void)

{
  short sVar1;
  ushort extraout_D1w;
  ushort uVar2;
  uint unaff_D7;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  bool bVar4;
  
  sub_154e0();
  if ((short)unaff_D7 != 0) {
    return;
  }
  sVar1 = *(short *)(extraout_A0 + 0x54) + -1;
  *(short *)(extraout_A0 + 0x54) = sVar1;
  if (sVar1 != 0) {
    distancia_ao_alvo();
    uVar2 = *(ushort *)(extraout_A0_03 + 0x20);
    iVar3 = extraout_A0_03;
    if ((*(ushort *)(extraout_A0_03 + 0x1c) & 0x8000) != 0) {
      *(int *)(extraout_A0_03 + 0x1c) = -*(int *)(extraout_A0_03 + 0x1c);
      sub_156e0();
      iVar3 = extraout_A0_04;
      uVar2 = extraout_D1w;
    }
    if ((((ushort)(unaff_D7 >> 0x10) ^ uVar2) & 0x8000) != 0) {
      *(int *)(iVar3 + 0x20) = -*(int *)(iVar3 + 0x20);
    }
    return;
  }
  if ((*(byte *)(extraout_A0 + 0x40) & 0xf) != 0) {
    sub_12a78();
    if ((unaff_D7 & 1) != 0) {
      *(undefined1 *)(extraout_A0_02 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_02 + 0x30) = 1;
      return;
    }
    *(undefined1 *)(extraout_A0_02 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_02 + 0x30) = 7;
    return;
  }
  sVar1 = sub_12a78();
  if ((unaff_D7 & 1) != 0) {
    *(undefined1 *)(extraout_A0_00 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_00 + 0x30) = 1;
    return;
  }
  iVar3 = extraout_A0_00;
  if ((sVar1 < 0x71) && (bVar4 = sVar1 == 0x50, 0x50 < sVar1)) {
    esta_na_tela();
    iVar3 = extraout_A0_01;
    if (!bVar4) {
      *(undefined1 *)(extraout_A0_01 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_01 + 0x30) = 3;
      return;
    }
  }
  *(undefined1 *)(iVar3 + 0x5b) = 0;
  *(undefined1 *)(iVar3 + 0x30) = 7;
  return;
}

/* 0x146F0 abadede_recua */
/* falhou: Exception while decompiling 000146f0: Decompiler process died
 */

/* 0x146FC  */
void sub_146fc(void)

{
  byte *pbVar1;
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  pbVar1 = (byte *)(*(short *)(in_A0 + 0x50) + 1);
  *pbVar1 = *pbVar1 | 4;
  sub_1577c();
  sub_15704();
  *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
  *(undefined4 *)(extraout_A0 + 0x20) = 0;
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  *(undefined2 *)(extraout_A0 + 0x54) = 0x14;
  return;
}

/* 0x1472E  */
void sub_1472e(void)

{
  byte *pbVar1;
  short sVar2;
  short unaff_D7w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar3;
  bool bVar4;
  
  sub_154e0();
  bVar4 = unaff_D7w == 0;
  if (!bVar4) {
    return;
  }
  esta_na_tela();
  if ((!bVar4) &&
     (sVar2 = *(short *)(extraout_A0 + 0x54) + -1, *(short *)(extraout_A0 + 0x54) = sVar2,
     sVar2 != 0)) {
    objeto_move();
    iVar3 = (int)*(short *)(extraout_A0_00 + 0x50);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(extraout_A0_00 + 0x10);
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(extraout_A0_00 + 0x14);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(extraout_A0_00 + 0x18);
    *(short *)(iVar3 + 0x10) = sRam00035054 + *(short *)(iVar3 + 0x10);
    *(short *)(iVar3 + 0x18) = sRam00035056 + *(short *)(iVar3 + 0x18);
    return;
  }
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
  pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x50) + 1);
  *pbVar1 = *pbVar1 & 0xfb;
  chefe_escolhe_alvo();
  *(undefined2 *)(extraout_A0_01 + 0x54) = 4;
  *(undefined1 *)(extraout_A0_01 + 0x5b) = 0;
  *(undefined1 *)(extraout_A0_01 + 0x30) = 2;
  return;
}

/* 0x1477A abadede_atingido */
void abadede_atingido(void)

{
  byte *pbVar1;
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0x54) = 10;
  *(undefined2 *)(in_A0 + 0x5e) = 1;
  sub_1572a();
  sub_15704();
  *(undefined1 *)(extraout_A0 + 0x30) = 5;
  pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x50) + 1);
  *pbVar1 = *pbVar1 | 1;
  return;
}

/* 0x147A6 abadede_treme_com_o_golpe */
void abadede_treme_com_o_golpe(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 3;
    return;
  }
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x5e) + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x5e) = -*(short *)(in_A0 + 0x5e);
  return;
}

/* 0x147C0 abadede_atordoado_pelo_pimenteiro */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001e8a4 */

/* 0x147D0  */
void sub_147d0(void)

{
  byte *pbVar1;
  int in_A0;
  int extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x58) = 3;
  *(undefined2 *)(in_A0 + 0x54) = 10;
  sub_1572a();
  sub_15704();
  *(undefined1 *)(extraout_A0 + 0x5b) = 2;
  pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x50) + 1);
  *pbVar1 = *pbVar1 | 1;
  return;
}

/* 0x147D6  */
void sub_147d6(void)

{
  byte *pbVar1;
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0x54) = 10;
  sub_1572a();
  sub_15704();
  *(undefined1 *)(extraout_A0 + 0x5b) = 2;
  pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x50) + 1);
  *pbVar1 = *pbVar1 | 1;
  return;
}

/* 0x147FC  */
void sub_147fc(void)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  undefined2 unaff_D7w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  char *extraout_A1;
  bool bVar4;
  
  sVar3 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar3;
  bVar4 = false;
  if (sVar3 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 10;
    *(undefined1 *)(in_A0 + 0x5b) = 3;
    sub_1577c();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x50) + 1);
    bVar2 = *pbVar1 & 0xfb;
    *pbVar1 = bVar2;
    bVar4 = bVar2 == 0;
  }
  contato_testa();
  if (bVar4) {
    return;
  }
  if (*extraout_A1 == '\x01') {
    *(short *)(extraout_A0_00 + 0x5c) = (short)extraout_A1;
  }
                    /* WARNING: Could not recover jumptable at 0x00015500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1) * 2) +
                       0x15504) + 0x15504))();
  return;
}

/* 0x14826  */
void sub_14826(void)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  undefined2 unaff_D7w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  char *extraout_A1;
  bool bVar4;
  
  sVar3 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar3;
  if (sVar3 == 0) {
    bVar1 = *(byte *)(in_A0 + 0x58);
    bVar2 = bVar1 - 1;
    *(byte *)(in_A0 + 0x58) = bVar2;
    if (bVar2 == 0 || SBORROW1(bVar1,'\x01') != (short)((ushort)bVar2 << 8) < 0) {
      chefe_escolhe_alvo();
      sub_1577c();
      sub_1566e();
      *(undefined2 *)(extraout_A0 + 0x54) = 1;
      *(undefined1 *)(extraout_A0 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0 + 0x30) = 2;
      return;
    }
    *(undefined1 *)(in_A0 + 0x5b) = 1;
  }
  bVar4 = false;
  contato_testa();
  if (bVar4) {
    return;
  }
  if (*extraout_A1 == '\x01') {
    *(short *)(extraout_A0_00 + 0x5c) = (short)extraout_A1;
  }
                    /* WARNING: Could not recover jumptable at 0x00015500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1) * 2) +
                       0x15504) + 0x15504))();
  return;
}

/* 0x1485C abadede_nas_maos_do_jogador */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b888 */

/* 0x1486E  */
void sub_1486e(void)

{
  byte *pbVar1;
  short sVar2;
  undefined2 unaff_D6w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A1;
  int iVar3;
  
  sub_1577c();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
  pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x50) + 1);
  *pbVar1 = *pbVar1 & 0xfb;
  sub_12aea();
  sVar2 = 0x18;
  *(byte *)(extraout_A0_00 + 9) = *(byte *)(extraout_A0_00 + 9) | 2;
  if ((*(byte *)(extraout_A1 + 9) & 2) != 0) {
    *(byte *)(extraout_A0_00 + 9) = *(byte *)(extraout_A0_00 + 9) & 0xfd;
    sVar2 = -0x18;
  }
  *(short *)(extraout_A0_00 + 0x10) = sVar2 + *(short *)(extraout_A0_00 + 0x10);
  cenario_colisao_le();
  *(undefined2 *)(extraout_A0_01 + 0x18) = unaff_D6w;
  *(undefined2 *)(extraout_A0_01 + 0x1a) = 0;
  sub_15704();
  *(undefined2 *)(extraout_A0_02 + 0x54) = 0x28;
  *(undefined1 *)(extraout_A0_02 + 0x5b) = 1;
  iVar3 = (int)*(short *)(extraout_A0_02 + 0x50);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(extraout_A0_02 + 0x10);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(extraout_A0_02 + 0x14);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(extraout_A0_02 + 0x18);
  *(short *)(iVar3 + 0x10) = sRam00035054 + *(short *)(iVar3 + 0x10);
  *(short *)(iVar3 + 0x18) = sRam00035056 + *(short *)(iVar3 + 0x18);
  return;
}

/* 0x148C8  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001e8a4 */

/* 0x149AA  */
void sub_149aa(void)

{
  int in_A0;
  int in_A1;
  
  *(undefined1 *)(in_A1 + 0x7c) = 0;
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 3;
  return;
}

/* 0x149BE  */
void sub_149be(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 0xe;
  return;
}

/* 0x149CC  */
void sub_149cc(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x54) = 6;
  *(undefined1 *)(in_A0 + 0x5b) = 4;
  return;
}

/* 0x149DA  */
void sub_149da(void)

{
  int in_A0;
  int extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x5b) = 2;
  sub_15632();
  if (*(char *)(extraout_A0 + 0x30) == '\x06') {
    *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) | 2;
  }
  return;
}

/* 0x149FA  */
void sub_149fa(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 0xd;
  return;
}

/* 0x14A08  */
void sub_14a08(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x54) = 0x1e;
  return;
}

/* 0x14A0E  */
void sub_14a0e(void)

{
  return;
}

/* 0x14A10  */
void sub_14a10(void)

{
  byte *pbVar1;
  int extraout_A0;
  int extraout_A0_00;
  
  som_toca();
  *(undefined2 *)(extraout_A0 + 0x54) = 10;
  *(undefined2 *)(extraout_A0 + 0x5e) = 1;
  sub_1572a();
  *(undefined1 *)(extraout_A0_00 + 0x5b) = 3;
  pbVar1 = (byte *)(*(short *)(extraout_A0_00 + 0x50) + 1);
  *pbVar1 = *pbVar1 | 1;
  return;
}

/* 0x14A42  */
void sub_14a42(void)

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

/* 0x14A56  */
void sub_14a56(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(short *)(in_A0 + 0x32) =
         *(short *)(in_A0 + 0x32) - (ushort)*(byte *)(*(short *)(in_A0 + 0x5c) + 0x34);
    if (*(char *)(*(short *)(in_A0 + 0x5c) + 0x7c) == '\x03') {
      *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) | 2;
    }
    sub_15604();
    *(undefined1 *)(extraout_A0 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0 + 0x30) = 6;
  }
  return;
}

/* 0x14A8A abadede_levanta */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00014ac4) overlaps instruction at (ram,0x00014ac2)
    */
/* WARNING: Removing unreachable block (ram,0x00016cfe) */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */
/* WARNING: Removing unreachable block (ram,0x0001b59e) */
/* WARNING: Removing unreachable block (ram,0x00016c98) */
/* WARNING: Removing unreachable block (ram,0x0000b196) */
/* WARNING: Removing unreachable block (ram,0x00016d08) */
/* WARNING: Removing unreachable block (ram,0x00016d74) */
/* WARNING: Removing unreachable block (ram,0x00016d84) */
/* WARNING: Removing unreachable block (ram,0x00016d8a) */
/* WARNING: Removing unreachable block (ram,0x00016d76) */
/* WARNING: Removing unreachable block (ram,0x00016d7c) */
/* WARNING: Removing unreachable block (ram,0x00016d82) */
/* WARNING: Removing unreachable block (ram,0x00016d90) */
/* WARNING: Removing unreachable block (ram,0x00016d9a) */
/* WARNING: Removing unreachable block (ram,0x00016d94) */
uint abadede_levanta(void)

{
  byte bVar1;
  ushort uVar4;
  uint uVar2;
  ushort uVar5;
  uint uVar3;
  byte bVar6;
  char cVar7;
  char extraout_D1b;
  uint in_D1;
  uint unaff_D2;
  uint unaff_D3;
  ushort unaff_D5w;
  ushort uVar8;
  uint unaff_D6;
  short sVar9;
  uint unaff_D7;
  char *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  char *extraout_A0_08;
  char *extraout_A0_09;
  undefined4 *extraout_A0_10;
  undefined4 *extraout_A0_11;
  undefined4 *extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  undefined4 *puVar10;
  int extraout_A0_15;
  ushort *in_A0;
  ushort *extraout_A0_16;
  ushort *extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  ushort *extraout_A0_24;
  int extraout_A0_25;
  ushort *extraout_A0_26;
  ushort *extraout_A0_27;
  ushort *extraout_A0_28;
  ushort *extraout_A0_29;
  ushort *extraout_A0_30;
  ushort *puVar11;
  byte *extraout_A1;
  byte *pbVar12;
  undefined1 *extraout_A1_00;
  int extraout_A1_01;
  char *pcVar13;
  undefined1 *extraout_A1_02;
  int extraout_A1_03;
  int iVar14;
  int extraout_A1_04;
  char *extraout_A1_05;
  int *piVar15;
  ushort *puVar16;
  uint *unaff_A2;
  ushort *unaff_A3;
  ushort *unaff_A4;
  ushort *unaff_A5;
  ushort *puVar17;
  byte *unaff_A6;
  undefined1 uVar18;
  bool bVar19;
  undefined8 uVar20;
  uint in_stack_00000000;
  int in_stack_8a05198b;
  undefined4 in_stack_fffffffc;
  
  iVar14 = 0x14a92;
estado_despacha_rel_B:
  uVar5 = (ushort)*(byte *)((int)in_A0 + 0x5b);
  uVar4 = *(ushort *)((short)(uVar5 * 2) + 0x14a92);
  uVar3 = (uint)uVar4;
  bVar19 = uVar4 == 0;
  uVar8 = (ushort)unaff_D6;
  cVar7 = (char)unaff_D7;
  puVar17 = unaff_A5;
  pbVar12 = unaff_A6;
  switch(*(byte *)((int)in_A0 + 0x5b)) {
  case 1:
    goto sub_14afa;
  case 2:
  case 0x51:
  case 0xb0:
    *(byte *)in_A0 = *(byte *)in_A0 | 10;
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
    *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
    if ((in_A0[0x33] & 0x400) != 0) {
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) ^ 2;
    }
    chefe_move();
    uVar4 = extraout_A0_30[4];
    in_A0 = extraout_A0_30;
    break;
  case 3:
  case 0x15:
  case 0xb1:
    uVar5 = (uVar8 | 0xfa) << 5 | (ushort)CARRY2(uVar5,uVar5) << 4 | uVar8 >> 0xc;
    if (-1 < (short)uVar5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((unaff_D6 & 0x800) == 0) {
      if (uVar5 != 0) {
        return uVar3;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar6 = (byte)uVar4;
    if ((sub_14a96 & 2) == 0) {
      bVar6 = bVar6 | 2;
    }
    *(byte *)((int)in_A0 + 9) = bVar6;
    in_A0[8] = uRam00014aa0._2_2_;
    uVar3 = (uint)(ushort)(sRam00014aa6 + 4U);
    in_A0[10] = sRam00014aa6 + 4U;
    in_A0[0xc] = uRam00014aaa;
    bVar19 = sub_14a96 == '\x03';
    goto code_r0x00016cc8;
  case 4:
    goto code_r0x0001bac0;
  case 5:
  case 0x20:
  case 0x22:
  case 0x54:
  case 0x71:
  case 0x83:
  case 0x96:
  case 0xb3:
  case 0xbd:
  case 0xd3:
  case 0xd9:
  case 0xf1:
  case 0xf3:
    uRam00014ab4 = *(undefined2 *)((short)uVar4 + 0x1998c);
    uRam00014ab0 = *(undefined2 *)((short)uVar4 + 0x1998e);
    uRam00014aac = *(undefined2 *)((short)uVar4 + 0x19990);
    uRam00014a94 = *(ushort *)unaff_A2;
    uRam00014aa4 = (undefined2)*unaff_A2;
    uRam00014aa0 = CONCAT22(uRam00014aa4,uRam00014aa0._2_2_);
    uRam00014a92 = *(ushort *)(unaff_A2 + 1);
    sub_14a96 = uRam00014a94;
    uVar3 = fase_expande_chunks();
    return uVar3;
  case 6:
    sub_14a96 = sub_14a96 | 2;
    return uVar3;
  case 7:
  case 0x14:
  case 0x78:
  case 0xf5:
    *(int *)unaff_A6 = *(int *)unaff_A6 + 0x3e1f4e75;
    if (*(byte *)(in_A0 + 0x31) == 0) {
      if (*(byte *)((int)in_A0 + 0x6d) != 0) {
        abadede_derrubado = (code)0x0;
        abadede_derrubado = 0;
        return uVar3;
      }
      *(byte *)(in_A0 + 0x36) = bRam00014ac6;
      in_A0[0x38] = 0x4a92;
    }
    return uVar3;
  case 8:
  case 0x42:
  case 0xa9:
    goto code_r0x00014a9a;
  case 9:
  case 0x35:
  case 0x7a:
  case 0xaa:
  case 0xf7:
  case 0x91:
code_r0x00014ad2:
    *(undefined4 *)((int)register0x0000003c + -4) = 0x14ad6;
    sub_1566e();
    *(undefined4 *)((int)register0x0000003c + -4) = 0x14ada;
    sub_15704();
    iVar14 = (int)(short)extraout_A0_17[0x28];
    *(byte *)(iVar14 + 9) = *(byte *)(iVar14 + 9) & 0xfd;
    in_A0 = extraout_A0_17;
    if ((*(byte *)((int)extraout_A0_17 + 9) & 2) != 0) {
code_r0x00014aec:
      *(byte *)(iVar14 + 9) = *(byte *)(iVar14 + 9) | 2;
    }
LAB_00014af2:
    uVar4 = 2;
  case 0x59:
code_r0x0001569c:
    iVar14 = (int)(short)in_A0[0x28];
    *(undefined4 *)(iVar14 + 0x10) = *(undefined4 *)(in_A0 + 8);
    *(undefined4 *)(iVar14 + 0x14) = *(undefined4 *)(in_A0 + 10);
    *(undefined4 *)(iVar14 + 0x18) = *(undefined4 *)(in_A0 + 0xc);
    unaff_A2 = (uint *)0x35054;
    uVar3 = (uint)(ushort)(uVar4 << 2);
  case 0x73:
  case 0x85:
    in_D1 = (uint)*(ushort *)((int)unaff_A2 + (int)(short)uVar3);
    goto code_r0x000156be;
  case 10:
  case 0x37:
  case 0x3a:
  case 0x5e:
  case 0x7b:
  case 0x8c:
  case 0xbf:
  case 0xc2:
  case 0xc9:
  case 0xf8:
  case 0xfb:
    uVar4 = 0x40;
code_r0x0001588a:
    if (*(byte *)(in_A0 + 0x30) != 0) {
      uVar4 = uVar4 | 2;
    }
    break;
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x39:
  case 0x60:
  case 0x75:
  case 0x7d:
  case 0xc1:
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
  case 0xee:
    goto code_r0x00014b12;
  case 0xf:
    uVar4 = uVar4 - in_A0[8];
    bVar19 = (int)((uint)uVar4 << 0x10) < 0;
    *(char *)(in_A0 + 0x30) = -bVar19;
    if (bVar19) {
      uVar4 = -uVar4;
    }
    in_A0[0x28] = uVar4;
    uVar4 = sRam00014aa6 - in_A0[10];
    bVar19 = (int)((uint)uVar4 << 0x10) < 0;
    *(char *)((int)in_A0 + 0x61) = -bVar19;
    if (bVar19) {
      uVar4 = -uVar4;
    }
    in_A0[0x29] = uVar4;
    return (uint)uVar4;
  case 0x10:
  case 0x25:
  case 100:
  case 0xcd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x11:
  case 0x4e:
  case 0xff:
    in_A0[0x2a] = 0xf;
    uVar3 = sub_1572a();
    *(undefined1 *)(extraout_A0_22 + 0x5b) = 3;
    pbVar12 = (byte *)(*(short *)(extraout_A0_22 + 0x50) + 1);
    *pbVar12 = *pbVar12 | 1;
    return uVar3;
  case 0x12:
    *unaff_A3 = *unaff_A3 | 0x217c;
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x75;
    uVar3 = sub_129de();
    if (((*(char *)(extraout_A0_18 + 0x30) == '\n') && (*(short *)(extraout_A0_18 + 0x32) < 1)) &&
       (*(undefined1 *)(extraout_A0_18 + 0x30) = 0xc, (*(byte *)(extraout_A0_18 + 0x40) & 1) == 0))
    {
      bVar19 = false;
      objeto_acha_livre();
      if (bVar19) {
        if (jogador1 != '\0') {
          uRamffffb87d = 5;
        }
        if (jogador2 != '\0') {
          uRamffffb8fd = 5;
        }
        _onda_estado = 0xc;
        pbVar12 = &objetos;
        sVar9 = 0x1f;
        do {
          uVar3 = (uint)*pbVar12;
          if ((((*pbVar12 != 0) && ((pbVar12[1] & 1) == 0)) &&
              ((bVar19 = *(short *)(pbVar12 + 0xe) == 0, !bVar19 &&
               ((uVar3 = sub_09350(), pbVar12 = extraout_A1, bVar19 &&
                ((extraout_A1[0x48] & 0x80) == 0)))))) && (extraout_A1[0x30] != 6)) {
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
          pbVar12 = pbVar12 + 0x80;
          sVar9 = sVar9 + -1;
        } while (sVar9 != -1);
        return uVar3;
      }
      uVar3 = (uint)((*(byte *)(extraout_A0_19 + 0x41) & 1) != 0);
      *(byte *)(extraout_A1_04 + 0x59) = *(byte *)(extraout_A1_04 + 0x59) | '\x01' << uVar3;
    }
    return uVar3;
  case 0x16:
    goto code_r0x00014aa0;
  case 0x17:
    if (bVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar19 = false;
code_r0x00016cc8:
    if (((!bVar19) && (sub_14a96 != '\f')) || (cRam00014a9f != '\x01')) {
      return uVar3;
    }
    cVar7 = -0x4c;
code_r0x0001069e:
    sVar9 = 2;
    pcVar13 = &som_fila;
    do {
      if (cVar7 == *pcVar13) {
        return uVar3;
      }
      sVar9 = sVar9 + -1;
      pcVar13 = pcVar13 + 1;
    } while (sVar9 != -1);
    sVar9 = 2;
    pcVar13 = &som_fila;
    do {
      if (*pcVar13 == '\0') {
        *pcVar13 = cVar7;
        return uVar3;
      }
      pcVar13 = pcVar13 + 1;
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    return uVar3;
  case 0x19:
    goto LAB_00017ace;
  case 0x1a:
  case 0x74:
  case 0xcf:
  case 0xfc:
    in_A0[0x112e] = in_A0[0x112e] | 0x323c;
    goto code_r0x00014a9a;
  case 0x1b:
  case 0x4b:
  case 0xc5:
  case 0xde:
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
  case 0x38:
  case 0x5b:
  case 0x5c:
  case 0x6c:
  case 0x7f:
  case 0x80:
  case 0x90:
  case 0x9b:
  case 0xa3:
  case 0xb6:
  case 0xb7:
  case 0xbb:
  case 0xc3:
  case 0xc6:
  case 0xdf:
  case 0xf9:
    goto code_r0x00014a92;
  case 0x1d:
    uRam00014a92 = uRam00014a92 | 0x7728;
    bVar19 = uRam00014a92 == 0;
    uVar3 = sub_00e46();
    if (!bVar19) {
      return uVar3;
    }
    *extraout_A1_00 = 0x28;
    *(undefined2 *)(extraout_A1_00 + 0x42) = *(undefined2 *)((int)extraout_A0_10 + 0x42);
    extraout_A1_00[0x34] = *(undefined1 *)(extraout_A0_10 + 0xd);
    cVar7 = *(char *)(extraout_A0_10 + 0x14) + -1;
    *(char *)(extraout_A0_10 + 0x14) = cVar7;
    puVar10 = extraout_A0_10;
    if (cVar7 != '\0') {
      *(undefined1 *)((int)extraout_A0_10 + 0x51) = 8;
      return uVar3;
    }
    goto objeto_apaga;
  case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1f:
    uVar3 = uVar4 | 0x24;
  case 0xac:
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    return uVar3;
  case 0x21:
    goto code_r0x0001562c;
  case 0x23:
    goto code_r0x000156be;
  case 0x24:
  case 0x61:
  case 99:
  case 0xcc:
    return uVar3;
  case 0x26:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x28:
  case 0x2b:
  case 0x2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x29:
  case 0x8f:
  case 0x9a:
    DAT_fffffa79 = 1;
    bVar6 = *(byte *)(in_A0 + 0x20);
    if ((bVar6 & 0xf) != 0) {
      in_A0[0x2a] = 0x50;
      *(byte *)((int)in_A0 + 0x5b) = 4;
      iVar14 = -0xf4;
      bVar1 = *(byte *)((int)in_A0 + 0x69);
      *(byte *)((int)in_A0 + 0x69) = bVar1 & 0xfe;
      if ((bVar1 & 1) == 0) {
        if (in_A0[0x2e] == 0xb800) goto pontos_soma;
      }
      else {
        bVar1 = *(byte *)(in_A0 + 0x35);
        *(byte *)(in_A0 + 0x35) = bVar1 & 0xfe;
        if ((bVar1 & 1) == 0) goto pontos_soma;
      }
      iVar14 = -0xec;
pontos_soma:
      pcVar13 = (char *)(iVar14 + -1);
      *pcVar13 = *pcVar13 + cRam00010e05;
      bcdAdjust(*pcVar13);
      pcVar13 = (char *)(iVar14 + -2);
      *pcVar13 = *pcVar13 + cRam00010e04;
      bcdAdjust(*pcVar13);
      pcVar13 = (char *)(iVar14 + -3);
      *pcVar13 = *pcVar13 + cRam00010e03;
      bcdAdjust(*pcVar13);
      return bVar6 & 0xffffff0f;
    }
    sub_1572a();
    *(undefined2 *)(extraout_A0_23 + 0x54) = 0x14;
    *(undefined1 *)(extraout_A0_23 + 0x5b) = 1;
    sVar9 = *(short *)(extraout_A0_23 + 0x50);
    pbVar12 = (byte *)(sVar9 + 1);
    *pbVar12 = *pbVar12 & 0xfa;
    *(undefined2 *)(sVar9 + 0xe) = 0x225c;
    anim_define_mesmo_mapa();
    sub_1566e();
    uVar4 = extraout_A0_24[0x28];
    pbVar12 = (byte *)((short)uVar4 + 9);
    *pbVar12 = *pbVar12 & 0xfd;
    if ((*(byte *)((int)extraout_A0_24 + 9) & 2) != 0) {
      pbVar12 = (byte *)((short)uVar4 + 9);
      *pbVar12 = *pbVar12 | 2;
    }
    uVar4 = 2;
    in_A0 = extraout_A0_24;
    goto code_r0x0001569c;
  case 0x2c:
    goto code_r0x0001b198;
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
    goto code_r0x0001ba94;
  case 0x31:
  case 0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
  case 0xe4:
    uVar4 = uVar4 * 3;
    in_A0[0] = 0x9300;
    in_A0[1] = 0x9402;
    *(undefined4 *)in_A0 = *(undefined4 *)((short)uVar4 + 0x1a53e);
    *in_A0 = *(ushort *)((short)uVar4 + 0x1a542);
    _DAT_fffffc00 = (ushort)(unaff_D6 >> 0x10);
    uVar3 = unaff_D6;
    *in_A0 = _DAT_fffffc00;
    _DAT_fffffc00 = uVar3;
    *in_A0 = _DAT_fffffc02;
    _DAT_00a11100 = 0;
    return (uint)uVar4;
  case 0x34:
    unaff_A6[0] = 0x96;
    unaff_A6[1] = 0x80;
    unaff_A6[0] = 0x97;
    unaff_A6[1] = 0x7f;
    _DAT_fffffc02 = 0x81;
    unaff_A6[0] = 0x73;
    unaff_A6[1] = 0x40;
    *(ushort *)unaff_A6 = _DAT_fffffc02;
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
  case 0x36:
    goto code_r0x0001b09e;
  case 0x3c:
  case 0x87:
  case 0x8e:
  case 0xd0:
  case 0xfd:
    goto code_r0x00014ace;
  case 0x3d:
  case 0x6e:
  case 0x77:
  case 0x82:
  case 0xa1:
  case 0xd7:
  case 0xec:
  case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
  case 0xa5:
    puVar17 = (ushort *)(*(short *)((short)((uVar4 * 3 + 0xc) * 2) + 0x8672) + 0x8672);
    for (piVar15 = (int *)&plc_fila; *piVar15 != 0; piVar15 = (int *)((int)piVar15 + 6)) {
    }
    uVar3 = (uint)*puVar17;
    if (-1 < (short)*puVar17) {
      do {
        puVar11 = puVar17 + 1;
        puVar17 = puVar17 + 3;
        puVar16 = (ushort *)(piVar15 + 1);
        *piVar15 = *(int *)puVar11;
        piVar15 = (int *)((int)piVar15 + 6);
        *puVar16 = *puVar17;
        uVar4 = (short)uVar3 - 1;
        uVar3 = (uint)uVar4;
      } while (uVar4 != 0xffff);
    }
    return uVar3;
  case 0x3f:
  case 0x79:
  case 0xa6:
    goto code_r0x00014a9a;
  case 0x40:
  case 0x6f:
  case 0xa7:
  case 0xd1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x41:
    uVar2 = uVar3;
    if ((int)(in_D1 - uVar3) < 0) {
      uVar2 = in_D1;
      in_D1 = uVar3;
    }
    return in_D1 + (uVar2 * 3 >> 3);
  case 0x43:
    goto code_r0x00014aec;
  case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x46:
  case 0x89:
  case 0xe5:
    if (((int)uRam00014aa0 <= (int)in_D1) || (in_D1 = unaff_D2, (int)unaff_D2 <= (int)uRam00014aa0))
    {
      uRam00014aa0 = in_D1;
    }
    uRam00014a94 = uRam00014a94 & 0x3fff;
    sub_14a96 = sub_14a96 & 0x3fff;
    return uVar3;
  case 0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
    if (_DAT_fffffb4c < 0x52) {
                    /* WARNING: Could not recover jumptable at 0x000188e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(*(ushort *)((short)((_jogadores_ativos >> 8) * 2) + 0x188ea) + 0x188ec))();
      return uVar3;
    }
    return uVar3;
  case 0x4a:
    if ((byte)((byte)unaff_D3 | 0x7c) == 0) {
      *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) | 2;
    }
    uVar3 = sub_15604();
    *(undefined1 *)(extraout_A0_15 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_15 + 0x30) = 6;
    return uVar3;
  case 0x4d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4f:
  case 0x69:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x52:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x53:
    *(byte *)(in_stack_8a05198b + 0x638) =
         *(byte *)(in_stack_8a05198b + 0x638) ^ '\x01' << (unaff_D3 & 7);
code_r0x0001bac0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x55:
    if ((uVar4 & 0x8000) != 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      uVar20 = sub_156e0();
      uVar3 = (uint)((ulonglong)uVar20 >> 0x20);
      in_D1 = (uint)uVar20;
      in_A0 = extraout_A0_27;
    }
    if ((((ushort)unaff_D7 ^ (ushort)in_D1) & 0x8000) != 0) {
      *(int *)(in_A0 + 0x10) = -*(int *)(in_A0 + 0x10);
    }
    return uVar3;
  case 0x56:
  case 0x5a:
  case 0x7e:
  case 0xb5:
  case 0xb9:
    *unaff_A5 = *unaff_A5 | 0x660c;
    uRam00014b0a = 4;
    if (jogadores_ativos != '\x03') {
      uRam00014b0a = 5;
    }
    return uVar3;
  case 0x58:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xa8;
    *(byte *)((int)in_A0 + -1) = *(byte *)((int)in_A0 + -1) | 0xe8;
    *(byte *)(in_A0 + 0x31) = 2;
    *(byte *)((int)in_A0 + 0x61) = 0x1e;
    *(byte *)((int)in_A0 + 0x2f) = 3;
    *(byte *)(in_A0 + 0x33) = 0;
    if ((in_A0[4] & 0x200) != 0) {
      *(int *)((int)in_A0 + 0x1b) = -*(int *)((int)in_A0 + 0x1b);
    }
    sub_1588a();
    *(int *)(extraout_A0_29 + 8) = *(int *)(extraout_A0_29 + 0xe) + *(int *)(extraout_A0_29 + 8);
    uVar3 = *(int *)(extraout_A0_29 + 10) + *(int *)(extraout_A0_29 + 0x10);
    in_A0 = extraout_A0_29;
    if ((int)uVar3 < 0) {
      uVar3 = 0;
      goto sub_17ada;
    }
LAB_00017ace:
    if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
sub_17ada:
    *(uint *)(in_A0 + 10) = uVar3;
    uVar3 = *(int *)(in_A0 + 0xc) + *(int *)(in_A0 + 0x12);
    if (*(uint *)(in_A0 + 0x26) < uVar3) {
      uVar3 = *(uint *)(in_A0 + 0x26);
    }
    *(uint *)(in_A0 + 0xc) = uVar3;
    return uVar3;
  case 0x5d:
  case 0xb8:
    *in_A0 = *in_A0 | 0x228;
    halt_baddata();
  case 0x62:
    goto LAB_00014af2;
  case 0x65:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6b:
  case 0xce:
    *(byte *)(in_A0 + 0x3c) = *(byte *)(in_A0 + 0x3c) + 1;
    bVar6 = *(byte *)(in_A0 + 0x3c);
    if (bVar6 == 0x16) {
      if (cVar7 == '\t') {
sub_15e30:
        if (*(byte *)((int)in_A0 + 0x5d) == 0) {
          *(byte *)((int)in_A0 + 0x7b) = *(byte *)((int)in_A0 + 0x7b) & 0xfd;
        }
        som_toca();
        sub_17b42();
        uVar4 = 0;
        *(byte *)(extraout_A0_28 + 0x3c) = 0;
        *(byte *)((int)extraout_A0_28 + 0x67) = 0;
        *(byte *)(extraout_A0_28 + 0x18) = 1;
        in_A0 = extraout_A0_28;
        goto code_r0x0001588a;
      }
    }
    else if ((bVar6 == 0x2e) && (cVar7 == '\x04')) goto sub_15e30;
    if (bVar6 != 2) {
      return uVar3;
    }
    if (cVar7 == '\x02') {
      abadede_derrubado = 9;
    }
    else {
      abadede_derrubado = 4;
    }
    *(byte *)((int)in_A0 + 0x79) = abadede_derrubado;
    uVar3 = sub_1588a();
    cVar7 = -0x2d;
    goto code_r0x0001069e;
  case 0x6d:
  case 0x86:
code_r0x00014a9c:
    sub_1572a();
    in_A0 = extraout_A0_16;
    goto code_r0x00014aa0;
  case 0x70:
    if ((short)unaff_D3 < 0 || *(short *)(uint)*unaff_A4 < (short)unaff_D3) {
      __m68k_trap(6);
    }
    uRam00000100 = (undefined1)((uint)in_stack_fffffffc >> 8);
    pbRam02010380 = unaff_A6;
    *(int *)(in_A0 + -2) = -*(int *)(in_A0 + -2);
    sRam2040023c = sRam2040023c + 0x3fc0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x72:
    bRam00007000 = bRam00007000 | '\x01' << (unaff_D3 & 7);
    pbVar12 = unaff_A6 + 1;
    bVar6 = *unaff_A6;
    uVar3 = (uint)bVar6;
    if ((bVar6 != 0xff) && (uVar3 = bVar6 & 0xfffffff0, (bVar6 & 0xf0) != 0)) {
      uVar3 = (uint)(ushort)(unaff_D5w + (bVar6 >> 4));
    }
    _DAT_00c00004 = unaff_D7 + 0x20000;
    if (bVar6 == 0xff) {
      _DAT_00c00000 = CONCAT11((char)(unaff_D5w >> 8),5) & 0x60ff;
    }
    else {
      _DAT_00c00000 = unaff_D5w + (bVar6 & 0xf);
    }
  case 0x84:
    sVar9 = uVar8 - 1;
    if (sVar9 == -1) {
      return uVar3;
    }
    do {
      bVar6 = *pbVar12;
      _DAT_00c00000 = unaff_D5w + (bVar6 & 0xf);
      sVar9 = sVar9 + -1;
      pbVar12 = pbVar12 + 1;
    } while (sVar9 != -1);
    return (uint)(ushort)(unaff_D5w + (bVar6 >> 4));
  case 0x76:
    *(int *)(in_A0 + (short)unaff_A6 * 2 + -0x22) = *(int *)unaff_A4;
  case 200:
code_r0x0001b09e:
    bRam00014a91 = (byte)unaff_D5w | bRam00014a91;
    *(byte *)in_A0 = bRamc9fc9f02;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x81:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x88:
    *(byte *)((int)unaff_A4 + -0x6823) = (byte)unaff_D2 & *(byte *)((int)unaff_A4 + -0x6823);
    unaff_A5[-0x1b8e] = (ushort)unaff_D2;
    iRam00021d98 = *(int *)(unaff_A4 + -2);
    cRam357e07a6 = -(-1 < *(int *)(unaff_A4 + -2));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x92:
    goto code_r0x0001b09e;
  case 0x93:
    *(byte *)(unaff_A2 + 0x14da) = *(byte *)(unaff_A2 + 0x14da) | '\x01' << (unaff_D7 & 7);
    *unaff_A4 = *unaff_A4 | 0x4a28;
    uVar4 = *(ushort *)(unaff_A6 + (short)unaff_D5w * 2 + 0x76) | 0x6706;
    *(ushort *)(unaff_A6 + (short)unaff_D5w * 2 + 0x76) = uVar4;
    if (uVar4 != 0) {
      return uVar3;
    }
    *(undefined4 *)(in_A0 + 0xc) = *(undefined4 *)(in_A0 + 0x26);
    uVar4 = 0;
    if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
      uVar4 = 2;
    }
    break;
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
    return uVar3;
  case 0x98:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x99:
code_r0x0001ba94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9d:
  case 0xd6:
    puVar17 = unaff_A5 + 1;
    *unaff_A5 = unaff_D5w | *unaff_A5;
code_r0x0001b198:
    *(uint *)(puVar17 + -2) = unaff_D3 | *(uint *)(puVar17 + -2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
  case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa4:
    if (bVar19) {
      if (*(byte *)(in_A0 + 5) == 6) {
        *(byte *)(in_A0 + 5) = 0;
        bVar6 = *(byte *)(in_A0 + 0x28) - 1;
        *(byte *)(in_A0 + 0x28) = bVar6;
        if (bVar6 == 0) goto sub_0df4a;
      }
      return 0;
    }
sub_0df4a:
    in_A0[0x18] = 0x100;
    return uVar3;
  case 0xa8:
    if ((!bVar19) && (_jogadores_ativos != 1)) {
      if (_jogadores_ativos != 2) {
        if (jogador2 != '\x01') goto LAB_00012a46;
        if (jogador1 == '\x01') {
          uVar3 = _DAT_ffffb810 - *(int *)(in_A0 + 8);
          iVar14 = _DAT_ffffb890 - *(int *)(in_A0 + 8);
          if ((int)uVar3 < 0) {
            uVar3 = -uVar3;
          }
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          if ((int)(uVar3 - iVar14) < 0) goto LAB_00012a46;
        }
      }
      in_A0[0x2e] = 0xb880;
      return uVar3;
    }
LAB_00012a46:
    in_A0[0x2e] = 0xb800;
    return uVar3;
  case 0xab:
    uRam00014a92 = uRam00014a92 & 0xfffb;
    sub_14a96 = 0;
    return uVar3;
  case 0xad:
  case 0xea:
  case 0xef:
code_r0x00014aba:
    in_A0[7] = 0x225c;
  case 0x47:
  case 0x8a:
    *(undefined4 *)((int)register0x0000003c + -4) = 0x14ace;
    anim_define_mesmo_mapa();
code_r0x00014ace:
    register0x0000003c = (BADSPACEBASE *)((int)register0x0000003c + 4);
    goto code_r0x00014ad2;
  case 0xb2:
    halt_baddata();
  case 0xb4:
    som_toca();
    *(byte *)((int)extraout_A0_26 + 0x37) = *(byte *)((int)extraout_A0_26 + 0x37) & 0xfd;
    *(byte *)((int)extraout_A0_26 + 0x5b) = 0;
    uVar3 = 1;
    if (*extraout_A1_05 == '\f') {
      *(byte *)(extraout_A0_26 + 0x18) = 0xf;
      return uVar3;
    }
    if (*extraout_A1_05 < '\r') {
      uVar3 = (uint)(byte)extraout_A1_05[0x34];
    }
    extraout_A0_26[0x19] = extraout_A0_26[0x19] - (short)uVar3;
    *(byte *)(extraout_A0_26 + 0x18) = 6;
    extraout_A0_26[0x2f] = 0;
    extraout_A0_26[0x30] = 0x3000;
    extraout_A0_26[0x12] = 0xfff8;
    extraout_A0_26[0x13] = 0;
    extraout_A0_26[0xe] = 3;
    extraout_A0_26[0xf] = 0x8000;
    if ((*(byte *)((short)extraout_A0_26[0x2e] + 9) & 2) == 0) {
      return uVar3;
    }
    *(int *)(extraout_A0_26 + 0xe) = -*(int *)(extraout_A0_26 + 0xe);
    in_A0 = extraout_A0_26;
code_r0x0001562c:
    *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    return uVar3;
  case 0xba:
    *(byte *)(iRam00064efa + -0x1f44) = *(byte *)(iRam00064efa + -0x1f44) | 0x75;
code_r0x00014a92:
  case 0:
  case 0x18:
  case 0xae:
    goto code_r0x00014a9a;
  case 0xbc:
  case 0xe6:
    goto code_r0x00014ab4;
  case 0xbe:
    in_A0[0x2e] = 0x4a92;
                    /* WARNING: Could not recover jumptable at 0x00015500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8),
                                                          (char)(unaff_D7 & 0xffff) + -1) * 2) +
                                 0x15504) + 0x15504))();
    return uVar3;
  case 0xc4:
  case 0xcb:
    *(int *)unaff_A4 = *(int *)unaff_A4 + 3;
sub_14afa:
    uVar4 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar4;
    if (uVar4 == 0) {
      *(byte *)((int)in_A0 + 0x5b) = 0;
      *(byte *)(in_A0 + 0x18) = 1;
    }
    return uVar3;
  case 199:
    ponto_ao_lado_com_recuo();
    *(short *)(extraout_A0_07 + 0x60) =
         (short)(char)(byte)unaff_D2 + *(short *)(extraout_A0_07 + 0x60);
    *(short *)(extraout_A0_07 + 0x62) =
         (short)(char)(byte)unaff_D3 + *(short *)(extraout_A0_07 + 0x62);
    sVar9 = (*(ushort *)(extraout_A0_07 + 0x10) & 3) * 4;
    *(undefined2 *)(extraout_A0_07 + 100) = *(undefined2 *)((int)unaff_A3 + (int)sVar9);
    sVar9 = *(short *)((int)unaff_A3 + sVar9 + 2);
    *(short *)(extraout_A0_07 + 0xc) = sVar9;
    uVar18 = sVar9 < 0;
    vai_ao_ponto();
    uVar3 = contato_troca_estado();
    if (((bool)uVar18) ||
       ((bVar19 = *extraout_A0_08 == '\'', pcVar13 = extraout_A0_08, !bVar19 &&
        (uVar3 = testa_soco_22(), pcVar13 = extraout_A0_09, !bVar19)))) {
      return uVar3;
    }
    if (pcVar13[10] == '\x01') {
      bVar19 = (pcVar13[0x31] & 8U) == 0;
      if (!bVar19) {
        uVar4 = (_contador_quadros & 7) * 2;
        iVar14 = 0x10352;
        if (*pcVar13 == '\'') {
          iVar14 = 0x1030a;
        }
        *(undefined2 *)(pcVar13 + 0x30) = *(undefined2 *)(iVar14 + (short)uVar4);
        return (uint)uVar4;
      }
    }
    else {
      bVar6 = pcVar13[0x31];
      bVar19 = (bVar6 & 8) == 0;
      pcVar13[0x31] = bVar6 | 8;
    }
    cenario_colisao_le();
    if (bVar19) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
        *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
      }
      iVar14 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
      *(int *)(extraout_A0_02 + 0x18) = iVar14;
      bVar19 = iVar14 == 0;
      cenario_colisao_le();
      if (bVar19) {
        if (0xff < (short)uVar8) {
          extraout_A0[1] = extraout_A0[1] | 0x10;
        }
        if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
          return 0;
        }
      }
      else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - uVar8))) {
          if (uVar8 != 0) {
            return 0;
          }
        }
        else {
          *(ushort *)(extraout_A0 + 0x18) = uVar8;
          if (uVar8 != 0) {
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
          (iVar14 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar3 = sub_0ad18(), iVar14 = extraout_A0_05, (short)uVar8 < 0xf1)) {
        uVar18 = *(int *)(iVar14 + 0x1c) == 0;
        if ((*(int *)(iVar14 + 0x1c) < 0) &&
           (uVar18 = *(int *)(iVar14 + 0x20) == 0, *(int *)(iVar14 + 0x20) < 0)) {
          uVar3 = sub_0ad30();
          iVar14 = extraout_A0_06;
          if (uVar8 == 0) goto LAB_00009f0a;
          uVar18 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar3 = colisao_com_objetos();
        iVar14 = extraout_A0_04;
        if ((bool)uVar18) {
          return uVar3;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar19 = true;
      }
      else {
        bVar19 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar19 = false;
        }
      }
      uVar3 = sub_0ad30();
      iVar14 = extraout_A0_03;
      if (bVar19) goto LAB_00009f1a;
      uVar18 = false;
      if (uVar8 != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar14 + 0x30) == '\a') {
      *(undefined2 *)(iVar14 + 0x30) = 0x100;
      return uVar3;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar14 + 0x30) = 0x700;
    return uVar3;
  case 0xd2:
    return uVar3;
  case 0xd4:
    *(int *)unaff_A4 = *(int *)unaff_A4 + 3;
    uVar4 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar4;
    if (uVar4 == 0) {
      *(byte *)((int)in_A0 + 0x5b) = 2;
      in_A0[0x2a] = 0x14;
      uVar3 = sub_1572a();
      pbVar12 = (byte *)(*(short *)(extraout_A0_25 + 0x50) + 1);
      *pbVar12 = *pbVar12 | 1;
    }
    return uVar3;
  case 0xd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
    if (bVar19) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x10;
    }
    if (*(byte *)(in_A0 + 0x20) != 0) {
      in_A0[0x18] = 0x400;
      return uVar3;
    }
    bVar6 = *(byte *)((int)in_A0 + 0x31);
    *(byte *)((int)in_A0 + 0x31) = bVar6 | 1;
    bVar19 = false;
    if ((bVar6 & 1) == 0) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      in_A0[0xc] = 0x80;
      in_A0[0x12] = 0xfff7;
      in_A0[0x13] = 0;
      in_A0[0xe] = 0xffff;
      in_A0[0xf] = 0;
      in_A0[0x2a] = 0x18;
      bVar19 = (*(byte *)((short)in_A0[0x21] + 9) & 2) == 0;
      if (!bVar19) {
        in_A0[0x2a] = 0xfff8;
        bVar19 = false;
      }
    }
    uVar3 = contato_testa();
    if (bVar19) {
LAB_0000fd16:
      puVar10 = extraout_A0_11;
      if (jogadores_ativos == '\0') goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_11 + 0x31) = *(byte *)((int)extraout_A0_11 + 0x31) & 0xfb;
    }
    else {
      if (cVar7 != '\x02') {
        *(undefined1 *)(extraout_A1_01 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_01 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
      bVar6 = *(byte *)((int)extraout_A0_11 + 0x31);
      *(byte *)((int)extraout_A0_11 + 0x31) = bVar6 | 4;
      if ((bVar6 & 4) == 0) {
        sub_00e46();
        *extraout_A1_02 = 0x28;
        if (_fase == 4) {
          extraout_A1_02[1] = extraout_A1_02[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_02 + 0x42) = *(undefined2 *)(extraout_A0_13 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_03 + 4) = *(undefined4 *)(extraout_A0_14 + 4);
        *(undefined2 *)(extraout_A1_03 + 0xe) = *(undefined2 *)(extraout_A0_14 + 0xe);
        *(undefined2 *)(extraout_A1_03 + 8) = *(undefined2 *)(extraout_A0_14 + 8);
        *(undefined2 *)(extraout_A1_03 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_03 + 0x24) = 0xfffa0000;
        uVar3 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_14 + 0x42) + 9) & 2) == 0) {
          uVar3 = 0xfffffffc;
        }
        *(short *)(extraout_A1_03 + 0x1c) = (short)uVar3;
        return uVar3;
      }
    }
    pcVar13 = (char *)(int)*(short *)((int)extraout_A0_11 + 0x42);
    puVar10 = extraout_A0_11;
    if (*pcVar13 != '\'') {
objeto_apaga:
      sVar9 = 0x1f;
      do {
        *puVar10 = 0;
        sVar9 = sVar9 + -1;
        puVar10 = puVar10 + 1;
      } while (sVar9 != -1);
      return 0;
    }
    *(undefined2 *)(extraout_A0_11 + 5) = *(undefined2 *)(pcVar13 + 0x14);
    *(short *)(extraout_A0_11 + 5) = *(short *)(extraout_A0_11 + 5) + 8;
    *(undefined2 *)(extraout_A0_11 + 4) = *(undefined2 *)(pcVar13 + 0x10);
    extraout_A0_11[4] = extraout_A0_11[0x15] + extraout_A0_11[4];
    extraout_A0_11[0x15] = extraout_A0_11[7] + extraout_A0_11[0x15];
    if ((*(byte *)((int)extraout_A0_11 + 0x31) & 2) == 0) {
      uVar3 = gravidade_e_chao();
      if (*(ushort *)(extraout_A0_12 + 6) < 0x80) {
        return uVar3;
      }
      pcVar13 = (char *)(int)*(short *)((int)extraout_A0_12 + 0x42);
      if ((*(short *)(pcVar13 + 8) != 0) && (puVar10 = extraout_A0_12, *(short *)(pcVar13 + 8) != 2)
         ) {
LAB_0000fe3e:
        *(undefined2 *)(puVar10 + 0xc) = 0x300;
        return uVar3;
      }
      *(byte *)((int)extraout_A0_12 + 0x31) = *(byte *)((int)extraout_A0_12 + 0x31) | 2;
      extraout_A0_12[7] = 0x40000;
      puVar10 = extraout_A0_12;
    }
    sVar9 = 0x18;
    if ((pcVar13[9] & 2U) != 0) {
      sVar9 = -8;
    }
    uVar4 = sVar9 + *(short *)(pcVar13 + 0x10);
    if ((short)uVar4 <= *(short *)(puVar10 + 4)) {
      if (pcVar13[0x30] == '\v') {
        bVar6 = pcVar13[0x31];
        pcVar13[0x31] = bVar6 | 4;
        if ((bVar6 & 4) == 0) {
          *(undefined2 *)(puVar10 + 0xc) = 0x200;
          return (uint)uVar4;
        }
        pcVar13[0x31] = pcVar13[0x31] | 8;
        *(undefined2 *)(puVar10 + 4) = *(undefined2 *)(pcVar13 + 0x10);
        uVar3 = 0xfffffff1;
        if ((pcVar13[9] & 2U) != 0) {
          uVar3 = 0xf;
        }
        *(short *)(puVar10 + 4) = (short)uVar3 + *(short *)(puVar10 + 4);
        *(undefined2 *)(puVar10 + 0xc) = 0x400;
        return uVar3;
      }
      *(undefined2 *)(puVar10 + 0xc) = 0x100;
    }
    return (uint)uVar4;
  case 0xe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe8:
  case 0xed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe9:
    uVar3 = sub_1569c();
    if (*(short *)(extraout_A0_20 + 0x1c) < 0) {
      if (0x80 < *(short *)(extraout_A0_20 + 0x28)) {
        return uVar3;
      }
    }
    else if (*(short *)(extraout_A0_20 + 0x28) < 0x1c0) {
      return uVar3;
    }
    sub_1577c();
    uVar3 = sub_1566e();
    *(undefined2 *)(extraout_A0_21 + 0x54) = 1;
    *(undefined1 *)(extraout_A0_21 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_21 + 0x30) = 2;
    return uVar3;
  case 0xeb:
    *(int *)unaff_A6 = *(int *)unaff_A6 + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf2:
    *unaff_A2 = *unaff_A2 | 0x70001029;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
    bVar19 = false;
    objeto_acha_livre();
    if (!bVar19) {
      sub_103d0();
    }
    sub_103d0();
    uVar3 = sub_12b02();
    _DAT_fffffb1e = _DAT_fffffb1e + -1;
    DAT_fffffa70 = DAT_fffffa70 + '\x01';
    DAT_fffffa68 = DAT_fffffa68 + -1;
    if (DAT_fffffa68 == '\0') {
      uVar3 = 0;
      DAT_fffffa61 = 0;
      _DAT_fffffa62 = 0;
      DAT_fffffa64 = 0;
    }
    DAT_fffffa6f = DAT_fffffa6f + -1;
    if (((DAT_fffffa05 & 8) != 0) && (_DAT_fffffb1e == 0)) {
      DAT_fffffa05 = 0;
      _onda_estado = 0;
    }
    return uVar3;
  }
  iVar14 = *(int *)((short)((*(byte *)in_A0 - 0x55) * 4) + 0x158b4);
  in_A0[4] = uVar4;
  *(byte *)(in_A0 + 5) = 0;
  iVar14 = *(short *)(iVar14 + (short)uVar4) + iVar14;
  pbVar12 = (byte *)(iVar14 + 1);
  *(byte *)(in_A0 + 6) = *pbVar12;
  *(byte *)((int)in_A0 + 0xd) = *pbVar12;
  uVar4 = *(ushort *)(iVar14 + 2);
  uVar3 = uVar4 & 0xffff7fff;
  pbVar12 = pbVar12 + (short)uVar3;
  if ((uVar4 & 0x8000) != 0) {
    pbVar12 = pbVar12 + 2;
  }
  *(byte *)(in_A0 + 1) = *pbVar12;
  *(byte *)((int)in_A0 + 3) = pbVar12[1];
  return uVar3;
code_r0x00014b12:
  goto estado_despacha_rel_B;
code_r0x00014a9a:
  goto code_r0x00014a9c;
code_r0x00014aa0:
  in_A0[0x2a] = 8;
  *(byte *)((int)in_A0 + 0x5b) = 1;
  register0x0000003c = (BADSPACEBASE *)&stack0xfffffffc;
  in_A0 = (ushort *)(int)(short)in_A0[0x28];
code_r0x00014ab4:
  *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfa;
  goto code_r0x00014aba;
code_r0x000156be:
  *(short *)(iVar14 + 0x10) = (short)in_D1 + *(short *)(iVar14 + 0x10);
  *(short *)(iVar14 + 0x18) =
       *(short *)((int)unaff_A2 + (short)uVar3 + 2) + *(short *)(iVar14 + 0x18);
  return uVar3;
}

/* 0x14A96  */
void sub_14a96(void)

{
  short sVar1;
  byte *pbVar2;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  
  sub_1572a();
  *(undefined2 *)(extraout_A0 + 0x54) = 8;
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  sVar1 = *(short *)(extraout_A0 + 0x50);
  pbVar2 = (byte *)(sVar1 + 1);
  *pbVar2 = *pbVar2 & 0xfa;
  *(undefined2 *)(sVar1 + 0xe) = 0x225c;
  anim_define_mesmo_mapa(extraout_A0);
  sub_1566e();
  sub_15704();
  sVar1 = *(short *)(extraout_A0_00 + 0x50);
  pbVar2 = (byte *)(sVar1 + 9);
  *pbVar2 = *pbVar2 & 0xfd;
  if ((*(byte *)(extraout_A0_00 + 9) & 2) != 0) {
    pbVar2 = (byte *)(sVar1 + 9);
    *pbVar2 = *pbVar2 | 2;
  }
  iVar3 = (int)*(short *)(extraout_A0_00 + 0x50);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(extraout_A0_00 + 0x10);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(extraout_A0_00 + 0x14);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(extraout_A0_00 + 0x18);
  *(short *)(iVar3 + 0x10) = sRam0003505c + *(short *)(iVar3 + 0x10);
  *(short *)(iVar3 + 0x18) = sRam0003505e + *(short *)(iVar3 + 0x18);
  return;
}

/* 0x14AFA  */
void sub_14afa(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 1;
  }
  return;
}

/* 0x14B0E abadede_derrubado */
/* falhou: 
Low-level Error: Assignment to constant at r0x00014b72 */

/* 0x14B1E  */
void sub_14b1e(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar1;
  
  if (*(short *)(in_A0 + 0x32) < 1) {
    som_toca();
    in_A0 = extraout_A0;
  }
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  sub_1572a();
  *(undefined4 *)(extraout_A0_00 + 0x62) = 0x12000;
  *(undefined4 *)(extraout_A0_00 + 0x20) = 0;
  *(undefined1 *)(extraout_A0_00 + 0x5b) = 1;
  iVar1 = (int)*(short *)(extraout_A0_00 + 0x50);
  *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) | 1;
  *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) & 0xfb;
  *(undefined1 *)(iVar1 + 10) = 0;
  return;
}

/* 0x14B70  */
void sub_14b70(void)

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

/* 0x14B74  */
void sub_14b74(void)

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

/* 0x14B98  */
uint sub_14b98(void)

{
  uint uVar1;
  char extraout_D1b;
  short sVar2;
  int extraout_A0;
  int extraout_A0_00;
  byte *pbVar3;
  byte *extraout_A1;
  int extraout_A1_00;
  bool bVar4;
  
  uVar1 = sub_129de();
  if (((*(char *)(extraout_A0 + 0x30) == '\n') && (*(short *)(extraout_A0 + 0x32) < 1)) &&
     (*(undefined1 *)(extraout_A0 + 0x30) = 0xc, (*(byte *)(extraout_A0 + 0x40) & 1) == 0)) {
    bVar4 = false;
    objeto_acha_livre();
    if (bVar4) {
      if (jogador1 != '\0') {
        uRamffffb87d = 5;
      }
      if (jogador2 != '\0') {
        uRamffffb8fd = 5;
      }
      _onda_estado = 0xc;
      pbVar3 = &objetos;
      sVar2 = 0x1f;
      do {
        uVar1 = (uint)*pbVar3;
        if ((((*pbVar3 != 0) && ((pbVar3[1] & 1) == 0)) &&
            ((bVar4 = *(short *)(pbVar3 + 0xe) == 0, !bVar4 &&
             ((uVar1 = sub_09350(), pbVar3 = extraout_A1, bVar4 && ((extraout_A1[0x48] & 0x80) == 0)
              ))))) && (extraout_A1[0x30] != 6)) {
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
        pbVar3 = pbVar3 + 0x80;
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      return uVar1;
    }
    uVar1 = (uint)((*(byte *)(extraout_A0_00 + 0x41) & 1) != 0);
    *(byte *)(extraout_A1_00 + 0x59) = *(byte *)(extraout_A1_00 + 0x59) | '\x01' << uVar1;
  }
  return uVar1;
}

/* 0x14BDC abadede_investida_lariat */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b2e8 */

/* 0x14BEC  */
void sub_14bec(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar1;
  bool bVar2;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  sub_1572a();
  *(undefined4 *)(extraout_A0 + 0x20) = 0;
  *(undefined4 *)(extraout_A0 + 0x1c) = 0xfff40000;
  sub_1566e();
  *(undefined1 *)(extraout_A0_00 + 0x5b) = 1;
  *(undefined1 *)(extraout_A0_00 + 0x66) = 0;
  bVar2 = true;
  esta_na_tela();
  if (bVar2) {
    *(undefined1 *)(extraout_A0_01 + 0x66) = 1;
  }
  iVar1 = (int)*(short *)(extraout_A0_01 + 0x50);
  *(undefined1 *)(iVar1 + 0x30) = 2;
  *(undefined1 *)(iVar1 + 0x58) = 0;
  if (-1 < *(short *)(extraout_A0_01 + 0x1c)) {
    *(undefined1 *)(iVar1 + 0x58) = 1;
  }
  return;
}

/* 0x14C38  */
/* WARNING: Removing unreachable block (ram,0x00014c4e) */
/* WARNING: Removing unreachable block (ram,0x00014c6c) */
/* WARNING: Removing unreachable block (ram,0x00014c62) */
/* WARNING: Removing unreachable block (ram,0x00014c6a) */
/* WARNING: Removing unreachable block (ram,0x00014c74) */
/* WARNING: Removing unreachable block (ram,0x00014c8e) */

void sub_14c38(void)

{
  short unaff_D7w;
  int extraout_A0;
  
  sub_154e0();
  if (unaff_D7w == 0) {
    sub_12a78();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
    *(undefined2 *)(extraout_A0 + 10) = 1;
    *(undefined2 *)(extraout_A0 + 0x54) = 2;
    *(undefined1 *)(extraout_A0 + 0x5b) = 2;
    *(undefined1 *)(*(short *)(extraout_A0 + 0x50) + 0x58) = 1;
    return;
  }
  return;
}

/* 0x14CB4  */
void sub_14cb4(void)

{
  byte *pbVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 0xf;
    sub_1572a();
    *(undefined1 *)(extraout_A0 + 0x5b) = 3;
    pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x50) + 1);
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}

/* 0x14CDC  */
void sub_14cdc(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 0xfb;
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 3;
  }
  sub_154e0();
  *(undefined1 *)(*(short *)(extraout_A0 + 0x5c) + 0x7c) = 0;
  return;
}

/* 0x14D04 abadede_agarra_e_joga */
/* falhou: Exception while decompiling 00014d04: process: timeout
 */

/* 0x14D32  */
void sub_14d32(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x5b) = 1;
  return;
}

/* 0x14D3A  */
void sub_14d3a(void)

{
  int in_A0;
  
  *(char *)(in_A0 + 0x5b) = *(char *)(in_A0 + 0x5b) + '\x01';
  return;
}

/* 0x14D40  */
void sub_14d40(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 unaff_D7w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar5;
  
  distancia_ao_alvo();
  *(undefined2 *)(extraout_A0 + 0x58) = unaff_D7w;
  sub_1572a();
  sub_15704();
  *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) & 0xfb;
  *(undefined1 *)(extraout_A0_00 + 0x5a) = 0;
  iVar5 = (int)*(short *)(extraout_A0_00 + 0x50);
  *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) | 1;
  *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) & 0xfb;
  *(undefined1 *)(iVar5 + 0x30) = 4;
  *(undefined2 *)(iVar5 + 0x58) = *(undefined2 *)(extraout_A0_00 + 0x58);
  sub_1569c();
  *(char *)(extraout_A0_01 + 0x5b) = *(char *)(extraout_A0_01 + 0x5b) + '\x01';
  iVar5 = (int)*(short *)(extraout_A0_01 + 0x5c);
  *(undefined1 *)(iVar5 + 0x7c) = 1;
  *(undefined1 *)(iVar5 + 0x7d) = 2;
  *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(extraout_A0_01 + 0x10);
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(extraout_A0_01 + 0x14);
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(extraout_A0_01 + 0x18);
  *(ushort *)(extraout_A0_01 + 0x54) =
       (ushort)*(byte *)((short)(ushort)*(byte *)(extraout_A0_01 + 0x5a) + 0x14e8e);
  sVar2 = *(short *)(extraout_A0_01 + 0x5c);
  sVar3 = (ushort)*(byte *)(extraout_A0_01 + 0x5a) * 2;
  sVar4 = *(short *)(sVar3 + 0x14e92);
  sVar3 = *(short *)(sVar3 + 0x14e9a);
  if (-1 < *(short *)(extraout_A0_01 + 0x58)) {
    sVar4 = -sVar4;
  }
  psVar1 = (short *)(sVar2 + 0x10);
  *psVar1 = sVar4 + *psVar1;
  psVar1 = (short *)(sVar2 + 0x18);
  *psVar1 = sVar3 + *psVar1;
  return;
}

/* 0x14DB0  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00018368 */

/* 0x14DFC  */
void sub_14dfc(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int in_A0;
  
  *(ushort *)(in_A0 + 0x54) = (ushort)*(byte *)((short)(ushort)*(byte *)(in_A0 + 0x5a) + 0x14e8e);
  sVar2 = *(short *)(in_A0 + 0x5c);
  sVar3 = (ushort)*(byte *)(in_A0 + 0x5a) * 2;
  sVar4 = *(short *)(sVar3 + 0x14e92);
  sVar3 = *(short *)(sVar3 + 0x14e9a);
  if (-1 < *(short *)(in_A0 + 0x58)) {
    sVar4 = -sVar4;
  }
  psVar1 = (short *)(sVar2 + 0x10);
  *psVar1 = sVar4 + *psVar1;
  psVar1 = (short *)(sVar2 + 0x18);
  *psVar1 = sVar3 + *psVar1;
  return;
}

/* 0x14E00  */
void sub_14e00(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  byte *pbVar4;
  short sVar5;
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0xe) = 0x225c;
  pbVar4 = (byte *)(*(short *)(in_A0 + 0x50) + 1);
  *pbVar4 = *pbVar4 & 0xfe;
  *(ushort *)(in_A0 + 0x54) = (ushort)*(byte *)((short)(ushort)*(byte *)(in_A0 + 0x5a) + 0x14e8e);
  sVar2 = *(short *)(in_A0 + 0x5c);
  sVar3 = (ushort)*(byte *)(in_A0 + 0x5a) * 2;
  sVar5 = *(short *)(sVar3 + 0x14e92);
  sVar3 = *(short *)(sVar3 + 0x14e9a);
  if (-1 < *(short *)(in_A0 + 0x58)) {
    sVar5 = -sVar5;
  }
  psVar1 = (short *)(sVar2 + 0x10);
  *psVar1 = sVar5 + *psVar1;
  psVar1 = (short *)(sVar2 + 0x18);
  *psVar1 = sVar3 + *psVar1;
  return;
}

/* 0x14E14  */
void sub_14e14(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  char *pcVar4;
  short sVar5;
  int in_A0;
  int iVar6;
  
  *(undefined2 *)(in_A0 + 0xe) = 0x23fe;
  pcVar4 = (char *)(*(short *)(in_A0 + 0x50) + 10);
  *pcVar4 = *pcVar4 + '\x01';
  iVar6 = (int)*(short *)(in_A0 + 0x5c);
  *(undefined1 *)(iVar6 + 0x44) = 1;
  *(byte *)(iVar6 + 0x30) = *(byte *)(iVar6 + 0x30) & 0xfe;
  if ((*(byte *)(in_A0 + 9) & 2) != 0) {
    *(byte *)(iVar6 + 0x30) = *(byte *)(iVar6 + 0x30) | 1;
  }
  *(ushort *)(in_A0 + 0x54) = (ushort)*(byte *)((short)(ushort)*(byte *)(in_A0 + 0x5a) + 0x14e8e);
  sVar2 = *(short *)(in_A0 + 0x5c);
  sVar3 = (ushort)*(byte *)(in_A0 + 0x5a) * 2;
  sVar5 = *(short *)(sVar3 + 0x14e92);
  sVar3 = *(short *)(sVar3 + 0x14e9a);
  if (-1 < *(short *)(in_A0 + 0x58)) {
    sVar5 = -sVar5;
  }
  psVar1 = (short *)(sVar2 + 0x10);
  *psVar1 = sVar5 + *psVar1;
  psVar1 = (short *)(sVar2 + 0x18);
  *psVar1 = sVar3 + *psVar1;
  return;
}

/* 0x14E44  */
void sub_14e44(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 10) = 3;
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 0xfb;
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 3;
  return;
}

/* 0x14E5E  */
void sub_14e5e(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int in_A0;
  
  *(ushort *)(in_A0 + 0x54) = (ushort)*(byte *)((short)(ushort)*(byte *)(in_A0 + 0x5a) + 0x14e8e);
  sVar2 = *(short *)(in_A0 + 0x5c);
  sVar3 = (ushort)*(byte *)(in_A0 + 0x5a) * 2;
  sVar4 = *(short *)(sVar3 + 0x14e92);
  sVar3 = *(short *)(sVar3 + 0x14e9a);
  if (-1 < *(short *)(in_A0 + 0x58)) {
    sVar4 = -sVar4;
  }
  psVar1 = (short *)(sVar2 + 0x10);
  *psVar1 = sVar4 + *psVar1;
  psVar1 = (short *)(sVar2 + 0x18);
  *psVar1 = sVar3 + *psVar1;
  return;
}

/* 0x14EA2 abadede_segurado_pelas_costas */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001bac4 */

/* 0x14EAE  */
void sub_14eae(void)

{
  byte *pbVar1;
  undefined2 uVar2;
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  *(undefined2 *)(in_A0 + 0xe) = 0x225c;
  uVar2 = 1;
  if ((*(byte *)(*(short *)(in_A0 + 0x5c) + 9) & 2) == 0) {
    uVar2 = 0xffff;
  }
  *(undefined2 *)(in_A0 + 0x58) = uVar2;
  anim_define_mesmo_mapa();
  sub_12aea();
  sub_15220();
  *(undefined4 *)(extraout_A0 + 0x20) = 0;
  *(undefined2 *)(extraout_A0 + 0x54) = 0x1e;
  *(undefined1 *)(extraout_A0 + 0x5b) = 1;
  pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x50) + 1);
  *pbVar1 = *pbVar1 | 1;
  return;
}

/* 0x14F06  */
void sub_14f06(void)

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
      *(undefined1 *)(in_A0 + 0x30) = 9;
      return;
    }
    if (*(char *)(*(short *)(in_A0 + 0x5c) + 0x7d) == '\x02') {
      return;
    }
  }
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 3;
  return;
}

/* 0x14F46 abadede_levado_no_suplex */
/* falhou: 
Low-level Error: Assignment to constant at r0x000160ce */

/* 0x14F58  */
void sub_14f58(void)

{
  byte *pbVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  pbVar1 = (byte *)(*(short *)(in_A0 + 0x50) + 1);
  *pbVar1 = *pbVar1 | 1;
  sVar2 = 1;
  if ((*(byte *)(*(short *)(in_A0 + 0x5c) + 9) & 2) != 0) {
    sVar2 = -1;
  }
  if (*(char *)(*(short *)(in_A0 + 0x5c) + 0x50) == '\x02') {
    sVar2 = -sVar2;
  }
  *(short *)(in_A0 + 0x58) = sVar2;
  *(undefined2 *)(in_A0 + 0xe) = 0x2343;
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

/* 0x14FF4  */
void sub_14ff4(void)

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

/* 0x15048  */
void sub_15048(void)

{
  int in_A0;
  int extraout_A0;
  
  if (*(short *)(in_A0 + 0x18) < 0xa0) {
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x62) + *(int *)(in_A0 + 0x24);
  }
  else {
    treme_a_tela();
    som_toca();
    *(undefined2 *)(extraout_A0 + 0x18) = 0xa0;
    *(undefined2 *)(extraout_A0 + 0x1a) = 0;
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

/* 0x15094  */
uint sub_15094(void)

{
  short sVar1;
  uint uVar2;
  char extraout_D1b;
  short sVar3;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  byte *pbVar4;
  byte *extraout_A1;
  int extraout_A1_00;
  bool bVar5;
  
  uVar2 = sub_1296a();
  if (*(short *)(extraout_A0 + 0x54) == 0x1e) {
    sub_095e8();
    sVar3 = *(short *)(extraout_A0_00 + 0x32);
    sVar1 = sVar3 + -4;
    *(short *)(extraout_A0_00 + 0x32) = sVar1;
    if (sVar1 == 0 || sVar3 < 4) {
      uVar2 = som_toca();
      *(undefined1 *)(extraout_A0_01 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_01 + 0x30) = 0xc;
      if ((*(byte *)(extraout_A0_01 + 0x40) & 1) == 0) {
        bVar5 = false;
        objeto_acha_livre();
        if (bVar5) {
          if (jogador1 != '\0') {
            uRamffffb87d = 5;
          }
          if (jogador2 != '\0') {
            uRamffffb8fd = 5;
          }
          _onda_estado = 0xc;
          pbVar4 = &objetos;
          sVar3 = 0x1f;
          do {
            uVar2 = (uint)*pbVar4;
            if (((((*pbVar4 != 0) && ((pbVar4[1] & 1) == 0)) &&
                 (bVar5 = *(short *)(pbVar4 + 0xe) == 0, !bVar5)) &&
                ((uVar2 = sub_09350(), pbVar4 = extraout_A1, bVar5 &&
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
            pbVar4 = pbVar4 + 0x80;
            sVar3 = sVar3 + -1;
          } while (sVar3 != -1);
          return uVar2;
        }
        uVar2 = (uint)((*(byte *)(extraout_A0_02 + 0x41) & 1) != 0);
        *(byte *)(extraout_A1_00 + 0x59) = *(byte *)(extraout_A1_00 + 0x59) | '\x01' << uVar2;
        return uVar2;
      }
    }
    else {
      uVar2 = *(int *)(extraout_A0_00 + 0x1c) >> 1;
      *(uint *)(extraout_A0_00 + 0x1c) = uVar2;
      *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
      *(undefined2 *)(extraout_A0_00 + 0x54) = 5;
      *(undefined1 *)(extraout_A0_00 + 0x5b) = 4;
    }
  }
  return uVar2;
}

/* 0x1510E  */
void sub_1510e(void)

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
  *(undefined1 *)(in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 10;
  return;
}

/* 0x1512E abadede_arremessado */
/* falhou: 
Low-level Error: Assignment to constant at r0x00018368 */

/* 0x1513C  */
void sub_1513c(void)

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
  *(undefined2 *)(in_A0 + 0xe) = 0x2343;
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
      *(undefined2 *)(extraout_A0 + 0xe) = 0x225c;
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

/* 0x15168  */
void sub_15168(void)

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
      *(undefined2 *)(in_A0 + 0xe) = 0x225c;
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

/* 0x151BA  */
void sub_151ba(void)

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

/* 0x151C4  */
void sub_151c4(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 10) = 3;
    *(undefined2 *)(in_A0 + 0xe) = 0x2343;
    *(undefined4 *)(in_A0 + 0x24) = 0xfffc0000;
    *(undefined4 *)(in_A0 + 0x62) = 0x8000;
    *(undefined4 *)(in_A0 + 0x1c) = 0x60000;
    *(undefined4 *)(in_A0 + 0x5e) = 0x2000;
    if ((*(ushort *)(in_A0 + 8) & 2) == 0) {
      *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
      *(int *)(in_A0 + 0x5e) = -*(int *)(in_A0 + 0x5e);
    }
    *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 0xfb;
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 6;
    *(short *)(in_A0 + 0x32) = *(short *)(in_A0 + 0x32) + -5;
  }
  return;
}

/* 0x15220  */
void sub_15220(void)

{
  short sVar1;
  short sVar2;
  short in_D0w;
  short sVar3;
  short unaff_D7w;
  int in_A0;
  
  sVar2 = (ushort)*(byte *)(*(short *)(in_A0 + 0x5c) + 0x50) * 2;
  sVar1 = (ushort)*(byte *)(*(short *)(in_A0 + 0x5c) + 10) * 2 + in_D0w * 8;
  sVar3 = *(short *)(*(short *)(sVar2 + 0x35060) + 0x35060 + (int)sVar1);
  sVar1 = *(short *)(*(short *)(sVar2 + 0x35066) + 0x35060 + (int)sVar1);
  if (unaff_D7w < 0) {
    sVar3 = -sVar3;
  }
  *(short *)(in_A0 + 0x10) = sVar3 + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x18) = sVar1 + *(short *)(in_A0 + 0x18);
  return;
}

/* 0x15266 abadede_morte */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b888 */

/* 0x1527A  */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */

byte sub_1527a(void)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  short sVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  bool bVar8;
  
  if ((*(byte *)(in_A0 + 0x40) & 1) == 0) {
    bVar8 = false;
    objeto_acha_livre();
    in_A0 = extraout_A0;
    if (bVar8) {
      DAT_fffffa79 = 1;
    }
    else {
      sVar4 = 0x1f;
      pcVar6 = &jogador2;
      do {
        pcVar5 = pcVar6 + 0x80;
        if (((*pcVar5 == '0') && (pcVar5 != (char *)(int)(short)extraout_A0)) &&
           (pcVar6[0xb0] != '\f')) goto sub_152c0;
        sVar4 = sVar4 + -1;
        pcVar6 = pcVar5;
      } while (sVar4 != -1);
      DAT_fffffa79 = 1;
    }
  }
sub_152c0:
  bVar1 = *(byte *)(in_A0 + 0x40);
  if ((bVar1 & 0xf) == 0) {
    sub_1572a();
    *(undefined2 *)(extraout_A0_00 + 0x54) = 0x14;
    *(undefined1 *)(extraout_A0_00 + 0x5b) = 1;
    sVar4 = *(short *)(extraout_A0_00 + 0x50);
    pbVar2 = (byte *)(sVar4 + 1);
    *pbVar2 = *pbVar2 & 0xfa;
    *(undefined2 *)(sVar4 + 0xe) = 0x225c;
    anim_define_mesmo_mapa(extraout_A0_00);
    sub_1566e();
    sVar4 = *(short *)(extraout_A0_01 + 0x50);
    pbVar2 = (byte *)(sVar4 + 9);
    *pbVar2 = *pbVar2 & 0xfd;
    if ((*(byte *)(extraout_A0_01 + 9) & 2) != 0) {
      pbVar2 = (byte *)(sVar4 + 9);
      *pbVar2 = *pbVar2 | 2;
    }
    iVar7 = (int)*(short *)(extraout_A0_01 + 0x50);
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(extraout_A0_01 + 0x10);
    *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(extraout_A0_01 + 0x14);
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(extraout_A0_01 + 0x18);
    *(short *)(iVar7 + 0x10) = sRam0003505c + *(short *)(iVar7 + 0x10);
    *(short *)(iVar7 + 0x18) = sRam0003505e + *(short *)(iVar7 + 0x18);
    return 8;
  }
  *(undefined2 *)(in_A0 + 0x54) = 0x50;
  *(undefined1 *)(in_A0 + 0x5b) = 4;
  iVar7 = -0xf4;
  bVar3 = *(byte *)(in_A0 + 0x69);
  *(byte *)(in_A0 + 0x69) = bVar3 & 0xfe;
  if ((bVar3 & 1) == 0) {
    if (*(short *)(in_A0 + 0x5c) == -0x4800) goto pontos_soma;
  }
  else {
    bVar3 = *(byte *)(in_A0 + 0x6a);
    *(byte *)(in_A0 + 0x6a) = bVar3 & 0xfe;
    if ((bVar3 & 1) == 0) goto pontos_soma;
  }
  iVar7 = -0xec;
pontos_soma:
  pcVar6 = (char *)(iVar7 + -1);
  *pcVar6 = *pcVar6 + cRam00010e05;
  bcdAdjust(*pcVar6);
  pcVar6 = (char *)(iVar7 + -2);
  *pcVar6 = *pcVar6 + cRam00010e04;
  bcdAdjust(*pcVar6);
  pcVar6 = (char *)(iVar7 + -3);
  *pcVar6 = *pcVar6 + cRam00010e03;
  bcdAdjust(*pcVar6);
  return bVar1 & 0xf;
}

/* 0x152C0  */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */

byte sub_152c0(void)

{
  short sVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  char *pcVar5;
  int iVar6;
  
  bVar2 = *(byte *)(in_A0 + 0x40);
  if ((bVar2 & 0xf) == 0) {
    sub_1572a();
    *(undefined2 *)(extraout_A0 + 0x54) = 0x14;
    *(undefined1 *)(extraout_A0 + 0x5b) = 1;
    sVar1 = *(short *)(extraout_A0 + 0x50);
    pbVar3 = (byte *)(sVar1 + 1);
    *pbVar3 = *pbVar3 & 0xfa;
    *(undefined2 *)(sVar1 + 0xe) = 0x225c;
    anim_define_mesmo_mapa(extraout_A0);
    sub_1566e();
    sVar1 = *(short *)(extraout_A0_00 + 0x50);
    pbVar3 = (byte *)(sVar1 + 9);
    *pbVar3 = *pbVar3 & 0xfd;
    if ((*(byte *)(extraout_A0_00 + 9) & 2) != 0) {
      pbVar3 = (byte *)(sVar1 + 9);
      *pbVar3 = *pbVar3 | 2;
    }
    iVar6 = (int)*(short *)(extraout_A0_00 + 0x50);
    *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(extraout_A0_00 + 0x10);
    *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(extraout_A0_00 + 0x14);
    *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(extraout_A0_00 + 0x18);
    *(short *)(iVar6 + 0x10) = sRam0003505c + *(short *)(iVar6 + 0x10);
    *(short *)(iVar6 + 0x18) = sRam0003505e + *(short *)(iVar6 + 0x18);
    return 8;
  }
  *(undefined2 *)(in_A0 + 0x54) = 0x50;
  *(undefined1 *)(in_A0 + 0x5b) = 4;
  iVar6 = -0xf4;
  bVar4 = *(byte *)(in_A0 + 0x69);
  *(byte *)(in_A0 + 0x69) = bVar4 & 0xfe;
  if ((bVar4 & 1) == 0) {
    if (*(short *)(in_A0 + 0x5c) == -0x4800) goto pontos_soma;
  }
  else {
    bVar4 = *(byte *)(in_A0 + 0x6a);
    *(byte *)(in_A0 + 0x6a) = bVar4 & 0xfe;
    if ((bVar4 & 1) == 0) goto pontos_soma;
  }
  iVar6 = -0xec;
pontos_soma:
  pcVar5 = (char *)(iVar6 + -1);
  *pcVar5 = *pcVar5 + cRam00010e05;
  bcdAdjust(*pcVar5);
  pcVar5 = (char *)(iVar6 + -2);
  *pcVar5 = *pcVar5 + cRam00010e04;
  bcdAdjust(*pcVar5);
  pcVar5 = (char *)(iVar6 + -3);
  *pcVar5 = *pcVar5 + cRam00010e03;
  bcdAdjust(*pcVar5);
  return bVar2 & 0xf;
}

/* 0x1533A  */
void sub_1533a(void)

{
  byte *pbVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 == 0) {
    *(undefined1 *)(in_A0 + 0x5b) = 2;
    *(undefined2 *)(in_A0 + 0x54) = 0x14;
    sub_1572a();
    pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x50) + 1);
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}

/* 0x15362  */
void sub_15362(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar2;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 10;
    *(undefined2 *)(in_A0 + 0x58) = 0xfffe;
    *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    sub_1572a();
    *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
    *(undefined4 *)(extraout_A0 + 0x20) = 0;
    *(undefined1 *)(extraout_A0 + 0x5b) = 3;
    *(undefined2 *)(extraout_A0 + 0x18) = 0xa0;
    *(undefined2 *)(extraout_A0 + 0x1a) = 0;
    som_toca();
    iVar2 = (int)*(short *)(extraout_A0_00 + 0x50);
    *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) | 1;
    *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) & 0xfb;
    *(undefined1 *)(iVar2 + 10) = 0;
  }
  return;
}

/* 0x153C8  */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */

void sub_153c8(void)

{
  byte bVar1;
  short sVar2;
  int in_A0;
  char *pcVar3;
  int iVar4;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 != 0) {
    *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x58) + *(short *)(in_A0 + 0x18);
    *(short *)(in_A0 + 0x58) = -*(short *)(in_A0 + 0x58);
    return;
  }
  *(undefined4 *)(in_A0 + 0x18) = 0xa00000;
  *(undefined2 *)(in_A0 + 0x54) = 0x50;
  *(undefined1 *)(in_A0 + 0x5b) = 4;
  iVar4 = -0xf4;
  bVar1 = *(byte *)(in_A0 + 0x69);
  *(byte *)(in_A0 + 0x69) = bVar1 & 0xfe;
  if ((bVar1 & 1) == 0) {
    if (*(short *)(in_A0 + 0x5c) == -0x4800) goto pontos_soma;
  }
  else {
    bVar1 = *(byte *)(in_A0 + 0x6a);
    *(byte *)(in_A0 + 0x6a) = bVar1 & 0xfe;
    if ((bVar1 & 1) == 0) goto pontos_soma;
  }
  iVar4 = -0xec;
pontos_soma:
  pcVar3 = (char *)(iVar4 + -1);
  *pcVar3 = *pcVar3 + cRam00010e05;
  bcdAdjust(*pcVar3);
  pcVar3 = (char *)(iVar4 + -2);
  *pcVar3 = *pcVar3 + cRam00010e04;
  bcdAdjust(*pcVar3);
  pcVar3 = (char *)(iVar4 + -3);
  *pcVar3 = *pcVar3 + cRam00010e03;
  bcdAdjust(*pcVar3);
  return;
}

/* 0x153F4  */
void sub_153f4(void)

{
  byte bVar1;
  short sVar2;
  int in_A0;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 == 0) {
    *(undefined1 *)(in_A0 + 0x5b) = 5;
    return;
  }
  if (*(short *)(in_A0 + 0x54) < 0x3d) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xdf;
    if (*(short *)(in_A0 + 0x54) < 0x28) {
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
      return;
    }
    if (((*(ushort *)(in_A0 + 0x54) & 1) == 1) &&
       (bVar1 = *(byte *)(in_A0 + 1), *(byte *)(in_A0 + 1) = bVar1 & 0xfe, (bVar1 & 1) == 0)) {
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
    }
  }
  return;
}

/* 0x15444  */
void sub_15444(void)

{
  undefined4 extraout_D1;
  int in_A0;
  int extraout_A0;
  undefined4 *puVar1;
  bool bVar2;
  
  if (*(byte *)(in_A0 + 0x49) >> 4 == 2) {
    bVar2 = false;
    objeto_acha_livre();
    if (!bVar2) {
      sub_103d0();
    }
  }
  else {
    bVar2 = false;
    objeto_acha_livre();
    if (!bVar2) {
      *(undefined1 *)(extraout_A0 + 0x68) = 1;
      return;
    }
    if (*(byte *)(extraout_A0 + 0x49) >> 4 == 0) {
      _passos_fade = 0x40;
      DAT_fffffa79 = 1;
      saindo_da_fase = 1;
      puVar1 = (undefined4 *)(int)*(short *)(extraout_A0 + 0x50);
      *puVar1 = extraout_D1;
      puVar1[1] = extraout_D1;
      puVar1[2] = extraout_D1;
      puVar1[3] = extraout_D1;
      puVar1[4] = extraout_D1;
      puVar1[5] = extraout_D1;
      puVar1[6] = extraout_D1;
      puVar1[7] = extraout_D1;
      puVar1[8] = extraout_D1;
      puVar1[9] = extraout_D1;
      puVar1[10] = extraout_D1;
      puVar1[0xb] = extraout_D1;
      puVar1[0xc] = extraout_D1;
      puVar1[0xd] = extraout_D1;
      puVar1[0xe] = extraout_D1;
      puVar1[0xf] = extraout_D1;
      puVar1[0x10] = extraout_D1;
      puVar1[0x11] = extraout_D1;
      puVar1[0x12] = extraout_D1;
      puVar1[0x13] = extraout_D1;
      puVar1[0x14] = extraout_D1;
      puVar1[0x15] = extraout_D1;
      puVar1[0x16] = extraout_D1;
      puVar1[0x17] = extraout_D1;
      puVar1[0x18] = extraout_D1;
      puVar1[0x19] = extraout_D1;
      puVar1[0x1a] = extraout_D1;
      puVar1[0x1b] = extraout_D1;
      puVar1[0x1c] = extraout_D1;
      puVar1[0x1d] = extraout_D1;
      puVar1[0x1e] = extraout_D1;
      puVar1[0x1f] = extraout_D1;
      return;
    }
  }
  sub_103d0();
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

/* 0x154B4  */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */

void sub_154b4(void)

{
  byte bVar1;
  int in_A0;
  char *pcVar2;
  int iVar3;
  
  iVar3 = -0xf4;
  bVar1 = *(byte *)(in_A0 + 0x69);
  *(byte *)(in_A0 + 0x69) = bVar1 & 0xfe;
  if ((bVar1 & 1) == 0) {
    if (*(short *)(in_A0 + 0x5c) == -0x4800) goto pontos_soma;
  }
  else {
    bVar1 = *(byte *)(in_A0 + 0x6a);
    *(byte *)(in_A0 + 0x6a) = bVar1 & 0xfe;
    if ((bVar1 & 1) == 0) goto pontos_soma;
  }
  iVar3 = -0xec;
pontos_soma:
  pcVar2 = (char *)(iVar3 + -1);
  *pcVar2 = *pcVar2 + cRam00010e05;
  bcdAdjust(*pcVar2);
  pcVar2 = (char *)(iVar3 + -2);
  *pcVar2 = *pcVar2 + cRam00010e04;
  bcdAdjust(*pcVar2);
  pcVar2 = (char *)(iVar3 + -3);
  *pcVar2 = *pcVar2 + cRam00010e03;
  bcdAdjust(*pcVar2);
  return;
}

/* 0x154D8  */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */

void sub_154d8(void)

{
  char *pcVar1;
  int unaff_A6;
  
  pcVar1 = (char *)(unaff_A6 + -1);
  *pcVar1 = *pcVar1 + cRam00010e05;
  bcdAdjust(*pcVar1);
  pcVar1 = (char *)(unaff_A6 + -2);
  *pcVar1 = *pcVar1 + cRam00010e04;
  bcdAdjust(*pcVar1);
  pcVar1 = (char *)(unaff_A6 + -3);
  *pcVar1 = *pcVar1 + cRam00010e03;
  bcdAdjust(*pcVar1);
  return;
}

/* 0x154E0  */
void sub_154e0(void)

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
                    /* WARNING: Could not recover jumptable at 0x00015500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D7w + -1) * 2) +
                       0x15504) + 0x15504))();
  return;
}

/* 0x1550E  */
void sub_1550e(void)

{
  int in_A0;
  int in_A1;
  
  if (*(char *)(in_A0 + 0x30) == '\x03') {
    *(undefined1 *)(in_A1 + 0x7c) = 0;
    return;
  }
  if (*(char *)(in_A0 + 0x30) != '\v') {
    if (*(char *)(in_A0 + 0x30) == '\a') {
      *(undefined1 *)(in_A1 + 0x7d) = 1;
      return;
    }
    *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 0xfb;
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 8;
    *(undefined1 *)(in_A1 + 0x7c) = 1;
    *(undefined1 *)(in_A1 + 0x7d) = 2;
    return;
  }
  *(undefined1 *)(in_A1 + 0x7c) = 0;
  return;
}

/* 0x15560  */
void sub_15560(void)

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
  *(undefined1 *)(extraout_A0 + 0x30) = 4;
  bVar2 = *(byte *)(extraout_A0 + 0x37);
  *(byte *)(extraout_A0 + 0x37) = bVar2 & 0xfe;
  iVar4 = extraout_A0;
  iVar5 = extraout_A1;
  if ((bVar2 & 1) != 0) {
    *(undefined1 *)(extraout_A0 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0 + 0x30) = 6;
    sub_15604();
    iVar4 = extraout_A0_00;
    iVar5 = extraout_A1_00;
  }
  bVar2 = *(byte *)(iVar5 + 0x34);
  sVar1 = *(short *)(iVar4 + 0x32);
  sVar3 = sVar1 - (ushort)bVar2;
  *(short *)(iVar4 + 0x32) = sVar3;
  if (sVar3 == 0 || sVar1 < (short)(ushort)bVar2) {
    *(undefined1 *)(iVar4 + 0x5b) = 0;
    *(undefined1 *)(iVar4 + 0x30) = 6;
    *(undefined4 *)(iVar4 + 0x5e) = 0x3000;
    *(undefined4 *)(iVar4 + 0x24) = 0xfff80000;
    *(undefined4 *)(iVar4 + 0x1c) = 0x38000;
    if ((*(byte *)(*(short *)(iVar4 + 0x5c) + 9) & 2) != 0) {
      *(int *)(iVar4 + 0x1c) = -*(int *)(iVar4 + 0x1c);
      *(int *)(iVar4 + 0x5e) = -*(int *)(iVar4 + 0x5e);
    }
    return;
  }
  return;
}

/* 0x1559A  */
void sub_1559a(void)

{
  int in_A0;
  int in_A1;
  
  if (-1 < (char)sub_155b2[(short)(ushort)*(byte *)(in_A1 + 0x7d)]) {
    *(code *)(in_A0 + 0x30) = sub_155b2[(short)(ushort)*(byte *)(in_A1 + 0x7d)];
    *(undefined1 *)(in_A0 + 0x5b) = 0;
  }
  return;
}

/* 0x155B2  */
void sub_155b2(void)

{
  ushort uVar1;
  int extraout_A0;
  char *extraout_A1;
  
  som_toca();
  *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) & 0xfd;
  *(undefined1 *)(extraout_A0 + 0x5b) = 0;
  uVar1 = 1;
  if (*extraout_A1 != '\f') {
    if (*extraout_A1 < '\r') {
      uVar1 = (ushort)(byte)extraout_A1[0x34];
    }
    *(short *)(extraout_A0 + 0x32) = *(short *)(extraout_A0 + 0x32) - uVar1;
    *(undefined1 *)(extraout_A0 + 0x30) = 6;
    *(undefined4 *)(extraout_A0 + 0x5e) = 0x3000;
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfff80000;
    *(undefined4 *)(extraout_A0 + 0x1c) = 0x38000;
    if ((*(byte *)(*(short *)(extraout_A0 + 0x5c) + 9) & 2) != 0) {
      *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
      *(int *)(extraout_A0 + 0x5e) = -*(int *)(extraout_A0 + 0x5e);
    }
    return;
  }
  *(undefined1 *)(extraout_A0 + 0x30) = 0xf;
  return;
}

/* 0x155BE  */
void sub_155be(void)

{
  ushort uVar1;
  int extraout_A0;
  char *extraout_A1;
  
  som_toca();
  *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) & 0xfd;
  *(undefined1 *)(extraout_A0 + 0x5b) = 0;
  uVar1 = 1;
  if (*extraout_A1 != '\f') {
    if (*extraout_A1 < '\r') {
      uVar1 = (ushort)(byte)extraout_A1[0x34];
    }
    *(short *)(extraout_A0 + 0x32) = *(short *)(extraout_A0 + 0x32) - uVar1;
    *(undefined1 *)(extraout_A0 + 0x30) = 6;
    *(undefined4 *)(extraout_A0 + 0x5e) = 0x3000;
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfff80000;
    *(undefined4 *)(extraout_A0 + 0x1c) = 0x38000;
    if ((*(byte *)(*(short *)(extraout_A0 + 0x5c) + 9) & 2) != 0) {
      *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
      *(int *)(extraout_A0 + 0x5e) = -*(int *)(extraout_A0 + 0x5e);
    }
    return;
  }
  *(undefined1 *)(extraout_A0 + 0x30) = 0xf;
  return;
}

/* 0x15604  */
void sub_15604(void)

{
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x5e) = 0x3000;
  *(undefined4 *)(in_A0 + 0x24) = 0xfff80000;
  *(undefined4 *)(in_A0 + 0x1c) = 0x38000;
  if ((*(byte *)(*(short *)(in_A0 + 0x5c) + 9) & 2) != 0) {
    *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
    *(int *)(in_A0 + 0x5e) = -*(int *)(in_A0 + 0x5e);
  }
  return;
}

/* 0x15632  */
void sub_15632(void)

{
  short sVar1;
  short sVar2;
  short in_D0w;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x32);
  sVar2 = sVar1 - in_D0w;
  *(short *)(in_A0 + 0x32) = sVar2;
  if (sVar2 == 0 || sVar1 < in_D0w) {
    *(undefined1 *)(in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 6;
    *(undefined4 *)(in_A0 + 0x5e) = 0x3000;
    *(undefined4 *)(in_A0 + 0x24) = 0xfff80000;
    *(undefined4 *)(in_A0 + 0x1c) = 0x38000;
    if ((*(byte *)(*(short *)(in_A0 + 0x5c) + 9) & 2) != 0) {
      *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
      *(int *)(in_A0 + 0x5e) = -*(int *)(in_A0 + 0x5e);
    }
    return;
  }
  return;
}

/* 0x1564A  */
void sub_1564a(void)

{
  uint unaff_D7;
  int in_A0;
  int iVar1;
  
  if ((unaff_D7 & 1) != 0) {
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  }
  if ((unaff_D7 & 2) != 0) {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  }
  iVar1 = (int)*(short *)(in_A0 + 0x50);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_A0 + 0x10);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(in_A0 + 0x14);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(in_A0 + 0x18);
  *(short *)(iVar1 + 0x10) = sRam00035054 + *(short *)(iVar1 + 0x10);
  *(short *)(iVar1 + 0x18) = sRam00035056 + *(short *)(iVar1 + 0x18);
  return;
}

/* 0x1566E  */
void sub_1566e(void)

{
  ushort extraout_D1w;
  ushort uVar1;
  undefined4 unaff_D7;
  int extraout_A0;
  int extraout_A0_00;
  int iVar2;
  
  distancia_ao_alvo();
  uVar1 = *(ushort *)(extraout_A0 + 0x20);
  iVar2 = extraout_A0;
  if ((((ushort)unaff_D7 ^ *(ushort *)(extraout_A0 + 0x1c)) & 0x8000) != 0) {
    *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
    sub_156e0();
    iVar2 = extraout_A0_00;
    uVar1 = extraout_D1w;
  }
  if ((((ushort)((uint)unaff_D7 >> 0x10) ^ uVar1) & 0x8000) != 0) {
    *(int *)(iVar2 + 0x20) = -*(int *)(iVar2 + 0x20);
  }
  return;
}

/* 0x1569C  */
void sub_1569c(void)

{
  short in_D0w;
  int in_A0;
  int iVar1;
  
  iVar1 = (int)*(short *)(in_A0 + 0x50);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_A0 + 0x10);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(in_A0 + 0x14);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(in_A0 + 0x18);
  *(short *)(iVar1 + 0x10) = *(short *)((short)(in_D0w << 2) + 0x35054) + *(short *)(iVar1 + 0x10);
  *(short *)(iVar1 + 0x18) = *(short *)((short)(in_D0w << 2) + 0x35056) + *(short *)(iVar1 + 0x18);
  return;
}

/* 0x156CC  */
void sub_156cc(void)

{
  int in_A0;
  int in_A1;
  
  *(undefined1 *)(in_A1 + 0x58) = 0;
  if (-1 < *(short *)(in_A0 + 0x1c)) {
    *(undefined1 *)(in_A1 + 0x58) = 1;
  }
  return;
}

/* 0x156E0  */
void sub_156e0(void)

{
  short sVar1;
  byte *pbVar2;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x50);
  *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 0xfd;
  pbVar2 = (byte *)(sVar1 + 9);
  *pbVar2 = *pbVar2 & 0xfd;
  if (*(short *)(in_A0 + 0x1c) < 0) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
    pbVar2 = (byte *)(sVar1 + 9);
    *pbVar2 = *pbVar2 | 2;
  }
  return;
}

/* 0x15704  */
void sub_15704(void)

{
  short sVar1;
  byte *pbVar2;
  short unaff_D7w;
  int extraout_A0;
  
  distancia_ao_alvo();
  sVar1 = *(short *)(extraout_A0 + 0x50);
  *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) & 0xfd;
  pbVar2 = (byte *)(sVar1 + 9);
  *pbVar2 = *pbVar2 & 0xfd;
  if (unaff_D7w < 0) {
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) | 2;
    pbVar2 = (byte *)(sVar1 + 9);
    *pbVar2 = *pbVar2 | 2;
  }
  return;
}

/* 0x1572A  */
void sub_1572a(void)

{
  short sVar1;
  byte *pbVar2;
  undefined2 in_D1w;
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  anim_define_mesmo_mapa();
  sVar1 = *(short *)(extraout_A0 + 0x50);
  *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) & 0xfd;
  pbVar2 = (byte *)(sVar1 + 9);
  *pbVar2 = *pbVar2 & 0xfd;
  if (*(short *)(extraout_A0 + 0x1c) < 0) {
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) | 2;
    pbVar2 = (byte *)(sVar1 + 9);
    *pbVar2 = *pbVar2 | 2;
  }
  return;
}

/* 0x1573C  */
void sub_1573c(void)

{
  int extraout_A0;
  int iVar1;
  int extraout_A0_00;
  
  sub_1572a();
  iVar1 = (int)*(short *)(extraout_A0 + 0x50);
  *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) & 0xfe;
  *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) | 0xc;
  *(undefined2 *)(iVar1 + 0xe) = 0x225c;
  anim_define_mesmo_mapa();
  *(undefined1 *)(extraout_A0_00 + 0x30) = 1;
  iVar1 = (int)*(short *)(extraout_A0 + 0x50);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(extraout_A0 + 0x10);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(extraout_A0 + 0x14);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(extraout_A0 + 0x18);
  *(short *)(iVar1 + 0x10) = sRam00035054 + *(short *)(iVar1 + 0x10);
  *(short *)(iVar1 + 0x18) = sRam00035056 + *(short *)(iVar1 + 0x18);
  return;
}

/* 0x1577C  */
void sub_1577c(void)

{
  ushort extraout_D1w;
  ushort uVar1;
  undefined4 unaff_D7;
  int extraout_A0;
  int extraout_A0_00;
  int iVar2;
  int extraout_A0_01;
  
  sub_1573c();
  *(undefined4 *)(extraout_A0_01 + 0x20) = 0x60000;
  *(undefined4 *)(extraout_A0_01 + 0x1c) = 0x60000;
  distancia_ao_alvo();
  uVar1 = *(ushort *)(extraout_A0 + 0x20);
  iVar2 = extraout_A0;
  if ((((ushort)unaff_D7 ^ *(ushort *)(extraout_A0 + 0x1c)) & 0x8000) != 0) {
    *(int *)(extraout_A0 + 0x1c) = -*(int *)(extraout_A0 + 0x1c);
    sub_156e0();
    iVar2 = extraout_A0_00;
    uVar1 = extraout_D1w;
  }
  if ((((ushort)((uint)unaff_D7 >> 0x10) ^ uVar1) & 0x8000) != 0) {
    *(int *)(iVar2 + 0x20) = -*(int *)(iVar2 + 0x20);
  }
  return;
}

/* 0x15794  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00010972 */

/* 0x157A6  */
void sub_157a6(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xde;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x4c;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x34b94;
  *(undefined2 *)(in_A0 + 0xe) = 0x225c;
  *(undefined2 *)(in_A0 + 8) = 2;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam00034b96;
  puVar3 = (undefined1 *)(iVar2 + 0x34b95);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x34b96);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x157C2  */
void sub_157c2(void)

{
  return;
}

/* 0x157C4  */
void sub_157c4(void)

{
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0xe) = 0x2343;
  *(undefined1 *)(in_A0 + 0x58) = 0;
  anim_define_mesmo_mapa();
  *(undefined1 *)(extraout_A0 + 0x30) = 3;
  return;
}

/* 0x157EC  */
void sub_157ec(void)

{
  int in_A0;
  int extraout_A0;
  
  if (*(char *)(in_A0 + 0x58) != '\0') {
    *(undefined1 *)(in_A0 + 0x58) = 0;
    anim_define_mesmo_mapa();
    *(undefined1 *)(extraout_A0 + 0x30) = 1;
  }
  return;
}

/* 0x1580A  */
void sub_1580a(void)

{
  int extraout_A0;
  
  anim_define_mesmo_mapa();
  *(undefined1 *)(extraout_A0 + 0x30) = 1;
  return;
}

/* 0x1581C  */
void sub_1581c(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0xe) = 0x23fe;
  *(undefined2 *)(in_A0 + 8) = 0x1e;
  if (-1 < *(short *)(in_A0 + 0x58)) {
    *(undefined2 *)(in_A0 + 8) = 0x1c;
  }
  *(undefined1 *)(in_A0 + 10) = 0;
  *(undefined2 *)(in_A0 + 0x58) = 0;
  *(undefined1 *)(in_A0 + 0x30) = 1;
  return;
}
