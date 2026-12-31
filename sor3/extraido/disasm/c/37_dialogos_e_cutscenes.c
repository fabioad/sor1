/* Interpretador de dialogos, retratos, texto e cutscenes entre rounds
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/37_dialogos_e_cutscenes.asm */

/* 0x33F2A dialogo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dialogo(void)

{
                    /* WARNING: Could not recover jumptable at 0x00033f32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00033f36 + _DAT_00ff886c))();
  return;
}

/* 0x346DA rotina_346DA */
void rotina_346DA(void)

{
  short in_D0w;
  ushort uVar1;
  ushort unaff_D6w;
  ushort uVar2;
  ushort unaff_D7w;
  
  uVar2 = unaff_D6w & 0xfff8;
  uVar1 = unaff_D7w & 0xfff8;
  if (uVar2 != 0) {
    uVar2 = uVar2 - 8;
  }
  if (uVar1 != 0) {
    uVar1 = uVar1 - 8;
  }
  uVar2 = (uVar1 >> 3 & 0x1f) * 0x80 + (uVar2 >> 3 & 0x3f) * 2 + in_D0w;
  uVar1 = (ushort)(((uint)uVar2 << 2) >> 0x10);
  Ram00c00004 = (CONCAT22(uVar1,uVar2) & 0xffff3fff | 0x4000) << 0x10 | (uint)uVar1;
  return;
}

/* 0x34712 rotina_34712 */
short rotina_34712(void)

{
  ushort unaff_D6w;
  
  return ((unaff_D6w & 0xff) >> 3) * 2;
}

/* 0x3474A rotina_3474A */
void rotina_3474A(void)

{
  short sVar1;
  uint in_D1;
  uint uVar2;
  ushort unaff_D5w;
  ushort uVar3;
  
  uVar3 = unaff_D5w | 0x8000;
  if (DAT_00ff8829 != '\0') {
    uVar3 = unaff_D5w | 0xa000;
  }
  sVar1 = 0x28;
  do {
    Ram00c00004 = in_D1;
    Ram00c00000 = uVar3;
    uVar2 = in_D1 + 0x20000;
    if (((in_D1 ^ uVar2) & 0x800000) != 0) {
      uVar2 = in_D1 & 0xff80ffff;
    }
    sVar1 = sVar1 + -1;
    in_D1 = uVar2;
  } while (sVar1 != -1);
  return;
}

/* 0x34788 rotina_34788 */
void rotina_34788(void)

