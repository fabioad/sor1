/* Sorteio, paletas, fades, inicio de fase, laco do jogo, tempo, pontos
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x101C8  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x101CC  */
void sub_101cc(void)

{
  int in_A0;
  int in_A1;
  
                    /* WARNING: Could not recover jumptable at 0x000101dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(in_A1 + (short)((ushort)*(byte *)(in_A0 + 0x30) * 2)) + in_A1))();
  return;
}

/* 0x101E8  */
void sub_101e8(void)

{
  short sVar1;
  char cVar2;
  short sVar3;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A1;
  int extraout_A1_00;
  bool bVar4;
  
  escolhe_alvo_mais_proximo();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 0x49;
  sVar3 = 4;
  sVar1 = *(short *)(extraout_A0 + 0x18) + -0x12;
  cVar2 = '@';
  bVar4 = false;
  do {
    sub_00e46();
    if (!bVar4) {
      return;
    }
    *extraout_A1 = 0x54;
    extraout_A1[1] = extraout_A1[1] | 0x48;
    sub_09328();
    sVar1 = sVar1 + -0x10;
    *(short *)(extraout_A1_00 + 0x18) = sVar1;
    *(char *)(extraout_A1_00 + 0x40) = (char)sVar3;
    *(short *)(extraout_A1_00 + 0x3e) = (short)extraout_A0_00;
    *(undefined2 *)(extraout_A1_00 + 0x30) = 0x100;
    *(char *)(extraout_A1_00 + 0x50) = cVar2;
    cVar2 = cVar2 + -0x10;
    bVar4 = cVar2 == '\0';
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  *(undefined1 *)(extraout_A1_00 + 0x50) = 0x40;
  *(undefined2 *)(extraout_A0_00 + 0x30) = 0x300;
  return;
}

/* 0x10244  */
void sub_10244(void)

{
  return;
}

/* 0x10246  */
void sub_10246(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x26f7a;
  *(undefined2 *)(in_A0 + 0xe) = 0x6578;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam00026f7a;
  puVar3 = (undefined1 *)(iVar2 + 0x26f7b);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x26f7c);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x10254  */
void sub_10254(void)

{
  byte *pbVar1;
  short sVar2;
  undefined4 *in_A0;
  
  if ((*(byte *)((int)in_A0 + 0x31) & 4) == 0) {
    if (*(short *)(*(short *)((int)in_A0 + 0x42) + 0x10) < (short)(*(short *)(in_A0 + 4) + -0x20)) {
      return;
    }
    *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 4;
    pbVar1 = (byte *)(*(short *)((int)in_A0 + 0x3e) + 1);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  if ((*(byte *)((int)in_A0 + 0x31) & 2) == 0) {
    return;
  }
  pbVar1 = (byte *)(*(short *)((int)in_A0 + 0x3e) + 0x31);
  *pbVar1 = *pbVar1 | 4;
  sVar2 = 0x1f;
  do {
    *in_A0 = 0;
    sVar2 = sVar2 + -1;
    in_A0 = in_A0 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x10296  */
void sub_10296(void)

{
  byte *pbVar1;
  char cVar2;
  short sVar3;
  undefined4 *in_A0;
  undefined4 *extraout_A0;
  
  if ((*(byte *)((int)in_A0 + 0x31) & 8) == 0) {
    if ((*(byte *)(*(short *)((int)in_A0 + 0x3e) + 0x31) & 4) == 0) {
      return;
    }
    *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 8;
    *(undefined2 *)(in_A0 + 9) = 0xffff;
    som_toca();
    in_A0 = extraout_A0;
  }
  cVar2 = *(char *)(in_A0 + 0x14) + -1;
  *(char *)(in_A0 + 0x14) = cVar2;
  if (cVar2 == '\0') {
    if (*(char *)(in_A0 + 0x10) != '\0') {
      sVar3 = 0x1f;
      do {
        *in_A0 = 0;
        sVar3 = sVar3 + -1;
        in_A0 = in_A0 + 1;
      } while (sVar3 != -1);
      return;
    }
    pbVar1 = (byte *)(*(short *)((int)in_A0 + 0x3e) + 0x31);
    *pbVar1 = *pbVar1 | 2;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xf7;
    *(undefined2 *)(in_A0 + 0xc) = 0x400;
  }
  else if (*(char *)(in_A0 + 0x10) != '\0') {
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x80;
    in_A0[6] = in_A0[9] + in_A0[6];
    return;
  }
  return;
}

/* 0x103D0  */
void sub_103d0(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  in_A1[4] = in_D1;
  in_A1[5] = in_D1;
  in_A1[6] = in_D1;
  in_A1[7] = in_D1;
  in_A1[8] = in_D1;
  in_A1[9] = in_D1;
  in_A1[10] = in_D1;
  in_A1[0xb] = in_D1;
  in_A1[0xc] = in_D1;
  in_A1[0xd] = in_D1;
  in_A1[0xe] = in_D1;
  in_A1[0xf] = in_D1;
  in_A1[0x10] = in_D1;
  in_A1[0x11] = in_D1;
  in_A1[0x12] = in_D1;
  in_A1[0x13] = in_D1;
  in_A1[0x14] = in_D1;
  in_A1[0x15] = in_D1;
  in_A1[0x16] = in_D1;
  in_A1[0x17] = in_D1;
  in_A1[0x18] = in_D1;
  in_A1[0x19] = in_D1;
  in_A1[0x1a] = in_D1;
  in_A1[0x1b] = in_D1;
  in_A1[0x1c] = in_D1;
  in_A1[0x1d] = in_D1;
  in_A1[0x1e] = in_D1;
  in_A1[0x1f] = in_D1;
  return;
}

/* 0x103F0  */
void sub_103f0(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  in_A1[4] = in_D1;
  in_A1[5] = in_D1;
  in_A1[6] = in_D1;
  in_A1[7] = in_D1;
  in_A1[8] = in_D1;
  in_A1[9] = in_D1;
  in_A1[10] = in_D1;
  in_A1[0xb] = in_D1;
  in_A1[0xc] = in_D1;
  in_A1[0xd] = in_D1;
  in_A1[0xe] = in_D1;
  in_A1[0xf] = in_D1;
  return;
}

/* 0x103FE  */
void sub_103fe(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  in_A1[4] = in_D1;
  in_A1[5] = in_D1;
  in_A1[6] = in_D1;
  in_A1[7] = in_D1;
  in_A1[8] = in_D1;
  return;
}

/* 0x10400  */
void sub_10400(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  in_A1[4] = in_D1;
  in_A1[5] = in_D1;
  in_A1[6] = in_D1;
  in_A1[7] = in_D1;
  return;
}

/* 0x10406  */
void sub_10406(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  in_A1[4] = in_D1;
  return;
}

/* 0x10408  */
void sub_10408(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  in_A1[3] = in_D1;
  return;
}

/* 0x1040A  */
void sub_1040a(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  in_A1[1] = in_D1;
  in_A1[2] = in_D1;
  return;
}

/* 0x10412  */
void sub_10412(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  return;
}

/* 0x10432  */
void sub_10432(void)

{
  undefined4 in_D1;
  undefined4 *in_A1;
  
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  *in_A1 = in_D1;
  return;
}

/* 0x10454  */
void sub_10454(void)

{
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = *in_A1;
  unaff_A2[1] = in_A1[1];
  unaff_A2[2] = in_A1[2];
  unaff_A2[3] = in_A1[3];
  unaff_A2[4] = in_A1[4];
  unaff_A2[5] = in_A1[5];
  unaff_A2[6] = in_A1[6];
  unaff_A2[7] = in_A1[7];
  unaff_A2[8] = in_A1[8];
  unaff_A2[9] = in_A1[9];
  unaff_A2[10] = in_A1[10];
  unaff_A2[0xb] = in_A1[0xb];
  unaff_A2[0xc] = in_A1[0xc];
  unaff_A2[0xd] = in_A1[0xd];
  unaff_A2[0xe] = in_A1[0xe];
  unaff_A2[0xf] = in_A1[0xf];
  unaff_A2[0x10] = in_A1[0x10];
  unaff_A2[0x11] = in_A1[0x11];
  unaff_A2[0x12] = in_A1[0x12];
  unaff_A2[0x13] = in_A1[0x13];
  unaff_A2[0x14] = in_A1[0x14];
  unaff_A2[0x15] = in_A1[0x15];
  unaff_A2[0x16] = in_A1[0x16];
  unaff_A2[0x17] = in_A1[0x17];
  unaff_A2[0x18] = in_A1[0x18];
  unaff_A2[0x19] = in_A1[0x19];
  unaff_A2[0x1a] = in_A1[0x1a];
  unaff_A2[0x1b] = in_A1[0x1b];
  unaff_A2[0x1c] = in_A1[0x1c];
  unaff_A2[0x1d] = in_A1[0x1d];
  unaff_A2[0x1e] = in_A1[0x1e];
  unaff_A2[0x1f] = in_A1[0x1f];
  return;
}

/* 0x1045C  */
void sub_1045c(void)

{
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = *in_A1;
  unaff_A2[1] = in_A1[1];
  unaff_A2[2] = in_A1[2];
  unaff_A2[3] = in_A1[3];
  unaff_A2[4] = in_A1[4];
  unaff_A2[5] = in_A1[5];
  unaff_A2[6] = in_A1[6];
  unaff_A2[7] = in_A1[7];
  unaff_A2[8] = in_A1[8];
  unaff_A2[9] = in_A1[9];
  unaff_A2[10] = in_A1[10];
  unaff_A2[0xb] = in_A1[0xb];
  unaff_A2[0xc] = in_A1[0xc];
  unaff_A2[0xd] = in_A1[0xd];
  unaff_A2[0xe] = in_A1[0xe];
  unaff_A2[0xf] = in_A1[0xf];
  unaff_A2[0x10] = in_A1[0x10];
  unaff_A2[0x11] = in_A1[0x11];
  unaff_A2[0x12] = in_A1[0x12];
  unaff_A2[0x13] = in_A1[0x13];
  unaff_A2[0x14] = in_A1[0x14];
  unaff_A2[0x15] = in_A1[0x15];
  unaff_A2[0x16] = in_A1[0x16];
  unaff_A2[0x17] = in_A1[0x17];
  unaff_A2[0x18] = in_A1[0x18];
  unaff_A2[0x19] = in_A1[0x19];
  unaff_A2[0x1a] = in_A1[0x1a];
  unaff_A2[0x1b] = in_A1[0x1b];
  return;
}

/* 0x1046C  */
void sub_1046c(void)

{
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = *in_A1;
  unaff_A2[1] = in_A1[1];
  unaff_A2[2] = in_A1[2];
  unaff_A2[3] = in_A1[3];
  unaff_A2[4] = in_A1[4];
  unaff_A2[5] = in_A1[5];
  unaff_A2[6] = in_A1[6];
  unaff_A2[7] = in_A1[7];
  unaff_A2[8] = in_A1[8];
  unaff_A2[9] = in_A1[9];
  unaff_A2[10] = in_A1[10];
  unaff_A2[0xb] = in_A1[0xb];
  unaff_A2[0xc] = in_A1[0xc];
  unaff_A2[0xd] = in_A1[0xd];
  unaff_A2[0xe] = in_A1[0xe];
  unaff_A2[0xf] = in_A1[0xf];
  unaff_A2[0x10] = in_A1[0x10];
  unaff_A2[0x11] = in_A1[0x11];
  unaff_A2[0x12] = in_A1[0x12];
  unaff_A2[0x13] = in_A1[0x13];
  return;
}

/* 0x10484  */
void sub_10484(void)

{
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = *in_A1;
  unaff_A2[1] = in_A1[1];
  unaff_A2[2] = in_A1[2];
  unaff_A2[3] = in_A1[3];
  unaff_A2[4] = in_A1[4];
  unaff_A2[5] = in_A1[5];
  unaff_A2[6] = in_A1[6];
  unaff_A2[7] = in_A1[7];
  return;
}

/* 0x1048C  */
void sub_1048c(void)

{
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = *in_A1;
  unaff_A2[1] = in_A1[1];
  unaff_A2[2] = in_A1[2];
  unaff_A2[3] = in_A1[3];
  return;
}

/* 0x10496  */
void sub_10496(void)

{
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = *in_A1;
  *unaff_A2 = in_A1[1];
  *unaff_A2 = in_A1[2];
  *unaff_A2 = in_A1[3];
  *unaff_A2 = in_A1[4];
  *unaff_A2 = in_A1[5];
  *unaff_A2 = in_A1[6];
  *unaff_A2 = in_A1[7];
  *unaff_A2 = in_A1[8];
  *unaff_A2 = in_A1[9];
  *unaff_A2 = in_A1[10];
  *unaff_A2 = in_A1[0xb];
  *unaff_A2 = in_A1[0xc];
  *unaff_A2 = in_A1[0xd];
  *unaff_A2 = in_A1[0xe];
  *unaff_A2 = in_A1[0xf];
  *unaff_A2 = in_A1[0x10];
  *unaff_A2 = in_A1[0x11];
  *unaff_A2 = in_A1[0x12];
  *unaff_A2 = in_A1[0x13];
  *unaff_A2 = in_A1[0x14];
  *unaff_A2 = in_A1[0x15];
  *unaff_A2 = in_A1[0x16];
  *unaff_A2 = in_A1[0x17];
  *unaff_A2 = in_A1[0x18];
  *unaff_A2 = in_A1[0x19];
  *unaff_A2 = in_A1[0x1a];
  *unaff_A2 = in_A1[0x1b];
  *unaff_A2 = in_A1[0x1c];
  *unaff_A2 = in_A1[0x1d];
  *unaff_A2 = in_A1[0x1e];
  *unaff_A2 = in_A1[0x1f];
  return;
}

/* 0x104B2  */
void sub_104b2(void)

{
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = *in_A1;
  *unaff_A2 = in_A1[1];
  *unaff_A2 = in_A1[2];
  *unaff_A2 = in_A1[3];
  *unaff_A2 = in_A1[4];
  *unaff_A2 = in_A1[5];
  *unaff_A2 = in_A1[6];
  *unaff_A2 = in_A1[7];
  *unaff_A2 = in_A1[8];
  *unaff_A2 = in_A1[9];
  *unaff_A2 = in_A1[10];
  *unaff_A2 = in_A1[0xb];
  *unaff_A2 = in_A1[0xc];
  *unaff_A2 = in_A1[0xd];
  *unaff_A2 = in_A1[0xe];
  *unaff_A2 = in_A1[0xf];
  *unaff_A2 = in_A1[0x10];
  *unaff_A2 = in_A1[0x11];
  return;
}

/* 0x104B6  */
void sub_104b6(void)

{
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = *in_A1;
  *unaff_A2 = in_A1[1];
  *unaff_A2 = in_A1[2];
  *unaff_A2 = in_A1[3];
  *unaff_A2 = in_A1[4];
  *unaff_A2 = in_A1[5];
  *unaff_A2 = in_A1[6];
  *unaff_A2 = in_A1[7];
  *unaff_A2 = in_A1[8];
  *unaff_A2 = in_A1[9];
  *unaff_A2 = in_A1[10];
  *unaff_A2 = in_A1[0xb];
  *unaff_A2 = in_A1[0xc];
  *unaff_A2 = in_A1[0xd];
  *unaff_A2 = in_A1[0xe];
  *unaff_A2 = in_A1[0xf];
  return;
}

/* 0x104C6  */
void sub_104c6(void)

{
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = *in_A1;
  *unaff_A2 = in_A1[1];
  *unaff_A2 = in_A1[2];
  *unaff_A2 = in_A1[3];
  *unaff_A2 = in_A1[4];
  *unaff_A2 = in_A1[5];
  *unaff_A2 = in_A1[6];
  *unaff_A2 = in_A1[7];
  return;
}

/* 0x104D8 sorteia */
void sorteia(void)

{
  if (_DAT_ffffff40 == 0) {
    _DAT_ffffff40 = 0x2a6d365a;
  }
  _DAT_ffffff40 = _DAT_ffffff40 * 0x29;
  _DAT_ffffff40 =
       (uint)(ushort)((short)(_DAT_ffffff40 >> 0x10) + (short)_DAT_ffffff40) << 0x10 |
       _DAT_ffffff40 & 0xffff;
  return;
}

/* 0x10502  */
/* WARNING: Removing unreachable block (ram,0x00010512) */

void sub_10502(void)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}

/* 0x10514  */
/* WARNING: Removing unreachable block (ram,0x00010524) */

void sub_10514(void)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}

/* 0x10526  */
void sub_10526(void)

{
  _controle1_segura = 0xff00;
  _controle2_segura = 0xff00;
  return;
}

/* 0x10538 paleta_carrega_alvo */
void paleta_carrega_alvo(void)

{
  ushort uVar1;
  ushort *unaff_A6;
  
  paleta_suja = 1;
  do {
    uVar1 = *unaff_A6;
    *(ushort *)
     ((short)(((*unaff_A6 & 0x100) >> 3 | *unaff_A6 >> 0xc | *unaff_A6 & 0x10) * 2) + -0xb80) =
         uVar1 & 0xeee;
    unaff_A6 = unaff_A6 + 1;
  } while ((uVar1 & 1) == 0);
  return;
}

/* 0x1053E paleta_carrega */
void paleta_carrega(void)

{
  ushort uVar1;
  ushort *unaff_A6;
  
  paleta_suja = 1;
  do {
    uVar1 = *unaff_A6;
    *(ushort *)
     ((short)(((*unaff_A6 & 0x100) >> 3 | *unaff_A6 >> 0xc | *unaff_A6 & 0x10) * 2) + -0xc00) =
         uVar1 & 0xeee;
    unaff_A6 = unaff_A6 + 1;
  } while ((uVar1 & 1) == 0);
  return;
}

/* 0x10542  */
void sub_10542(void)

{
  ushort uVar1;
  int unaff_A2;
  ushort *unaff_A6;
  
  paleta_suja = 1;
  do {
    uVar1 = *unaff_A6;
    *(ushort *)
     (unaff_A2 + (short)(((*unaff_A6 & 0x100) >> 3 | *unaff_A6 >> 0xc | *unaff_A6 & 0x10) * 2)) =
         uVar1 & 0xeee;
    unaff_A6 = unaff_A6 + 1;
  } while ((uVar1 & 1) == 0);
  return;
}

/* 0x10576 fade_para_preto */
void fade_para_preto(void)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  ushort *puVar7;
  
  sVar6 = 0x3f;
  puVar7 = (ushort *)0xfffff400;
  paleta_suja = 1;
  sVar5 = (_passos_fade & 0xff03) * 6;
  sVar1 = *(short *)(sVar5 + 67000);
  if (-1 < sVar1) {
    uVar2 = *(ushort *)(sVar5 + 0x105ba);
    uVar3 = *(ushort *)(sVar5 + 0x105bc);
    do {
      uVar4 = (uVar2 & *puVar7) - sVar1;
      if (-1 < (short)uVar4) {
        *puVar7 = uVar3 & *puVar7 | uVar4;
      }
      puVar7 = puVar7 + 1;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
  }
  _passos_fade = _passos_fade - 1;
  return;
}

/* 0x105CC fade_para_alvo */
short fade_para_alvo(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  sVar3 = 0x3f;
  sVar4 = (_passos_fade & 0xff03) * 6;
  sVar1 = *(short *)(sVar4 + 67000);
  if (-1 < sVar1) {
    puVar5 = (ushort *)0xfffff400;
    puVar6 = (ushort *)0xfffff480;
    do {
      uVar2 = *(short *)(sVar4 + 67000) + (*(ushort *)(sVar4 + 0x105ba) & *puVar5);
      if (uVar2 <= (*(ushort *)(sVar4 + 0x105ba) & *puVar6)) {
        *puVar5 = *(ushort *)(sVar4 + 0x105bc) & *puVar5 | uVar2;
      }
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    paleta_suja = 1;
  }
  _passos_fade = _passos_fade - 1;
  return sVar1;
}

/* 0x105CE  */
short sub_105ce(void)

{
  short sVar1;
  ushort uVar2;
  short unaff_D6w;
  short sVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  sVar3 = (_passos_fade & 0xff03) * 6;
  sVar1 = *(short *)(sVar3 + 67000);
  if (-1 < sVar1) {
    puVar4 = (ushort *)0xfffff400;
    puVar5 = (ushort *)0xfffff480;
    do {
      uVar2 = *(short *)(sVar3 + 67000) + (*(ushort *)(sVar3 + 0x105ba) & *puVar4);
      if (uVar2 <= (*(ushort *)(sVar3 + 0x105ba) & *puVar5)) {
        *puVar4 = *(ushort *)(sVar3 + 0x105bc) & *puVar4 | uVar2;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
      unaff_D6w = unaff_D6w + -1;
    } while (unaff_D6w != -1);
    paleta_suja = 1;
  }
  _passos_fade = _passos_fade - 1;
  return sVar1;
}

/* 0x1061C som_driver_carrega */
/* WARNING: Removing unreachable block (ram,0x00010636) */
/* WARNING: Removing unreachable block (ram,0x00010658) */
/* WARNING: Removing unreachable block (ram,0x0001065e) */

void som_driver_carrega(void)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}

/* 0x10690  */
void sub_10690(void)

{
  byte bVar1;
  byte unaff_D6b;
  byte unaff_D7b;
  byte *in_A1;
  
  bVar1 = *in_A1 + 1;
  if (unaff_D7b < (byte)(*in_A1 + 1)) {
    bVar1 = unaff_D6b;
  }
  *in_A1 = bVar1;
  return;
}

/* 0x1069E som_toca */
void som_toca(void)

{
  short sVar1;
  char unaff_D7b;
  char *pcVar2;
  
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (unaff_D7b == *pcVar2) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = unaff_D7b;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x106C4  */
void sub_106c4(void)

{
  return;
}

/* 0x106CA  */
void sub_106ca(void)

{
  short sVar1;
  int in_A0;
  code *pcVar2;
  
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (sub_106d6[(short)(ushort)*(byte *)(in_A0 + 0x50)] == *pcVar2) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (*pcVar2 == (code)0x0) {
      *pcVar2 = sub_106d6[(short)(ushort)*(byte *)(in_A0 + 0x50)];
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x106D6  */
void sub_106d6(void)

{
  short sVar1;
  int in_A0;
  code *pcVar2;
  
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (sub_106e6[(short)(ushort)*(byte *)(in_A0 + 0x50)] == *pcVar2) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (*pcVar2 == (code)0x0) {
      *pcVar2 = sub_106e6[(short)(ushort)*(byte *)(in_A0 + 0x50)];
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x106DA  */
void sub_106da(void)

{
  short sVar1;
  int in_A0;
  code *pcVar2;
  
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (sub_106e6[(short)(ushort)*(byte *)(in_A0 + 0x50)] == *pcVar2) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (*pcVar2 == (code)0x0) {
      *pcVar2 = sub_106e6[(short)(ushort)*(byte *)(in_A0 + 0x50)];
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x106E6  */
void sub_106e6(void)

{
  short sVar1;
  
  _DAT_00c00004 = _DAT_ffffff48;
  sub_07fb8();
  sVar1 = 0x1f9;
  do {
    sub_103d0();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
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
  texto_sprites_grandes();
  sprites_restantes = sprites_restantes + -0xb;
  sprite_link = sprite_link + '\v';
  return;
}

/* 0x106EA fase_init */
void fase_init(void)

{
  short sVar1;
  
  _DAT_00c00004 = _DAT_ffffff48;
  sub_07fb8();
  sVar1 = 0x1f9;
  do {
    sub_103d0();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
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
  texto_sprites_grandes();
  sprites_restantes = sprites_restantes + -0xb;
  sprite_link = sprite_link + '\v';
  return;
}

/* 0x1077C fase_roundstart_loop */
void fase_roundstart_loop(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(_DAT_fffffb48 + 0x11a5c) + 0x11a5c))();
  return;
}

/* 0x10780  */
void sub_10780(void)

{
  texto_sprites_grandes();
  sprites_restantes = sprites_restantes + -0xb;
  sprite_link = sprite_link + '\v';
  return;
}

/* 0x107F2  */
void sub_107f2(void)

{
  if ((jogadores_ativos & 1) != 0) {
    DAT_ffffb850 = personagem_p1;
    jogador1 = 1;
    especiais_p1 = 2;
    DAT_ffffb859 = DAT_ffffb859 | 4;
    DAT_ffffb84b = DAT_ffffb84b | 8;
  }
  if ((jogadores_ativos & 2) != 0) {
    DAT_ffffb8d0 = personagem_p2;
    jogador2 = 1;
    especiais_p2 = 2;
    DAT_ffffb8d9 = DAT_ffffb8d9 | 4;
    DAT_ffffb8cb = DAT_ffffb8cb | 8;
  }
  return;
}

/* 0x10840 jogo_init */
void jogo_init(void)

{
  if (demo != '\0') {
    fase_init();
    sub_107f2();
    musica_fase_toca();
    kosinski();
    _modo = _modo + -2;
  }
  _passos_fade = 0x40;
  _tempo_divisor = 0x5a;
  _modo = _modo + 2;
  return;
}

/* 0x1087A jogo_loop */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x10B2E texto_sprites_grandes */
void texto_sprites_grandes(void)

{
  undefined4 uVar1;
  char unaff_D6b;
  short unaff_D7w;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_A3;
  
  puVar4 = (undefined4 *)0xff9800;
  do {
    puVar2 = puVar4 + 1;
    *puVar4 = *unaff_A3;
    unaff_D7w = unaff_D7w + -1;
    puVar4 = puVar2;
    unaff_A3 = unaff_A3 + 1;
  } while (unaff_D7w != -1);
  puVar4 = (undefined4 *)0xffffda10;
  while( true ) {
    puVar5 = puVar4 + 1;
    uVar1 = *puVar4;
    if ((char)uVar1 == '\0') break;
    puVar3 = puVar2 + 1;
    *puVar2 = CONCAT31((int3)((uint)uVar1 >> 8),unaff_D6b + (char)uVar1);
    puVar4 = puVar4 + 2;
    puVar2 = puVar2 + 2;
    *puVar3 = *puVar5;
  }
  *puVar2 = uVar1;
  sub_10454();
  sub_10454();
  sub_10454();
  sub_10454();
  sub_1045c();
  uRamffffda10 = 0;
  return;
}

/* 0x10B3E  */
void sub_10b3e(void)

{
  undefined4 uVar1;
  char unaff_D6b;
  undefined4 *in_A1;
  undefined4 *puVar2;
  undefined4 *unaff_A2;
  undefined4 *puVar3;
  
  while( true ) {
    puVar3 = unaff_A2 + 1;
    uVar1 = *unaff_A2;
    if ((char)uVar1 == '\0') break;
    puVar2 = in_A1 + 1;
    *in_A1 = CONCAT31((int3)((uint)uVar1 >> 8),unaff_D6b + (char)uVar1);
    unaff_A2 = unaff_A2 + 2;
    in_A1 = in_A1 + 2;
    *puVar2 = *puVar3;
  }
  *in_A1 = uVar1;
  sub_10454();
  sub_10454();
  sub_10454();
  sub_10454();
  sub_1045c();
  uRamffffda10 = 0;
  return;
}

/* 0x10B70  */
void sub_10b70(void)

{
  char cVar1;
  
  if (DAT_fffffa4c != '\0') {
    cVar1 = '\b';
    if ((_fase == 7) && (cVar1 = '\n', (DAT_ffffff44 & 0x80) != 0)) {
      cVar1 = '\b';
    }
    texto_sprites_grandes();
    sprites_restantes = sprites_restantes - cVar1;
    sprite_link = cVar1 + sprite_link;
  }
  return;
}

/* 0x10BB2  */
void sub_10bb2(void)

{
  return;
}

/* 0x10C88 tempo_atualiza */
void tempo_atualiza(void)

{
  short sVar1;
  short *extraout_A1;
  bool bVar2;
  
  if (((DAT_fffffa79 == '\0') && (DAT_fffffa1a == '\0')) &&
     (_tempo_divisor = _tempo_divisor + -1, _tempo_divisor == 0)) {
    _tempo_divisor = 0x5a;
    bVar2 = false;
    sub_10cf4();
    if (bVar2) {
      sub_10dca();
      if (DAT_fffffb02 == 0) {
        DAT_fffffa52 = 1;
        tempo_esgotado = 3;
        DAT_fffffa4a = 0xff;
        som_toca();
      }
      sub_10ce6();
      sVar1 = (DAT_fffffb02 & 0xf) * 2;
      *extraout_A1 = sVar1 + 0x6c0;
      extraout_A1[0x28] = sVar1 + 0x6c1;
    }
  }
  return;
}

/* 0x10CA8  */
void sub_10ca8(void)

{
  short sVar1;
  short *extraout_A1;
  
  sub_10dca();
  if (DAT_fffffb02 == 0) {
    DAT_fffffa52 = 1;
    tempo_esgotado = 3;
    DAT_fffffa4a = 0xff;
    som_toca();
  }
  sub_10ce6();
  sVar1 = (DAT_fffffb02 & 0xf) * 2;
  *extraout_A1 = sVar1 + 0x6c0;
  extraout_A1[0x28] = sVar1 + 0x6c1;
  return;
}

/* 0x10CCC  */
void sub_10ccc(void)

{
  short sVar1;
  short *extraout_A1;
  byte *unaff_A6;
  
  sub_10ce6();
  sVar1 = (*unaff_A6 & 0xf) * 2;
  *extraout_A1 = sVar1 + 0x6c0;
  extraout_A1[0x28] = sVar1 + 0x6c1;
  return;
}

/* 0x10CE6  */
void sub_10ce6(void)

{
  short sVar1;
  short in_D0w;
  short unaff_D6w;
  short *in_A1;
  
  sVar1 = unaff_D6w + in_D0w * 2;
  *in_A1 = sVar1;
  in_A1[0x28] = sVar1 + 1;
  return;
}

/* 0x10CF4  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x10D10  */
void sub_10d10(void)

{
  undefined1 in_ZF;
  
  sub_10d1a();
  if (((bool)in_ZF) && (jogador1 != '\x01')) {
    return;
  }
  return;
}

/* 0x10D14  */
void sub_10d14(void)

{
  if (jogador1 == '\x01') {
    return;
  }
  return;
}

/* 0x10D1A  */
void sub_10d1a(void)

{
  if (jogador2 == '\x01') {
    return;
  }
  return;
}

/* 0x10D1E  */
void sub_10d1e(void)

{
  char *in_A1;
  
  if (*in_A1 == '\x01') {
    return;
  }
  return;
}

/* 0x10D2A  */
void sub_10d2a(void)

{
  return;
}

/* 0x10D2E  */
void sub_10d2e(void)

{
  char cVar1;
  
  if (DAT_fffff002 == '\0') {
    cVar1 = '\x03';
    if (pausa != '\0') {
      cVar1 = '\0';
    }
    if ((((jogadores_ativos & 1) != 0) &&
        (DAT_fffffa47 = controle1_aperta | DAT_fffffa47, (DAT_fffffa47 & 0x80) != 0)) ||
       (((jogadores_ativos & 2) != 0 &&
        (DAT_fffffa48 = controle2_aperta | DAT_fffffa48, (DAT_fffffa48 & 0x80) != 0)))) {
      if (demo != 0) {
        if (saindo_da_fase != '\0') {
          return;
        }
        demo = demo | 0x80;
        saindo_da_fase = 1;
        _passos_fade = 0x40;
        return;
      }
      som_fila = 0xbd;
      pausa = cVar1;
    }
    DAT_fffffa47 = 0;
    DAT_fffffa48 = 0;
  }
  return;
}

/* 0x10DA4  */
void sub_10da4(void)

{
  return;
}

/* 0x10DA6 pontos_soma */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */

void pontos_soma(void)

{
  int iVar1;
  short unaff_D7w;
  int unaff_A6;
  char *pcVar2;
  
  iVar1 = (int)(short)(unaff_D7w * 4);
  pcVar2 = (char *)(unaff_A6 + -1);
  *pcVar2 = *pcVar2 + *(char *)(iVar1 + 0x10ddd);
  bcdAdjust(*pcVar2);
  pcVar2 = (char *)(unaff_A6 + -2);
  *pcVar2 = *pcVar2 + *(char *)(iVar1 + 0x10ddc);
  bcdAdjust(*pcVar2);
  pcVar2 = (char *)(unaff_A6 + -3);
  *pcVar2 = *pcVar2 + *(char *)(iVar1 + 0x10ddb);
  bcdAdjust(*pcVar2);
  return;
}

/* 0x10DCA  */
void sub_10dca(void)

{
  short unaff_D7w;
  int unaff_A6;
  char *pcVar1;
  
  pcVar1 = (char *)(unaff_A6 + -1);
  *pcVar1 = *pcVar1 + *(char *)((short)(unaff_D7w * 4) + 0x10ddd);
  bcdAdjust(*pcVar1);
  return;
}

/* 0x10E42 sombra_paleta_monta */
void sombra_paleta_monta(void)

{
  byte bVar1;
  byte extraout_D1b;
  short sVar2;
  short sVar3;
  uint *puVar4;
  byte *pbVar5;
  
  if (demo == '\0') {
    nemesis_para_ram();
    sVar3 = 0x3f;
    pbVar5 = (byte *)(int)(short)(_fase * 0x40 + -0x7fa0);
    do {
      sub_10f6a();
      bVar1 = sub_10f6a();
      *pbVar5 = extraout_D1b | bVar1;
      sVar3 = sVar3 + -1;
      pbVar5 = pbVar5 + 1;
    } while (sVar3 != -1);
    _DAT_00c00004 = 0x5fc00003;
    sub_104b6();
    nemesis_para_ram();
    sVar3 = 0x2b7;
    puVar4 = (uint *)0xff8000;
    do {
      *puVar4 = *puVar4 & 0x11111111;
      sVar3 = sVar3 + -1;
      puVar4 = puVar4 + 1;
    } while (sVar3 != -1);
    _DAT_00c00004 = 0x52400003;
    sub_10f30();
    if (_fase == 7) {
      _DAT_00c00004 = 0x7e200003;
      sub_10f32();
      _DAT_00c00004 = 0x6f000002;
      sub_10f30();
      _DAT_00c00004 = 0x5c000002;
      sub_10f30();
    }
    sVar3 = 2;
    _DAT_00c00004 = 0x7e800003;
    do {
      sVar2 = 3;
      do {
        sub_104c6();
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    return;
  }
  return;
}

/* 0x10F30  */
void sub_10f30(void)

{
  short sVar1;
  short unaff_D7w;
  
  do {
    sVar1 = 3;
    do {
      sub_104c6();
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    unaff_D7w = unaff_D7w + -1;
  } while (unaff_D7w != -1);
  return;
}

/* 0x10F32  */
void sub_10f32(void)

{
  short sVar1;
  short unaff_D6w;
  short unaff_D7w;
  
  sVar1 = unaff_D6w;
  do {
    do {
      sub_104c6();
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    unaff_D7w = unaff_D7w + -1;
    sVar1 = unaff_D6w;
  } while (unaff_D7w != -1);
  return;
}

/* 0x10F6A  */
void sub_10f6a(void)

{
  return;
}

/* 0x10F80  */
void sub_10f80(void)

{
  byte bVar1;
  short sVar2;
  
  if (((_modo == 0x28) || (_modo == 0x2a)) ||
     ((0x13 < _modo && (_modo < 0x1c)))) {
    mapa_cru_carrega();
    bVar1 = DAT_fffffa7a & 1;
    DAT_fffffa7a = DAT_fffffa7a & 0xfe;
    if (bVar1 != 0) {
      _DAT_00c00004 = 0x52400003;
      sVar2 = 10;
      do {
        sub_10412();
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
    }
    if (DAT_ffffde00 == '\0') {
      _DAT_00c00004 = CONCAT22(0x9204,DAT_00c00004_2);
    }
    if ((_modo != 0x18) && (_modo != 0x1a)) {
      if (DAT_fffffa77 != '\0') {
        _DAT_00c00004 = CONCAT22(0x9205,DAT_00c00004_2);
      }
      if (DAT_fffff500 != '\0') {
        if (DAT_ffffde00 == '\0') {
          _DAT_00c00004 = CONCAT22(0x9205,DAT_00c00004_2);
        }
        mapa_cru_carrega();
      }
    }
    if (iRamfffffc0c != 0) {
      _DAT_00c00004 = 0x5b400003;
      sub_11072();
    }
    if (iRamfffffc10 != 0) {
      _DAT_00c00004 = 0x5b600003;
      iRamfffffc10 = 0;
      _DAT_00c00000 = _sub_110a8;
      return;
    }
    if (_DAT_fffff502 != 0) {
      _DAT_00c00004 = 0x5f800003;
      sub_1108e();
    }
    if (_DAT_fffff508 != 0) {
      _DAT_00c00004 = 0x5fa00003;
      _DAT_00c00000 = uRamfffff50a;
      return;
    }
  }
  return;
}

/* 0x11072  */
void sub_11072(void)

{
  undefined4 uVar1;
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  undefined4 *unaff_A3;
  
  *unaff_A3 = 0;
  uVar1 = *in_A1;
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = uVar1;
  *unaff_A2 = uVar1;
  *unaff_A2 = uVar1;
  *unaff_A2 = uVar1;
  *unaff_A2 = uVar1;
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = _sub_110a8;
  return;
}

/* 0x1108E  */
void sub_1108e(void)

{
  undefined4 uVar1;
  undefined4 *in_A1;
  undefined4 *unaff_A2;
  
  uVar1 = *in_A1;
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = uVar1;
  *unaff_A2 = uVar1;
  *unaff_A2 = uVar1;
  *unaff_A2 = uVar1;
  *unaff_A2 = uVar1;
  return;
}

/* 0x11090  */
void sub_11090(void)

{
  undefined4 in_D1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = in_D1;
  *unaff_A2 = in_D1;
  *unaff_A2 = in_D1;
  *unaff_A2 = in_D1;
  *unaff_A2 = in_D1;
  return;
}

/* 0x110A8  */
void sub_110a8(void)

{
  arte_carrega();
  arte_carrega();
  arte_carrega();
  mapa_enigma_carrega();
  mapa_cru_carrega();
  if (_fase != 0) {
    arte_carrega();
  }
  sub_1046c();
  DAT_fffffa21 = 8;
  DAT_fffffa23 = 8;
  DAT_fffffa25 = 8;
  DAT_fffffa22 = 0;
  sub_10454();
  sub_10484();
  _DAT_00c00004 = CONCAT22(0x9204,DAT_00c00004_2);
  paleta_carrega_alvo();
  _DAT_00ff6000 = 0x50800003;
  _DAT_00ff6004 = 0x27;
  _DAT_00ff6006 = 2;
  sub_10ca8();
  _DAT_00c00004 = 0x5f400003;
  sub_11090();
  sub_11090();
  _DAT_00c00004 = 0x57c00003;
  sub_11090();
  _DAT_00c00004 = 0x7e400003;
  _DAT_00c00000 = 0x11111111;
  return;
}

/* 0x110AC hud_monta */
void hud_monta(void)

{
  arte_carrega();
  arte_carrega();
  arte_carrega();
  mapa_enigma_carrega();
  mapa_cru_carrega();
  if (_fase != 0) {
    arte_carrega();
  }
  sub_1046c();
  DAT_fffffa21 = 8;
  DAT_fffffa23 = 8;
  DAT_fffffa25 = 8;
  DAT_fffffa22 = 0;
  sub_10454();
  sub_10484();
  _DAT_00c00004 = CONCAT22(0x9204,DAT_00c00004_2);
  paleta_carrega_alvo();
  _DAT_00ff6000 = 0x50800003;
  _DAT_00ff6004 = 0x27;
  _DAT_00ff6006 = 2;
  sub_10ca8();
  _DAT_00c00004 = 0x5f400003;
  sub_11090();
  sub_11090();
  _DAT_00c00004 = 0x57c00003;
  sub_11090();
  _DAT_00c00004 = 0x7e400003;
  _DAT_00c00000 = 0x11111111;
  return;
}

/* 0x1119E ciclo_paleta_init */
void ciclo_paleta_init(void)

{
  undefined2 uVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 in_D0;
  int iVar5;
  short sVar6;
  int iVar7;
  short *psVar8;
  ushort *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  ushort *puVar13;
  
  puVar10 = (undefined2 *)0xffffee00;
  psVar8 = (short *)0xffffee40;
  iVar5 = CONCAT22((short)((uint)in_D0 >> 0x10),
                   *(undefined2 *)((short)(_fase * 2) + 0x1c400));
  iVar7 = iVar5 + 0x1c400;
  for (sVar6 = 0; -1 < *(short *)(iVar7 + sVar6); sVar6 = sVar6 + 2) {
    uVar4 = (undefined2)((uint)iVar5 >> 0x10);
    puVar12 = (undefined2 *)(CONCAT22(uVar4,*(undefined2 *)(iVar7 + sVar6)) + iVar7);
    *puVar10 = 1;
    uVar1 = *puVar12;
    iVar5 = CONCAT22(uVar4,uVar1);
    puVar10[1] = uVar1;
    puVar10[2] = uVar1;
    puVar10[3] = 0;
    puVar10[4] = puVar12[1];
    puVar11 = puVar10 + 6;
    puVar10[5] = (short)psVar8;
    puVar10 = puVar10 + 7;
    *puVar11 = puVar12[2];
    puVar13 = puVar12 + 3;
    do {
      sVar3 = ((*puVar13 & 0x100) >> 3 | *puVar13 >> 0xc | *puVar13 & 0x10) * 2;
      iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar3);
      uVar2 = *puVar13;
      puVar9 = (ushort *)(psVar8 + 1);
      *psVar8 = sVar3;
      psVar8 = psVar8 + 2;
      *puVar9 = uVar2 & 0xeee;
      puVar13 = puVar13 + 1;
    } while ((uVar2 & 1) == 0);
  }
  *puVar10 = 0;
  return;
}

/* 0x111BA  */
void sub_111ba(void)

{
  undefined2 uVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 in_D0;
  short unaff_D4w;
  int unaff_A3;
  short *unaff_A4;
  ushort *puVar5;
  undefined2 *unaff_A5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  
  for (; -1 < *(short *)(unaff_A3 + unaff_D4w); unaff_D4w = unaff_D4w + 2) {
    uVar4 = (undefined2)((uint)in_D0 >> 0x10);
    puVar7 = (undefined2 *)(CONCAT22(uVar4,*(undefined2 *)(unaff_A3 + unaff_D4w)) + unaff_A3);
    *unaff_A5 = 1;
    uVar1 = *puVar7;
    in_D0 = CONCAT22(uVar4,uVar1);
    unaff_A5[1] = uVar1;
    unaff_A5[2] = uVar1;
    unaff_A5[3] = 0;
    unaff_A5[4] = puVar7[1];
    puVar6 = unaff_A5 + 6;
    unaff_A5[5] = (short)unaff_A4;
    unaff_A5 = unaff_A5 + 7;
    *puVar6 = puVar7[2];
    puVar8 = puVar7 + 3;
    do {
      sVar3 = ((*puVar8 & 0x100) >> 3 | *puVar8 >> 0xc | *puVar8 & 0x10) * 2;
      in_D0 = CONCAT22((short)((uint)in_D0 >> 0x10),sVar3);
      uVar2 = *puVar8;
      puVar5 = (ushort *)(unaff_A4 + 1);
      *unaff_A4 = sVar3;
      unaff_A4 = unaff_A4 + 2;
      *puVar5 = uVar2 & 0xeee;
      puVar8 = puVar8 + 1;
    } while ((uVar2 & 1) == 0);
  }
  *unaff_A5 = 0;
  return;
}

/* 0x11210 ciclo_paleta_executa */
void ciclo_paleta_executa(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  
  psVar4 = (short *)0xffffee00;
  do {
    if (*psVar4 == 0) {
      return;
    }
    if ((((_fase == 7) && (psVar4[3] != 1)) && (psVar4[3] != 3)) &&
       ((psVar4[3] != 4 && (psVar4[3] != 6)))) {
      if ((_DAT_fffffb2e < 3) &&
         (_camera_x <= *(ushort *)(sub_112b8 + (short)(_DAT_fffffb2e * 2)))) {
        _DAT_fffffb2e = _DAT_fffffb2e + 1;
        psVar4[1] = 3;
sub_11228:
        paleta_suja = 1;
        psVar4[1] = psVar4[2];
        psVar4[3] = psVar4[3] + 1;
        uVar2 = psVar4[3];
        if ((ushort)psVar4[4] <= uVar2) {
          uVar2 = 0;
          psVar4[3] = 0;
        }
        psVar5 = (short *)((int)psVar4[5] + (int)(short)(psVar4[6] * 4 * uVar2));
        sVar3 = psVar4[6] + -1;
        do {
          psVar6 = psVar5 + 1;
          sVar1 = *psVar5;
          psVar5 = psVar5 + 2;
          *(short *)(sVar1 + -0xc00) = *psVar6;
          sVar3 = sVar3 + -1;
        } while (sVar3 != -1);
      }
    }
    else {
      sVar3 = psVar4[1] + -1;
      psVar4[1] = sVar3;
      if (sVar3 == 0) goto sub_11228;
    }
    psVar4 = psVar4 + 7;
  } while( true );
}

/* 0x11214  */
void sub_11214(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short *unaff_A5;
  short *psVar4;
  short *psVar5;
  
  do {
    if (*unaff_A5 == 0) {
      return;
    }
    if ((((_fase == 7) && (unaff_A5[3] != 1)) && (unaff_A5[3] != 3)) &&
       ((unaff_A5[3] != 4 && (unaff_A5[3] != 6)))) {
      if ((_DAT_fffffb2e < 3) &&
         (_camera_x <= *(ushort *)(sub_112b8 + (short)(_DAT_fffffb2e * 2)))) {
        _DAT_fffffb2e = _DAT_fffffb2e + 1;
        unaff_A5[1] = 3;
sub_11228:
        paleta_suja = 1;
        unaff_A5[1] = unaff_A5[2];
        unaff_A5[3] = unaff_A5[3] + 1;
        uVar2 = unaff_A5[3];
        if ((ushort)unaff_A5[4] <= uVar2) {
          uVar2 = 0;
          unaff_A5[3] = 0;
        }
        psVar4 = (short *)((int)unaff_A5[5] + (int)(short)(unaff_A5[6] * 4 * uVar2));
        sVar3 = unaff_A5[6] + -1;
        do {
          psVar5 = psVar4 + 1;
          sVar1 = *psVar4;
          psVar4 = psVar4 + 2;
          *(short *)(sVar1 + -0xc00) = *psVar5;
          sVar3 = sVar3 + -1;
        } while (sVar3 != -1);
      }
    }
    else {
      sVar3 = unaff_A5[1] + -1;
      unaff_A5[1] = sVar3;
      if (sVar3 == 0) goto sub_11228;
    }
    unaff_A5 = unaff_A5 + 7;
  } while( true );
}

/* 0x11228  */
void sub_11228(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short *unaff_A5;
  short *psVar4;
  short *psVar5;
  
code_r0x00011228:
  do {
    paleta_suja = 1;
    unaff_A5[1] = unaff_A5[2];
    unaff_A5[3] = unaff_A5[3] + 1;
    uVar2 = unaff_A5[3];
    if ((ushort)unaff_A5[4] <= uVar2) {
      uVar2 = 0;
      unaff_A5[3] = 0;
    }
    psVar4 = (short *)((int)unaff_A5[5] + (int)(short)(unaff_A5[6] * 4 * uVar2));
    sVar3 = unaff_A5[6] + -1;
    do {
      psVar5 = psVar4 + 1;
      sVar1 = *psVar4;
      psVar4 = psVar4 + 2;
      *(short *)(sVar1 + -0xc00) = *psVar5;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    do {
      while( true ) {
        psVar4 = unaff_A5;
        unaff_A5 = psVar4 + 7;
        if (*unaff_A5 == 0) {
          return;
        }
        if ((((_fase != 7) || (psVar4[10] == 1)) || (psVar4[10] == 3)) ||
           ((psVar4[10] == 4 || (psVar4[10] == 6)))) break;
        if ((_DAT_fffffb2e < 3) &&
           (_camera_x <= *(ushort *)(sub_112b8 + (short)(_DAT_fffffb2e * 2)))) {
          _DAT_fffffb2e = _DAT_fffffb2e + 1;
          psVar4[8] = 3;
          goto code_r0x00011228;
        }
      }
      sVar3 = psVar4[8] + -1;
      psVar4[8] = sVar3;
    } while (sVar3 != 0);
  } while( true );
}

/* 0x112B8  */
undefined4 sub_112b8(void)

{
  undefined4 uVar1;
  undefined4 in_D0;
  ushort extraout_D1w;
  
  if (_fase != 2) {
    DAT_fffffa0c = 0;
    return in_D0;
  }
  DAT_fffffa0c = 1;
  _DAT_fffffa0a = 0x505;
  _DAT_fffffb1a = 0;
  sub_08444(0);
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return uVar1;
}

/* 0x112C0  */
void sub_112c0(void)

{
  ushort extraout_D1w;
  
  if (_fase != 2) {
    DAT_fffffa0c = 0;
    return;
  }
  DAT_fffffa0c = 1;
  _DAT_fffffa0a = 0x505;
  _DAT_fffffb1a = 0;
  sub_08444(0);
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x112F2  */
void sub_112f2(void)

{
                    /* WARNING: Could not recover jumptable at 0x000112fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(_fase * 2) + 0x11300) + 0x11300))();
  return;
}

/* 0x11310  */
void sub_11310(void)

{
  short sVar1;
  char *pcVar2;
  
  if ((DAT_fffffa55 != '\0') && (DAT_fffffb50 = DAT_fffffb50 + -1, DAT_fffffb50 == '\0')) {
    DAT_fffffb50 = DAT_fffffb51;
    DAT_fffffa55 = DAT_fffffa55 + -1;
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == -0x3d) {
        return;
      }
      sVar1 = sVar1 + -1;
      pcVar2 = pcVar2 + 1;
    } while (sVar1 != -1);
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == '\0') {
        *pcVar2 = -0x3d;
        return;
      }
      pcVar2 = pcVar2 + 1;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    DAT_fffffb50 = DAT_fffffb51;
    return;
  }
  return;
}

/* 0x1132E  */
void sub_1132e(void)

{
  short sVar1;
  char *pcVar2;
  
  _DAT_fffffb50 = _DAT_fffffb50 + -1;
  if (_DAT_fffffb50 != 0) {
    return;
  }
  _DAT_fffffb50 = 0x300;
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x34) {
      _DAT_fffffb50 = 0x300;
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x34;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _DAT_fffffb50 = 0x300;
  return;
}

/* 0x11342  */
void sub_11342(void)

{
  return;
}

/* 0x11344  */
void sub_11344(void)

{
  return;
}

/* 0x11346  */
void sub_11346(void)

{
  ushort uVar1;
  ushort *puVar2;
  
  if (DAT_fffffa5d != '\0') {
    return;
  }
  if ((DAT_fffffa0c != '\0') && (DAT_fffffa0b = DAT_fffffa0b + -1, DAT_fffffa0b == '\0')) {
    DAT_fffffa0b = DAT_fffffa0a;
    _DAT_fffffb1a = _DAT_fffffb1a + 1;
    if (4 < _DAT_fffffb1a) {
      _DAT_fffffb1a = 0;
    }
    _DAT_fffffb1c =
         CONCAT11((char)(_DAT_fffffb1a >> 8),*(undefined1 *)((short)_DAT_fffffb1a + 0x11398)) *
         0x180 + -0x8000;
    paleta_suja = 1;
    puVar2 = (ushort *)((short)(_DAT_fffffb1a << 3) + 0x1139e);
    do {
      uVar1 = *puVar2;
      *(ushort *)((short)(((*puVar2 & 0x100) >> 3 | *puVar2 >> 0xc | *puVar2 & 0x10) * 2) + -0xc00)
           = uVar1 & 0xeee;
      puVar2 = puVar2 + 1;
    } while ((uVar1 & 1) == 0);
    return;
  }
  return;
}

/* 0x113C8  */
void sub_113c8(void)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  ushort extraout_D1w;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  int extraout_A1;
  int extraout_A1_00;
  int extraout_A1_01;
  short *psVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  
  _DAT_ffffed82 = -0x127c;
  psVar7 = (short *)0xff6200;
  sVar5 = 0x14;
  do {
    sVar6 = 2;
    psVar8 = psVar7;
    do {
      if (*psVar8 == 0) break;
      cVar3 = *(char *)((int)psVar8 + 5) + -1;
      *(char *)((int)psVar8 + 5) = cVar3;
      if (cVar3 == '\0') {
        *(undefined1 *)((int)psVar8 + 0xf) = 1;
        *(undefined1 *)((int)psVar8 + 5) = *(undefined1 *)(psVar8 + 2);
        psVar8[4] = psVar8[4] + 1;
        if ((ushort)psVar8[3] <= (ushort)psVar8[4]) {
          psVar8[4] = 0;
        }
      }
      psVar8 = psVar8 + 8;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    psVar7 = psVar7 + 0x18;
    sVar5 = sVar5 + -1;
    if (sVar5 == -1) {
      uVar4 = _camera_x - 0x40;
      if ((short)uVar4 < 0) {
        uVar4 = 0;
      }
      sub_1146e();
      if ((extraout_A1 + 0x30U < 0xff6600) && (sub_1146e(), extraout_A1_00 + 0x60U < 0xff6600)) {
        sub_1146e();
        puVar9 = (ushort *)(extraout_A1_01 + 0x90);
        if (puVar9 < (ushort *)0xff6600) {
          sVar5 = 2;
          do {
            bVar2 = *(byte *)((int)puVar9 + 0xf);
            *(byte *)((int)puVar9 + 0xf) = bVar2 & 0xfe;
            if (((((bVar2 & 1) != 0) && (uVar1 = *puVar9, uVar1 != 0)) && (uVar4 <= uVar1)) &&
               (uVar1 < extraout_D1w)) {
              uVar4 = puVar9[4] * 4;
              _DAT_ffffed80 = _DAT_ffffed80 + 1;
              puVar10 = (undefined4 *)(int)_DAT_ffffed82;
              *puVar10 = *(undefined4 *)
                          ((short)(uVar4 + (ushort)*(byte *)(puVar9 + 7) * 0x10) + 0xff6600);
              *(ushort *)(puVar10 + 1) = puVar9[5];
              *(ushort *)((int)puVar10 + 6) = puVar9[6];
              _DAT_ffffed82 = _DAT_ffffed82 + 10;
              *(ushort *)(puVar10 + 2) =
                   (puVar9[1] & 0xf8) * 0x10 + ((*puVar9 & 0x1f8) >> 2) | 0x4000;
            }
            puVar9 = puVar9 + 8;
            sVar5 = sVar5 + -1;
          } while (sVar5 != -1);
        }
      }
      return;
    }
  } while( true );
}

/* 0x1146E  */
void sub_1146e(void)

{
  ushort uVar1;
  byte bVar2;
  ushort in_D1w;
  ushort unaff_D2w;
  short sVar3;
  ushort *unaff_A2;
  undefined4 *puVar4;
  
  sVar3 = 2;
  do {
    bVar2 = *(byte *)((int)unaff_A2 + 0xf);
    *(byte *)((int)unaff_A2 + 0xf) = bVar2 & 0xfe;
    if (((((bVar2 & 1) != 0) && (uVar1 = *unaff_A2, uVar1 != 0)) && (unaff_D2w <= uVar1)) &&
       (uVar1 < in_D1w)) {
      unaff_D2w = unaff_A2[4] * 4;
      _DAT_ffffed80 = _DAT_ffffed80 + 1;
      puVar4 = (undefined4 *)(int)_DAT_ffffed82;
      *puVar4 = *(undefined4 *)
                 ((short)(unaff_D2w + (ushort)*(byte *)(unaff_A2 + 7) * 0x10) + 0xff6600);
      *(ushort *)(puVar4 + 1) = unaff_A2[5];
      *(ushort *)((int)puVar4 + 6) = unaff_A2[6];
      _DAT_ffffed82 = _DAT_ffffed82 + 10;
      *(ushort *)(puVar4 + 2) = (unaff_A2[1] & 0xf8) * 0x10 + ((*unaff_A2 & 0x1f8) >> 2) | 0x4000;
    }
    unaff_A2 = unaff_A2 + 8;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x114DA  */
void sub_114da(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  
  sub_12576();
  bVar1 = DAT_fffffa18 & 1;
  DAT_fffffa18 = DAT_fffffa18 & 0xfe;
  if (bVar1 != 0) {
    mapa_cru_carrega();
  }
  sub_1152a();
  if (_DAT_fffffb1c != 0) {
    _DAT_fffffb1c = 0;
    sub_11518();
    iVar2 = 0x6bc00003;
    sVar3 = 5;
    do {
      _DAT_00c00004 = iVar2;
      iVar2 = sub_104b6();
      iVar2 = iVar2 + 0x800000;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  return;
}

/* 0x11518  */
void sub_11518(void)

{
  int in_D0;
  int iVar1;
  short sVar2;
  int unaff_D4;
  int *unaff_A3;
  
  sVar2 = 5;
  do {
    *unaff_A3 = in_D0;
    iVar1 = sub_104b6();
    in_D0 = unaff_D4 + iVar1;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x1152A  */
void sub_1152a(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *unaff_A2;
  int *unaff_A3;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (_DAT_ffffed80 != 0) {
    sVar5 = _DAT_ffffed80 + -1;
    _DAT_ffffed80 = 0;
    puVar8 = (undefined4 *)0xffffed84;
    do {
      puVar6 = (undefined2 *)*puVar8;
      sVar1 = *(short *)(puVar8 + 1);
      puVar9 = puVar8 + 2;
      sVar3 = *(short *)((int)puVar8 + 6);
      puVar8 = (undefined4 *)((int)puVar8 + 10);
      iVar2 = CONCAT22(*(undefined2 *)puVar9,3);
      do {
        *unaff_A3 = iVar2;
        sVar4 = sVar1;
        puVar7 = puVar6;
        do {
          puVar6 = puVar7 + 1;
          *unaff_A2 = *puVar7;
          sVar4 = sVar4 + -1;
          puVar7 = puVar6;
        } while (sVar4 != -1);
        iVar2 = iVar2 + 0x800000;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
    return;
  }
  return;
}

/* 0x11564 fase_arte_extra */
void fase_arte_extra(void)

{
  paleta_carrega_alvo();
  arte_carrega();
  _DAT_00c00004 = 0x5b200003;
  sub_104c6();
  return;
}

/* 0x1158C  */
uint sub_1158c(void)

{
  char cVar1;
  uint in_D0;
  uint uVar2;
  int in_A0;
  undefined1 *in_A1;
  char *extraout_A1;
  undefined2 *unaff_A3;
  int unaff_A6;
  
  *(undefined1 *)(in_A0 + -1) = *in_A1;
  *(undefined1 *)(in_A0 + -2) = *in_A1;
  *(undefined1 *)(in_A0 + -3) = *in_A1;
  *(undefined1 *)(in_A0 + -4) = *in_A1;
  *(undefined1 *)(in_A0 + -5) = *in_A1;
  *(undefined1 *)(in_A0 + -6) = *in_A1;
  *(undefined1 *)(in_A0 + -7) = *in_A1;
  *(undefined1 *)(in_A0 + -8) = *in_A1;
  *(undefined1 *)(in_A0 + -9) = *in_A1;
  *(undefined1 *)(in_A0 + -10) = *in_A1;
  uVar2 = in_D0 | 0xee;
  *unaff_A3 = *(undefined2 *)(unaff_A6 + 0x426c);
  *(char *)(unaff_A6 + -1) = *(char *)(unaff_A6 + -1) + '\b';
  if ((demo == '\0') && (DAT_fffffc0a != '\0')) {
    if (jogador2 != '\0') {
      return uVar2;
    }
  }
  else {
    if ((jogadores_ativos & 2) != 0) goto sub_116aa;
    if (jogador1 == '\x0f') {
      if (jogador2 != '\x0f') {
        uRam00ff6038 = 0x6d7;
        uRam00ff603a = 0x6d7;
        uRam00ff603c = 0x6d7;
        uVar2 = sub_0563e();
      }
      goto sub_116aa;
    }
    if ((jogador2 == '\x0f') || (DAT_fffffa21 = DAT_fffffa21 + -1, DAT_fffffa21 != '\0'))
    goto sub_116aa;
    DAT_fffffa21 = '\b';
    if (((controle2_segura & 0x80) == 0) || (DAT_fffffa1a != '\0')) {
      DAT_fffffa22 = DAT_fffffa22 ^ 1;
    }
    else {
      jogadores_ativos = jogadores_ativos | 2;
      DAT_ffffb8d0 = *(undefined1 *)((short)(ushort)personagem_p1 + 0x1167e);
      personagem_p2 = *(undefined1 *)((short)(ushort)personagem_p1 + 0x1167e);
      especiais_p2 = 2;
      jogador2 = '\x01';
      DAT_ffffb8d9 = DAT_ffffb8d9 | 4;
      DAT_ffffb881 = DAT_ffffb881 | 1;
    }
  }
  sub_11708();
  sub_11708();
  uVar2 = sub_11708();
sub_116aa:
  if (DAT_ffffff22 != '\0') {
    sub_11774();
    sub_117bc();
    uVar2 = sub_116dc();
  }
  if (DAT_ffffff25 != '\0') {
    sub_1177a();
    uVar2 = sub_117bc();
    cVar1 = *extraout_A1;
    *extraout_A1 = cVar1 + -1;
    if ((char)(cVar1 + -1) == '\0') {
      *extraout_A1 = '\b';
      extraout_A1[1] = extraout_A1[1] ^ 1;
      _DAT_00ff6054 = 0x6d7;
      sub_11708();
      uRam00ff608e = 0x6d7;
      uVar2 = sub_11708();
      uRam00ff6090 = 0x6d7;
      uRam00ff6092 = 0x6d7;
      uRam00ff6094 = 0x6d7;
    }
  }
  return uVar2;
}

/* 0x115CC  */
void sub_115cc(void)

{
  char cVar1;
  char *extraout_A1;
  
  if (((_DAT_fffffa1a != 0) || (DAT_ffffff25 != '\0')) || (_fase == 7)) goto sub_116aa;
  if ((demo == '\0') && (DAT_fffffc0a != '\0')) {
    if (jogador2 != '\0') {
      return;
    }
  }
  else {
    if ((jogadores_ativos & 2) != 0) goto sub_116aa;
    if (jogador1 == '\x0f') {
      if (jogador2 != '\x0f') {
        uRam00ff6038 = 0x6d7;
        uRam00ff603a = 0x6d7;
        uRam00ff603c = 0x6d7;
        sub_0563e();
      }
      goto sub_116aa;
    }
    if ((jogador2 == '\x0f') || (DAT_fffffa21 = DAT_fffffa21 + -1, DAT_fffffa21 != '\0'))
    goto sub_116aa;
    DAT_fffffa21 = '\b';
    if ((controle2_segura & 0x80) == 0) {
      DAT_fffffa22 = DAT_fffffa22 ^ 1;
    }
    else {
      jogadores_ativos = jogadores_ativos | 2;
      DAT_ffffb8d0 = *(undefined1 *)((short)(ushort)personagem_p1 + 0x1167e);
      personagem_p2 = *(undefined1 *)((short)(ushort)personagem_p1 + 0x1167e);
      especiais_p2 = 2;
      jogador2 = '\x01';
      DAT_ffffb8d9 = DAT_ffffb8d9 | 4;
      DAT_ffffb881 = DAT_ffffb881 | 1;
    }
  }
  sub_11708();
  sub_11708();
  sub_11708();
sub_116aa:
  if (DAT_ffffff22 != '\0') {
    sub_11774();
    sub_117bc();
    sub_116dc();
  }
  if (DAT_ffffff25 != '\0') {
    sub_1177a();
    sub_117bc();
    cVar1 = *extraout_A1;
    *extraout_A1 = cVar1 + -1;
    if ((char)(cVar1 + -1) == '\0') {
      *extraout_A1 = '\b';
      extraout_A1[1] = extraout_A1[1] ^ 1;
      _DAT_00ff6054 = 0x6d7;
      sub_11708();
      uRam00ff608e = 0x6d7;
      sub_11708();
      uRam00ff6090 = 0x6d7;
      uRam00ff6092 = 0x6d7;
      uRam00ff6094 = 0x6d7;
    }
  }
  return;
}

/* 0x115E6  */
void sub_115e6(void)

{
  char cVar1;
  char *extraout_A1;
  
  if ((demo == '\0') && (DAT_fffffc0a != '\0')) {
    if (jogador2 != '\0') {
      return;
    }
  }
  else {
    if ((jogadores_ativos & 2) != 0) goto sub_116aa;
    if (jogador1 == '\x0f') {
      if (jogador2 != '\x0f') {
        uRam00ff6038 = 0x6d7;
        uRam00ff603a = 0x6d7;
        uRam00ff603c = 0x6d7;
        sub_0563e();
      }
      goto sub_116aa;
    }
    if ((jogador2 == '\x0f') || (DAT_fffffa21 = DAT_fffffa21 + -1, DAT_fffffa21 != '\0'))
    goto sub_116aa;
    DAT_fffffa21 = '\b';
    if (((controle2_segura & 0x80) == 0) || (DAT_fffffa1a != '\0')) {
      DAT_fffffa22 = DAT_fffffa22 ^ 1;
    }
    else {
      jogadores_ativos = jogadores_ativos | 2;
      DAT_ffffb8d0 = *(undefined1 *)((short)(ushort)personagem_p1 + 0x1167e);
      personagem_p2 = *(undefined1 *)((short)(ushort)personagem_p1 + 0x1167e);
      especiais_p2 = 2;
      jogador2 = '\x01';
      DAT_ffffb8d9 = DAT_ffffb8d9 | 4;
      DAT_ffffb881 = DAT_ffffb881 | 1;
    }
  }
  sub_11708();
  sub_11708();
  sub_11708();
sub_116aa:
  if (DAT_ffffff22 != '\0') {
    sub_11774();
    sub_117bc();
    sub_116dc();
  }
  if (DAT_ffffff25 != '\0') {
    sub_1177a();
    sub_117bc();
    cVar1 = *extraout_A1;
    *extraout_A1 = cVar1 + -1;
    if ((char)(cVar1 + -1) == '\0') {
      *extraout_A1 = '\b';
      extraout_A1[1] = extraout_A1[1] ^ 1;
      _DAT_00ff6054 = 0x6d7;
      sub_11708();
      uRam00ff608e = 0x6d7;
      sub_11708();
      uRam00ff6090 = 0x6d7;
      uRam00ff6092 = 0x6d7;
      uRam00ff6094 = 0x6d7;
    }
  }
  return;
}

/* 0x11696  */
void sub_11696(void)

{
  char cVar1;
  char *extraout_A1;
  
  sub_11708();
  sub_11708();
  sub_11708();
  if (DAT_ffffff22 != '\0') {
    sub_11774();
    sub_117bc();
    sub_116dc();
  }
  if (DAT_ffffff25 != '\0') {
    sub_1177a();
    sub_117bc();
    cVar1 = *extraout_A1;
    *extraout_A1 = cVar1 + -1;
    if ((char)(cVar1 + -1) == '\0') {
      *extraout_A1 = '\b';
      extraout_A1[1] = extraout_A1[1] ^ 1;
      _DAT_00ff6054 = 0x6d7;
      sub_11708();
      uRam00ff608e = 0x6d7;
      sub_11708();
      uRam00ff6090 = 0x6d7;
      uRam00ff6092 = 0x6d7;
      uRam00ff6094 = 0x6d7;
    }
  }
  return;
}

/* 0x116AA  */
void sub_116aa(void)

{
  char cVar1;
  char *extraout_A1;
  
  if (DAT_ffffff22 != '\0') {
    sub_11774();
    sub_117bc();
    sub_116dc();
  }
  if (DAT_ffffff25 != '\0') {
    sub_1177a();
    sub_117bc();
    cVar1 = *extraout_A1;
    *extraout_A1 = cVar1 + -1;
    if ((char)(cVar1 + -1) == '\0') {
      *extraout_A1 = '\b';
      extraout_A1[1] = extraout_A1[1] ^ 1;
      _DAT_00ff6054 = 0x6d7;
      sub_11708();
      uRam00ff608e = 0x6d7;
      sub_11708();
      uRam00ff6090 = 0x6d7;
      uRam00ff6092 = 0x6d7;
      uRam00ff6094 = 0x6d7;
    }
  }
  return;
}

/* 0x116DC  */
void sub_116dc(void)

{
  char cVar1;
  char *in_A1;
  undefined2 *unaff_A2;
  
  cVar1 = *in_A1;
  *in_A1 = cVar1 + -1;
  if ((char)(cVar1 + -1) == '\0') {
    *in_A1 = '\b';
    in_A1[1] = in_A1[1] ^ 1;
    unaff_A2[-0x1d] = 0x6d7;
    sub_11708();
    *unaff_A2 = 0x6d7;
    sub_11708();
    unaff_A2[1] = 0x6d7;
    unaff_A2[2] = 0x6d7;
    unaff_A2[3] = 0x6d7;
  }
  return;
}

/* 0x11708  */
void sub_11708(void)

{
  short sVar1;
  short sVar2;
  short *unaff_A2;
  short *unaff_A3;
  byte *pbVar3;
  
  sVar2 = *unaff_A3;
  sVar1 = unaff_A3[1];
  pbVar3 = (byte *)(unaff_A3 + 2);
  do {
    if ((char)*pbVar3 < '\0') {
      return;
    }
    *unaff_A2 = sVar1 + (ushort)*pbVar3;
    sVar2 = sVar2 + -1;
    unaff_A2 = unaff_A2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x11774  */
/* WARNING: Removing unreachable block (ram,0x0001178a) */

void sub_11774(void)

{
  short sVar1;
  byte *pbVar2;
  short *psVar3;
  short *psVar4;
  
  psVar3 = (short *)0xff6012;
  sVar1 = 2;
  pbVar2 = (byte *)0xffffff09;
  do {
    psVar4 = psVar3 + 1;
    *psVar3 = (*pbVar2 >> 4) + 0x7db;
    psVar3 = psVar3 + 2;
    *psVar4 = (*pbVar2 & 0xf) + 0x7db;
    sVar1 = sVar1 + -1;
    pbVar2 = pbVar2 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x1177A  */
void sub_1177a(void)

{
  short sVar1;
  byte *pbVar2;
  short *psVar3;
  short *psVar4;
  
  psVar3 = (short *)0xff6046;
  sVar1 = 2;
  pbVar2 = (byte *)0xffffff11;
  do {
    psVar4 = psVar3 + 1;
    *psVar3 = (*pbVar2 >> 4) + 0x7db;
    psVar3 = psVar3 + 2;
    *psVar4 = (*pbVar2 & 0xf) + 0x7db;
    sVar1 = sVar1 + -1;
    pbVar2 = pbVar2 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x1177E  */
void sub_1177e(void)

{
  short sVar1;
  undefined1 *in_A0;
  byte *pbVar2;
  short *psVar3;
  short *psVar4;
  
  sVar1 = 8;
  pbVar2 = (byte *)0xffffff09;
  if (in_A0 != &jogador1) {
    sVar1 = 0x3c;
    pbVar2 = (byte *)0xffffff11;
  }
  psVar3 = (short *)(sVar1 + 0xff600a);
  sVar1 = 2;
  do {
    psVar4 = psVar3 + 1;
    *psVar3 = (*pbVar2 >> 4) + 0x7db;
    psVar3 = psVar3 + 2;
    *psVar4 = (*pbVar2 & 0xf) + 0x7db;
    sVar1 = sVar1 + -1;
    pbVar2 = pbVar2 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x117BC  */
void sub_117bc(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined1 *in_A0;
  short *psVar4;
  byte *pbVar5;
  
  if (in_A0 == &jogador1) {
    sVar2 = 0;
    psVar4 = (short *)0x117ec;
  }
  else {
    sVar2 = 0x34;
    psVar4 = (short *)0x117f4;
  }
  sVar3 = *psVar4;
  sVar1 = psVar4[1];
  pbVar5 = (byte *)(psVar4 + 2);
  psVar4 = (short *)(sVar2 + 0xff600a);
  do {
    *psVar4 = sVar1 + (ushort)*pbVar5;
    sVar3 = sVar3 + -1;
    pbVar5 = pbVar5 + 1;
    psVar4 = psVar4 + 1;
  } while (sVar3 != -1);
  return;
}

/* 0x117D0  */
void sub_117d0(void)

{
  short sVar1;
  short in_D0w;
  short sVar2;
  short *unaff_A3;
  byte *pbVar3;
  short *psVar4;
  
  sVar2 = *unaff_A3;
  sVar1 = unaff_A3[1];
  pbVar3 = (byte *)(unaff_A3 + 2);
  psVar4 = (short *)(in_D0w + 0xff600a);
  do {
    *psVar4 = sVar1 + (ushort)*pbVar3;
    sVar2 = sVar2 + -1;
    pbVar3 = pbVar3 + 1;
    psVar4 = psVar4 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x117FC  */
void sub_117fc(void)

{
  int extraout_A1;
  
  if (DAT_fffffa77 == '\0') {
    if ((_fase == 7) || ((DAT_fffffa05 & 0x40) == 0)) {
      return;
    }
    if (_fase == 6) {
      if (DAT_fffffa73 != '\0') {
        return;
      }
      DAT_fffffa73 = 1;
      DAT_fffffa74 = 0x50;
      return;
    }
  }
  if (_DAT_fffff50e == 0) {
    return;
  }
  DAT_fffff500 = 1;
  if (*(char *)((short)(_DAT_fffff50e * 2) + 0x11950) != '\0') {
    sub_11876();
  }
  sub_11876();
  *(undefined4 *)(extraout_A1 + 0xc) = uRam0001197e;
  *(undefined4 *)(extraout_A1 + 0x10) = uRam00011982;
  *(undefined4 *)(extraout_A1 + 0x14) = uRam00011986;
  *(undefined4 *)(extraout_A1 + 0x18) = uRam0001198a;
  *(undefined4 *)(extraout_A1 + 0x1c) = uRam0001198e;
  return;
}

/* 0x11876  */
void sub_11876(void)

{
  ushort uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 *in_A1;
  int unaff_A2;
  undefined2 *puVar4;
  short *unaff_A4;
  int unaff_A6;
  
  if ((*(char *)(unaff_A6 + 1) != *(char *)(int)*unaff_A4) ||
     (sVar3 = *(short *)((char *)(int)*unaff_A4 + 0x32), sVar3 < 0)) {
    sVar3 = 0;
  }
  uVar1 = sVar3 << 2;
  if (uVar1 < 0x51) {
    sVar3 = 9;
    puVar4 = (undefined2 *)(unaff_A2 + (short)((10 - (short)((uVar1 & 0x7f) / 8)) * 2));
    do {
      *(undefined2 *)in_A1 = *puVar4;
      sVar3 = sVar3 + -1;
      in_A1 = (undefined4 *)((int)in_A1 + 2);
      puVar4 = puVar4 + 1;
    } while (sVar3 != -1);
    *(undefined4 *)(unaff_A4 + 1) =
         *(undefined4 *)((short)((short)((uVar1 & 0x7f) % 8) << 2) + 0x11930);
    return;
  }
  uVar2 = 0x86fa86fa;
  if (0x60 < uVar1) {
    uVar2 = 0x86fb86fb;
  }
  *in_A1 = uVar2;
  in_A1[1] = uVar2;
  in_A1[2] = uVar2;
  in_A1[3] = uVar2;
  in_A1[4] = uVar2;
  return;
}

/* 0x1196A  */
void sub_1196a(void)

{
  int in_A1;
  
  *(undefined4 *)(in_A1 + 0xc) = uRam0001197e;
  *(undefined4 *)(in_A1 + 0x10) = uRam00011982;
  *(undefined4 *)(in_A1 + 0x14) = uRam00011986;
  *(undefined4 *)(in_A1 + 0x18) = uRam0001198a;
  *(undefined4 *)(in_A1 + 0x1c) = uRam0001198e;
  return;
}

/* 0x11992  */
void sub_11992(void)

{
  _DAT_ffffffca = 1;
  _DAT_ffffffc6 = 1;
  _DAT_ffffff1a = 3;
  _DAT_ffffff1c = 3;
  return;
}

/* 0x1199E  */
void sub_1199e(void)

{
  _DAT_ffffff1a = 3;
  _DAT_ffffff1c = 3;
  return;
}

/* 0x119AC  */
void sub_119ac(void)

{
  char *pcVar1;
  
  if (demo != '\0') {
    kosinski();
    _DAT_00c00004 = 0x54000003;
    pcVar1 = (char *)0x11a20;
    while (*pcVar1 != -1) {
      sub_104c6();
      pcVar1 = pcVar1 + 1;
    }
    DAT_ffffd100 = 0x3e;
    personagem_p1 = 0;
    personagem_p2 = 2;
    vidas_p1 = 3;
    vidas_p2 = 3;
    _DAT_fffffb52 = 900;
    jogadores_ativos = jogadores_ativos | 3;
  }
  return;
}

/* 0x119E0  */
void sub_119e0(void)

{
  char *unaff_A3;
  
  while (*unaff_A3 != -1) {
    sub_104c6();
    unaff_A3 = unaff_A3 + 1;
  }
  DAT_ffffd100 = 0x3e;
  personagem_p1 = 0;
  personagem_p2 = 2;
  vidas_p1 = 3;
  vidas_p2 = 3;
  _DAT_fffffb52 = 900;
  jogadores_ativos = jogadores_ativos | 3;
  return;
}

/* 0x11A36  */
void sub_11a36(void)

{
  if ((demo != '\0') && (_DAT_fffffb52 = _DAT_fffffb52 + -1, _DAT_fffffb52 == 0)) {
    _passos_fade = 0x40;
    saindo_da_fase = 1;
  }
  return;
}

/* 0x11A50  */
void sub_11a50(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(_DAT_fffffb48 + 0x11a5c) + 0x11a5c))();
  return;
}

/* 0x11A68  */
void sub_11a68(void)

{
  bool bVar1;
  
  bVar1 = false;
  sub_105ce();
  if (bVar1) {
    _DAT_fffffb48 = _DAT_fffffb48 + 2;
  }
  return;
}

/* 0x11A76  */
void sub_11a76(void)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  sVar2 = 4;
  psVar1 = (short *)0xffffda10;
  do {
    psVar3 = psVar1;
    psVar3[3] = psVar3[3] + 4;
    psVar1 = psVar3 + 4;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  *psVar1 = *psVar1 + 4;
  sVar2 = 4;
  psVar1 = psVar3 + 8;
  do {
    psVar3 = psVar1;
    psVar3[3] = psVar3[3] + -4;
    sVar2 = sVar2 + -1;
    psVar1 = psVar3 + 4;
  } while (sVar2 != -1);
  if (0x177 < (ushort)psVar3[3]) {
    return;
  }
  _DAT_fffffb48 = _DAT_fffffb48 + 2;
  _DAT_fffffb4a = 0x60;
  _DAT_fffffb3e = 3;
  if (DAT_fffffa43 == '\0') {
    if ((DAT_fffffa05 & 0x40) == 0) {
      som_fila = *(undefined1 *)(_fase + 0x11b44);
      return;
    }
    if (_fase == 7) {
      som_fila = 0x90;
      _DAT_fffffb3e = 3;
      _DAT_fffffb4a = 0x60;
      return;
    }
  }
  som_fila = 0x87;
  return;
}

/* 0x11AB8  */
void sub_11ab8(void)

{
  _DAT_fffffb4a = _DAT_fffffb4a + -1;
  if (_DAT_fffffb4a == 0) {
    _DAT_fffffb48 = _DAT_fffffb48 + 2;
  }
  return;
}

/* 0x11AC4  */
void sub_11ac4(void)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  sVar2 = 4;
  psVar1 = (short *)0xffffda10;
  do {
    psVar3 = psVar1;
    psVar3[3] = psVar3[3] + -6;
    psVar1 = psVar3 + 4;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  *psVar1 = *psVar1 + -6;
  sVar2 = 4;
  psVar1 = psVar3 + 8;
  do {
    psVar3 = psVar1;
    psVar3[3] = psVar3[3] + 6;
    sVar2 = sVar2 + -1;
    psVar1 = psVar3 + 4;
  } while (sVar2 != -1);
  if (0x1ff < (ushort)psVar3[3]) {
    _DAT_fffffb48 = _DAT_fffffb48 + 2;
    _DAT_fffffb4a = 0x30;
  }
  return;
}

/* 0x11B04  */
void sub_11b04(void)

{
  _passos_fade = 0x40;
  _modo = 0x14;
  return;
}