{
  short sVar1;
  uint in_D1;
  ushort unaff_D5w;
  ushort uVar2;
  
  uVar2 = unaff_D5w | 0x8000;
  if (DAT_00ff8829 != '\0') {
    uVar2 = unaff_D5w | 0xa000;
  }
  sVar1 = 0x1f;
  do {
    Ram00c00004 = in_D1;
    Ram00c00000 = uVar2;
    in_D1 = in_D1 + 0x800000 & 0xefffffff;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x347B8 rotina_347B8 */
void rotina_347B8(void)

{
  ushort uVar1;
  short sVar2;
  uint in_D1;
  uint uVar3;
  undefined2 *unaff_A2;
  undefined2 *unaff_A6;
  
  sVar2 = 0x28;
  do {
    Ram00c00004 = in_D1;
    Ram00c00000 = *unaff_A2;
    uVar3 = in_D1 + 0x20000;
    if (((in_D1 ^ uVar3) & 0x800000) != 0) {
      uVar3 = in_D1 & 0xff80ffff;
    }
    uVar1 = (ushort)unaff_A2;
    unaff_A2 = unaff_A2 + 1;
    if (((uVar1 ^ (ushort)unaff_A2) & 0x40) != 0) {
      unaff_A6 = unaff_A6 + 1;
      unaff_A2 = (undefined2 *)
                 ((int)(short)((ushort)unaff_A2 - 0x40 & 0x7ff) + CONCAT22(0xff,*unaff_A6));
    }
    sVar2 = sVar2 + -1;
    in_D1 = uVar3;
  } while (sVar2 != -1);
  return;
}

/* 0x34814 rotina_34814 */
void rotina_34814(void)

{
  ushort uVar1;
  short sVar2;
  uint in_D1;
  ushort unaff_D6w;
  undefined2 *unaff_A2;
  undefined2 *unaff_A6;
  
  sVar2 = 0x12;
  do {
    Ram00c00004 = in_D1;
    Ram00c00000 = *unaff_A2;
    in_D1 = in_D1 + 0x800000 & 0xefffffff;
    uVar1 = (ushort)unaff_A2;
    unaff_A2 = unaff_A2 + 0x20;
    if (((uVar1 ^ (ushort)unaff_A2) & 0x800) != 0) {
      unaff_A6 = unaff_A6 + 0x10;
      unaff_A2 = (undefined2 *)
                 ((int)(short)(((unaff_D6w & 0xff) >> 3) * 2) + CONCAT22(0xff,*unaff_A6));
    }
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x34860 rotina_34860 */
void rotina_34860(void)

{
  ushort uVar1;
  short sVar2;
  uint in_D1;
  uint uVar3;
  ushort uVar4;
  short unaff_D5w;
  short *in_A1;
  
  sVar2 = 0x25;
  do {
    Ram00c00004 = in_D1;
    uVar1 = unaff_D5w + *in_A1 + 1;
    uVar4 = uVar1 | 0x8000;
    if (DAT_00ff8829 != '\0') {
      uVar4 = uVar1 | 0xa000;
    }
    Ram00c00000 = uVar4;
    uVar3 = in_D1 + 0x20000;
    if (((in_D1 ^ uVar3) & 0x800000) != 0) {
      uVar3 = in_D1 & 0xff80ffff;
    }
    sVar2 = sVar2 + -1;
    in_D1 = uVar3;
    in_A1 = in_A1 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x34A26 dialogo_texto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dialogo_texto(void)

{
  if (((DAT_00ff8878 & 0x80) != 0) && ((_DAT_00ff887e & 0x8000) == 0)) {
    if (DAT_00ff8825 == '\0') {
      func_0x0024b6da();
    }
    rotina_34B52();
    poe_dma_na_fila();
    DAT_00ff8825 = DAT_00ff8825 + '\x01';
    if (DAT_00ff8825 == '\t') {
      DAT_00ff8825 = '\0';
      _DAT_00ff887e = _DAT_00ff887e | 0x8000;
    }
  }
  return;
}

/* 0x34B52 rotina_34B52 */
void rotina_34B52(void)

{
  ushort uVar1;
  short sVar2;
  short unaff_D6w;
  uint *in_A1;
  uint *puVar3;
  uint *unaff_A2;
  uint *puVar4;
  uint *puVar5;
  
  uVar1 = (ushort)DAT_00ff8825;
  do {
    sVar2 = 7;
    puVar3 = in_A1;
    puVar4 = unaff_A2;
    puVar5 = (uint *)(&UNK_00034b8a + (short)(uVar1 << 5));
    do {
      in_A1 = puVar3 + 1;
      unaff_A2 = puVar4 + 1;
      *puVar4 = *puVar5 & *puVar4 | (*puVar5 ^ 0xffffffff) & *puVar3;
      sVar2 = sVar2 + -1;
      puVar3 = in_A1;
      puVar4 = unaff_A2;
      puVar5 = puVar5 + 1;
    } while (sVar2 != -1);
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}

/* 0x34CAA rotina_34CAA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_34CAA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00034cb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00034cba + (short)(_DAT_00ff884a * 4)))();
  return;
}

/* 0x34E52 rotina_34E52 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_34E52(void)

{
                    /* WARNING: Could not recover jumptable at 0x00034e5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00034e62 + (short)(_DAT_00ff884a * 4)))();
  return;
}

/* 0x351E4 rotina_351E4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_351E4(void)

{
                    /* WARNING: Could not recover jumptable at 0x000351f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_000351f4 + (short)(_DAT_00ff884a * 4)))();
  return;
}

/* 0x352AE rotina_352AE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_352AE(void)

{
                    /* WARNING: Could not recover jumptable at 0x000352ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_000352be + (short)(_DAT_00ff884a * 4)))();
  return;
}

/* 0x35A4A rotina_35A4A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_35A4A(void)

{
                    /* WARNING: Could not recover jumptable at 0x00035a56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00035a5a + (short)(_DAT_00ff884a * 4)))();
  return;
}

/* 0x35AF4 rotina_35AF4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_35AF4(void)

{
                    /* WARNING: Could not recover jumptable at 0x00035b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00035b04 + (short)(_DAT_00ff884a * 4)))();
  return;
}
