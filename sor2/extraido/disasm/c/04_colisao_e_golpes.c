/* Caixas de golpe, dano, agarrao, corpos arremessados, itens no chao
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/04_colisao_e_golpes.asm */

/* 0x048E6 le_caixa_de_golpe */
void le_caixa_de_golpe(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  char cVar5;
  char cVar6;
  char unaff_D3b;
  int unaff_A2;
  
  psVar1 = (short *)(&tabela_de_golpes + *(short *)(unaff_A2 + 0xc));
  sVar2 = *psVar1;
  uVar4 = *(ushort *)(unaff_A2 + 0xe) & 0xfffe;
  cVar5 = '\0';
  sVar3 = *(short *)((int)psVar1 + (int)(short)uVar4 + sVar2 + -0x30);
  cVar6 = '\0';
  if (sVar3 != 0) {
    sVar3 = *(short *)(unaff_A2 + 0x18) * 4 + uVar4 + sVar3;
    unaff_D3b = *(char *)((int)psVar1 + (int)sVar3 + sVar2 + -0x32);
    cVar5 = *(char *)((int)psVar1 + (int)sVar3 + sVar2 + -0x34);
    cVar6 = *(char *)((int)psVar1 + (int)sVar3 + sVar2 + -0x33);
  }
  *(short *)(unaff_A2 + 0x62) = cVar5 * 2;
  *(short *)(unaff_A2 + 100) = (short)cVar6;
  *(short *)(unaff_A2 + 0x28) = (short)unaff_D3b;
  return;
}

/* 0x0497C procura_objeto_no_chao */
void procura_objeto_no_chao(void)

{
  undefined2 *puVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int unaff_A2;
  undefined2 *puVar5;
  bool bVar6;
  
  sVar4 = 5;
  puVar5 = (undefined2 *)&objetos;
  while ((((((*(byte *)(puVar5 + 0x19) & 0x80) == 0 || ((*(byte *)(puVar5 + 0x19) & 1) != 0)) ||
           ((*(byte *)((int)puVar5 + 0x49) & 0x80) == 0)) ||
          ((bVar6 = false, puVar5[0x2f] != 0 || (rotina_053EA(), !bVar6)))) ||
         ((sVar3 = (puVar5[0x33] + puVar5[1]) -
                   (*(short *)(unaff_A2 + 2) - *(short *)(unaff_A2 + 0x66)), sVar3 < 0 ||
          (-1 < (short)(sVar3 - (puVar5[0x33] + puVar5[0x33] + *(short *)(unaff_A2 + 0x66) * 2))))))
        ) {
    puVar5 = puVar5 + 0x40;
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) {
      return;
    }
  }
  if ((0x8b < (ushort)puVar5[6]) && ((ushort)puVar5[6] < 0x95)) {
    (*(code *)((int)*(short *)(&UNK_00004a0e + (short)(puVar5[6] + -0x8c)) +
              (int)(&UNK_00004a0e + (short)(puVar5[6] + -0x8c))))();
    *puVar5 = 0;
    *(undefined1 *)((int)puVar5 + 0x49) = 0;
    *(undefined1 *)(puVar5 + 0xf) = 0;
    return;
  }
  bVar2 = *(byte *)(unaff_A2 + 0x32);
  *(byte *)(unaff_A2 + 0x32) = bVar2 | 1;
  if ((bVar2 & 1) != 0) {
    puVar1 = *(undefined2 **)(unaff_A2 + 0x34);
    *(byte *)(puVar1 + 0x19) = *(byte *)(puVar1 + 0x19) & 0xfe;
    *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(puVar5 + 0x10);
    *(undefined4 *)(puVar1 + 0x12) = *(undefined4 *)(puVar5 + 0x12);
    *(undefined4 *)(puVar1 + 0x2f) = 0;
    *(undefined4 *)(puVar1 + 0x2d) = 0;
    puVar1[7] = 0x16;
    sVar4 = puVar1[0x39] + -1;
    puVar1[0x39] = sVar4;
    if (sVar4 < 0) {
      *puVar1 = 10;
      *(byte *)((int)puVar1 + 0x49) = *(byte *)((int)puVar1 + 0x49) & 0x7f;
      puVar1[0x39] = 0x3c;
    }
    else {
      *puVar1 = 8;
    }
  }
  *(byte *)(puVar5 + 0x19) = *(byte *)(puVar5 + 0x19) | 1;
  *(undefined2 *)(unaff_A2 + 0x38) = puVar5[6];
  *(int *)(puVar5 + 0x1a) = unaff_A2;
  *(undefined2 **)(unaff_A2 + 0x34) = puVar5;
  *puVar5 = 2;
  *(byte *)(puVar5 + 0x19) = *(byte *)(puVar5 + 0x19) & 0xfd;
  return;
}

/* 0x04A98 rotina_04A98 */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000402d8) */
/* WARNING: Removing unreachable block (ram,0x000402e4) */
/* WARNING: Removing unreachable block (ram,0x000402e8) */
/* WARNING: Removing unreachable block (ram,0x000402f2) */
/* WARNING: Removing unreachable block (ram,0x000402f6) */
/* WARNING: Removing unreachable block (ram,0x00040300) */
/* WARNING: Removing unreachable block (ram,0x00040304) */
/* WARNING: Removing unreachable block (ram,0x0004030e) */
/* WARNING: Removing unreachable block (ram,0x00040312) */
/* WARNING: Removing unreachable block (ram,0x0004031c) */
/* WARNING: Removing unreachable block (ram,0x00040320) */
/* WARNING: Removing unreachable block (ram,0x0004032a) */
/* WARNING: Removing unreachable block (ram,0x0004032e) */
/* WARNING: Removing unreachable block (ram,0x00040338) */
/* WARNING: Removing unreachable block (ram,0x0004033c) */
/* WARNING: Removing unreachable block (ram,0x00040346) */
/* WARNING: Removing unreachable block (ram,0x0004034a) */
/* WARNING: Removing unreachable block (ram,0x00040354) */
/* WARNING: Removing unreachable block (ram,0x00040358) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong rotina_04A98(void)

{
  uint uVar1;
  
  soma_pontos_bcd();
  if (_UNK_00042a72 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (bRam00ffa00e <= (byte)(&UNK_000429d7)[_UNK_00042a72]) {
      bRam00ffa155 = bRam00ffa155 | 0x40;
      bRam00ffa00e = (&UNK_000429d7)[_UNK_00042a72];
      fm_abre_canal();
      uRam00ffa6cc = 0;
    }
    uVar1 = 0;
  }
  return (ulonglong)uVar1 << 0x20;
}

/* 0x04AAE rotina_04AAE */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000402d8) */
/* WARNING: Removing unreachable block (ram,0x000402e4) */
/* WARNING: Removing unreachable block (ram,0x000402e8) */
/* WARNING: Removing unreachable block (ram,0x000402f2) */
/* WARNING: Removing unreachable block (ram,0x000402f6) */
/* WARNING: Removing unreachable block (ram,0x00040300) */
/* WARNING: Removing unreachable block (ram,0x00040304) */
/* WARNING: Removing unreachable block (ram,0x0004030e) */
/* WARNING: Removing unreachable block (ram,0x00040312) */
/* WARNING: Removing unreachable block (ram,0x0004031c) */
/* WARNING: Removing unreachable block (ram,0x00040320) */
/* WARNING: Removing unreachable block (ram,0x0004032a) */
/* WARNING: Removing unreachable block (ram,0x0004032e) */
/* WARNING: Removing unreachable block (ram,0x00040338) */
/* WARNING: Removing unreachable block (ram,0x0004033c) */
/* WARNING: Removing unreachable block (ram,0x00040346) */
/* WARNING: Removing unreachable block (ram,0x0004034a) */
/* WARNING: Removing unreachable block (ram,0x00040354) */
/* WARNING: Removing unreachable block (ram,0x00040358) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong rotina_04AAE(void)

{
  uint uVar1;
  
  soma_pontos_bcd();
  if (_UNK_00042a72 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (bRam00ffa00e <= (byte)(&UNK_000429d7)[_UNK_00042a72]) {
      bRam00ffa155 = bRam00ffa155 | 0x40;
      bRam00ffa00e = (&UNK_000429d7)[_UNK_00042a72];
      fm_abre_canal();
      uRam00ffa6cc = 0;
    }
    uVar1 = 0;
  }
  return (ulonglong)uVar1 << 0x20;
}

/* 0x04AC4 rotina_04AC4 */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000402d8) */
/* WARNING: Removing unreachable block (ram,0x000402e4) */
/* WARNING: Removing unreachable block (ram,0x000402e8) */
/* WARNING: Removing unreachable block (ram,0x000402f2) */
/* WARNING: Removing unreachable block (ram,0x000402f6) */
/* WARNING: Removing unreachable block (ram,0x00040300) */
/* WARNING: Removing unreachable block (ram,0x00040304) */
/* WARNING: Removing unreachable block (ram,0x0004030e) */
/* WARNING: Removing unreachable block (ram,0x00040312) */
/* WARNING: Removing unreachable block (ram,0x0004031c) */
/* WARNING: Removing unreachable block (ram,0x00040320) */
/* WARNING: Removing unreachable block (ram,0x0004032a) */
/* WARNING: Removing unreachable block (ram,0x0004032e) */
/* WARNING: Removing unreachable block (ram,0x00040338) */
/* WARNING: Removing unreachable block (ram,0x0004033c) */
/* WARNING: Removing unreachable block (ram,0x00040346) */
/* WARNING: Removing unreachable block (ram,0x0004034a) */
/* WARNING: Removing unreachable block (ram,0x00040354) */
/* WARNING: Removing unreachable block (ram,0x00040358) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong rotina_04AC4(void)

{
  uint uVar1;
  int unaff_A2;
  
  *(short *)(unaff_A2 + 0x82) = *(short *)(unaff_A2 + 0x82) + 1;
  rotina_01CC4();
  if (_UNK_00042a6e == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (bRam00ffa00e <= (byte)(&UNK_000429d7)[_UNK_00042a6e]) {
      bRam00ffa155 = bRam00ffa155 | 0x40;
      bRam00ffa00e = (&UNK_000429d7)[_UNK_00042a6e];
      fm_abre_canal();
      uRam00ffa6cc = 0;
    }
    uVar1 = 0;
  }
  return (ulonglong)uVar1 << 0x20;
}

/* 0x04ADA rotina_04ADA */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000402d8) */
/* WARNING: Removing unreachable block (ram,0x000402e4) */
/* WARNING: Removing unreachable block (ram,0x000402e8) */
/* WARNING: Removing unreachable block (ram,0x000402f2) */
/* WARNING: Removing unreachable block (ram,0x000402f6) */
/* WARNING: Removing unreachable block (ram,0x00040300) */
/* WARNING: Removing unreachable block (ram,0x00040304) */
/* WARNING: Removing unreachable block (ram,0x0004030e) */
/* WARNING: Removing unreachable block (ram,0x00040312) */
/* WARNING: Removing unreachable block (ram,0x0004031c) */
/* WARNING: Removing unreachable block (ram,0x00040320) */
/* WARNING: Removing unreachable block (ram,0x0004032a) */
/* WARNING: Removing unreachable block (ram,0x0004032e) */
/* WARNING: Removing unreachable block (ram,0x00040338) */
/* WARNING: Removing unreachable block (ram,0x0004033c) */
/* WARNING: Removing unreachable block (ram,0x00040346) */
/* WARNING: Removing unreachable block (ram,0x0004034a) */
/* WARNING: Removing unreachable block (ram,0x00040354) */
/* WARNING: Removing unreachable block (ram,0x00040358) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong rotina_04ADA(void)

{
  uint uVar1;
  int unaff_A2;
  
  *(short *)(unaff_A2 + 0x80) = *(short *)(unaff_A2 + 0x80) + 0x20;
  if (0x68 < *(ushort *)(unaff_A2 + 0x80)) {
    *(undefined2 *)(unaff_A2 + 0x80) = 0x68;
  }
  if (_UNK_00042a6a == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (bRam00ffa00e <= (byte)(&UNK_000429d7)[_UNK_00042a6a]) {
      bRam00ffa155 = bRam00ffa155 | 0x40;
      bRam00ffa00e = (&UNK_000429d7)[_UNK_00042a6a];
      fm_abre_canal();
      uRam00ffa6cc = 0;
    }
    uVar1 = 0;
  }
  return (ulonglong)uVar1 << 0x20;
}

/* 0x04AFC rotina_04AFC */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000402d8) */
/* WARNING: Removing unreachable block (ram,0x000402e4) */
/* WARNING: Removing unreachable block (ram,0x000402e8) */
/* WARNING: Removing unreachable block (ram,0x000402f2) */
/* WARNING: Removing unreachable block (ram,0x000402f6) */
/* WARNING: Removing unreachable block (ram,0x00040300) */
/* WARNING: Removing unreachable block (ram,0x00040304) */
/* WARNING: Removing unreachable block (ram,0x0004030e) */
/* WARNING: Removing unreachable block (ram,0x00040312) */
/* WARNING: Removing unreachable block (ram,0x0004031c) */
/* WARNING: Removing unreachable block (ram,0x00040320) */
/* WARNING: Removing unreachable block (ram,0x0004032a) */
/* WARNING: Removing unreachable block (ram,0x0004032e) */
/* WARNING: Removing unreachable block (ram,0x00040338) */
/* WARNING: Removing unreachable block (ram,0x0004033c) */
/* WARNING: Removing unreachable block (ram,0x00040346) */
/* WARNING: Removing unreachable block (ram,0x0004034a) */
/* WARNING: Removing unreachable block (ram,0x00040354) */
/* WARNING: Removing unreachable block (ram,0x00040358) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong rotina_04AFC(void)

{
  uint uVar1;
  int unaff_A2;
  
  *(undefined2 *)(unaff_A2 + 0x80) = 0x68;
  if (_UNK_00042a6a == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (bRam00ffa00e <= (byte)(&UNK_000429d7)[_UNK_00042a6a]) {
      bRam00ffa155 = bRam00ffa155 | 0x40;
      bRam00ffa00e = (&UNK_000429d7)[_UNK_00042a6a];
      fm_abre_canal();
      uRam00ffa6cc = 0;
    }
    uVar1 = 0;
  }
  return (ulonglong)uVar1 << 0x20;
}

/* 0x04B18 rotina_04B18 */
void rotina_04B18(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint unaff_A2;
  int iVar4;
  undefined1 uVar5;
  
  if (0xfffff6ff < unaff_A2) {
    return;
  }
  sVar3 = 5;
  uVar5 = 0;
  iVar4 = -0x900;
  do {
    if (((((*(byte *)(unaff_A2 + 0x48) & 0x80) == 0) && ((*(byte *)(iVar4 + 0x32) & 0x40) != 0)) &&
        ((*(byte *)(iVar4 + 0x49) & 0x80) != 0)) && (rotina_053EA(), (bool)uVar5)) {
      uVar1 = *(short *)(iVar4 + 0x66) + *(short *)(iVar4 + 2);
      uVar2 = *(short *)(unaff_A2 + 2) - *(short *)(unaff_A2 + 0x66);
      uVar5 = uVar1 < uVar2;
      uVar1 = uVar1 - uVar2;
      if ((-1 < (short)uVar1) &&
         (uVar2 = *(short *)(iVar4 + 0x66) +
                  *(short *)(iVar4 + 0x66) + *(short *)(unaff_A2 + 0x66) * 2, uVar5 = uVar1 < uVar2,
         (short)(uVar1 - uVar2) < 0)) {
        return;
      }
    }
    iVar4 = iVar4 + 0x80;
    sVar3 = sVar3 + -1;
    if (sVar3 == -1) {
      return;
    }
  } while( true );
}

/* 0x04B92 golpe_de_projetil */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000402d8) */
/* WARNING: Removing unreachable block (ram,0x000402e4) */
/* WARNING: Removing unreachable block (ram,0x000402e8) */
/* WARNING: Removing unreachable block (ram,0x000402f2) */
/* WARNING: Removing unreachable block (ram,0x000402f6) */
/* WARNING: Removing unreachable block (ram,0x00040300) */
/* WARNING: Removing unreachable block (ram,0x00040304) */
/* WARNING: Removing unreachable block (ram,0x0004030e) */
/* WARNING: Removing unreachable block (ram,0x00040312) */
/* WARNING: Removing unreachable block (ram,0x0004031c) */
/* WARNING: Removing unreachable block (ram,0x00040320) */
/* WARNING: Removing unreachable block (ram,0x0004032a) */
/* WARNING: Removing unreachable block (ram,0x0004032e) */
/* WARNING: Removing unreachable block (ram,0x00040338) */
/* WARNING: Removing unreachable block (ram,0x0004033c) */
/* WARNING: Removing unreachable block (ram,0x00040346) */
/* WARNING: Removing unreachable block (ram,0x0004034a) */
/* WARNING: Removing unreachable block (ram,0x00040354) */
/* WARNING: Removing unreachable block (ram,0x00040358) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong golpe_de_projetil(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 in_D0;
  undefined4 uVar3;
  ushort uVar5;
  uint uVar4;
  undefined2 uVar6;
  undefined4 in_D1;
  short sVar7;
  short sVar8;
  int unaff_A2;
  undefined *puVar9;
  bool bVar10;
  longlong lVar11;
  
  lVar11 = CONCAT44(in_D0,in_D1);
  sVar8 = 1;
  if ((*(byte *)(unaff_A2 + 0x32) & 2) == 0) {
    sVar8 = 7;
  }
  puVar9 = &jogador1;
  do {
    if ((((puVar9 != *(undefined **)(unaff_A2 + 0x34)) &&
         (bVar10 = false, *(short *)(puVar9 + 0x50) == 0)) && ((puVar9[0x49] & 0x80) != 0)) &&
       (lVar11 = rotina_053EA(), bVar10)) {
      uVar2 = (undefined2)((ulonglong)lVar11 >> 0x30);
      uVar6 = (undefined2)((ulonglong)lVar11 >> 0x10);
      sVar7 = *(short *)(unaff_A2 + 2) - *(short *)(unaff_A2 + 0x66);
      sVar1 = (*(short *)(puVar9 + 0x66) + *(short *)(puVar9 + 2)) - sVar7;
      uVar3 = CONCAT22(uVar2,sVar1);
      lVar11 = CONCAT44(uVar3,CONCAT22(uVar6,sVar7));
      if ((-1 < sVar1) &&
         (sVar7 = *(short *)(puVar9 + 0x66) +
                  *(short *)(puVar9 + 0x66) + *(short *)(unaff_A2 + 0x66) * 2,
         lVar11 = CONCAT44(uVar3,CONCAT22(uVar6,sVar7)), (short)(sVar1 - sVar7) < 0)) {
        sVar7 = *(short *)(unaff_A2 + 6) - *(short *)(unaff_A2 + 0x68);
        sVar1 = (*(short *)(puVar9 + 0x68) + *(short *)(puVar9 + 6)) - sVar7;
        uVar3 = CONCAT22(uVar2,sVar1);
        lVar11 = CONCAT44(uVar3,CONCAT22(uVar6,sVar7));
        if (-1 < sVar1) {
          sVar7 = *(short *)(puVar9 + 0x68) + *(short *)(unaff_A2 + 0x68) * 2;
          if (*(short *)(puVar9 + 0x5e) == 0) {
            sVar7 = *(short *)(puVar9 + 0x68) + sVar7;
          }
          lVar11 = CONCAT44(uVar3,CONCAT22(uVar6,sVar7));
          if ((short)(sVar1 - sVar7) < 0) {
            puVar9[0x49] = puVar9[0x49] | 4;
            uVar5 = *(ushort *)(unaff_A2 + 0x28);
            if (((_opcao_menu != 2) && (puVar9 < (undefined *)0xfffff001)) &&
               (*(uint *)(unaff_A2 + 0x34) < 0xfffff001)) {
              uVar5 = (short)uVar5 >> 2;
              *(ushort *)(unaff_A2 + 0x28) = uVar5;
            }
            uVar5 = ((uVar5 & 0x7f) >> 2) + 4;
            if (8 < uVar5) {
              uVar5 = 8;
            }
            *(short *)(unaff_A2 + 0x16) = uVar5 + *(short *)(unaff_A2 + 0x16);
            *(ushort *)(puVar9 + 0x16) = uVar5 + *(short *)(puVar9 + 0x16);
            *(char *)(unaff_A2 + 0x4a) = (char)uVar5;
            puVar9[0x4a] = (char)uVar5;
            puVar9[0x49] = puVar9[0x49] & 0xfe;
            if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
              puVar9[0x49] = puVar9[0x49] | 1;
            }
            *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 8;
            puVar9[0x49] = puVar9[0x49] | 0x40;
            *(undefined2 *)(unaff_A2 + 0x6c) = 0x703;
            *(ushort *)(puVar9 + 0x8e) = uVar5;
            *(undefined2 *)(unaff_A2 + 0x6e) = 0;
            *(undefined2 *)(unaff_A2 + 0x70) = 0;
            *(undefined4 *)(puVar9 + 0x86) = *(undefined4 *)(unaff_A2 + 0x34);
            if (_UNK_00042a8a == 0) {
              uVar4 = 0xffffffff;
            }
            else {
              if (bRam00ffa00e <= (byte)(&UNK_000429d7)[_UNK_00042a8a]) {
                bRam00ffa155 = bRam00ffa155 | 0x40;
                bRam00ffa00e = (&UNK_000429d7)[_UNK_00042a8a];
                fm_abre_canal();
                uRam00ffa6cc = 0;
              }
              uVar4 = 0;
            }
            return (ulonglong)uVar4 << 0x20;
          }
        }
      }
    }
    puVar9 = puVar9 + 0x100;
    sVar8 = sVar8 + -1;
    if (sVar8 == -1) {
      return lVar11;
    }
  } while( true );
}

/* 0x04CBE rotina_04CBE */
/* WARNING: Removing unreachable block (ram,0x0004068c) */
/* WARNING: Removing unreachable block (ram,0x000406a0) */
/* WARNING: Removing unreachable block (ram,0x000406e2) */
/* WARNING: Removing unreachable block (ram,0x000401fe) */
/* WARNING: Removing unreachable block (ram,0x00040206) */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402d8) */
/* WARNING: Removing unreachable block (ram,0x000402e4) */
/* WARNING: Removing unreachable block (ram,0x000402e8) */
/* WARNING: Removing unreachable block (ram,0x000402f2) */
/* WARNING: Removing unreachable block (ram,0x000402f6) */
/* WARNING: Removing unreachable block (ram,0x00040300) */
/* WARNING: Removing unreachable block (ram,0x00040304) */
/* WARNING: Removing unreachable block (ram,0x0004030e) */
/* WARNING: Removing unreachable block (ram,0x00040312) */
/* WARNING: Removing unreachable block (ram,0x0004031c) */
/* WARNING: Removing unreachable block (ram,0x00040320) */
/* WARNING: Removing unreachable block (ram,0x0004032a) */
/* WARNING: Removing unreachable block (ram,0x0004032e) */
/* WARNING: Removing unreachable block (ram,0x00040338) */
/* WARNING: Removing unreachable block (ram,0x0004033c) */
/* WARNING: Removing unreachable block (ram,0x00040346) */
/* WARNING: Removing unreachable block (ram,0x0004034a) */
/* WARNING: Removing unreachable block (ram,0x00040354) */
/* WARNING: Removing unreachable block (ram,0x00040358) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x000409f2) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_04CBE(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  ushort uVar8;
  undefined4 uVar7;
  ushort uVar9;
  short unaff_D2w;
  ushort unaff_D4w;
  ushort uVar10;
  byte bVar11;
  short sVar12;
  undefined *unaff_A2;
  undefined *puVar13;
  int iVar14;
  bool bVar15;
  undefined1 uVar16;
  undefined8 uVar17;
  
  uVar10 = unaff_D4w & 0xff00;
  uVar17 = le_caixa_de_golpe();
  if ((short)uVar17 != 0 || unaff_D2w != 0) {
    sVar12 = 7;
    puVar13 = &jogador1;
    do {
      if (((puVar13 != unaff_A2) && (bVar15 = false, *(short *)(puVar13 + 0x50) == 0)) &&
         ((puVar13[0x49] & 0x80) != 0)) {
        uVar17 = rotina_053EA();
        uVar4 = (undefined2)((ulonglong)uVar17 >> 0x30);
        if (bVar15) {
          uVar9 = *(ushort *)(unaff_A2 + 0x62);
          uVar6 = (undefined2)((ulonglong)uVar17 >> 0x10);
          if ((unaff_A2[0xf] & 1) == 0) {
            bVar11 = puVar13[0x49] | 1;
            uVar8 = 0;
            if ((uVar9 & 0x8000) != 0) {
              uVar9 = -uVar9;
              bVar11 = bVar11 ^ 1;
              uVar8 = uVar9;
            }
          }
          else {
            bVar11 = puVar13[0x49] & 0xfe;
            uVar8 = uVar9;
            if ((uVar9 & 0x8000) != 0) {
              uVar9 = -uVar9;
              uVar8 = 0;
              bVar11 = bVar11 ^ 1;
            }
          }
          if (*(short *)(unaff_A2 + 0xc) == 0) {
            if ((*(ushort *)(unaff_A2 + 0xe) & 0xfffe) != 0x52) goto LAB_00004d42;
LAB_00004d58:
            bVar11 = bVar11 ^ 1;
          }
          else {
LAB_00004d42:
            if ((*(short *)(unaff_A2 + 0xc) == 6) &&
               ((*(ushort *)(unaff_A2 + 0xe) & 0xfffe) == 0x32)) goto LAB_00004d58;
          }
          sVar1 = *(short *)(puVar13 + 2) - *(short *)(puVar13 + 0x66);
          uVar5 = CONCAT22(uVar4,sVar1);
          sVar1 = (*(short *)(unaff_A2 + 2) + uVar8) - sVar1;
          uVar7 = CONCAT22(uVar6,sVar1);
          uVar17 = CONCAT44(uVar5,uVar7);
          if ((-1 < sVar1) &&
             (uVar17 = CONCAT44(uVar5,uVar7),
             (short)(sVar1 - (uVar9 + *(short *)(puVar13 + 0x66) * 2)) < 0)) {
            sVar2 = *(short *)(unaff_A2 + 6) - *(short *)(unaff_A2 + 100);
            uVar7 = CONCAT22(uVar6,sVar2);
            sVar1 = *(short *)(puVar13 + 0x5e) + *(short *)(unaff_A2 + 0x24);
            sVar3 = sVar1;
            if (*(short *)(puVar13 + 0x5e) != 0) {
              uVar5 = CONCAT22(uVar4,*(ushort *)(puVar13 + 0x68) >> 1);
              sVar3 = sVar1 - (*(ushort *)(puVar13 + 0x68) >> 1);
            }
            uVar17 = CONCAT44(uVar5,uVar7);
            if (((sVar2 <= sVar3) &&
                (uVar17 = CONCAT44(uVar5,uVar7),
                (short)(sVar1 - *(short *)(puVar13 + 0x68)) <= sVar2)) &&
               (((puVar13[0x49] = bVar11, puVar13 != *(undefined **)(unaff_A2 + 0x86) &&
                 (unaff_A2 != *(undefined **)(puVar13 + 0x8a))) ||
                (uVar17 = CONCAT44(uVar5,uVar7), (unaff_A2[0x49] & 2) == 0)))) {
              puVar13[0x49] = puVar13[0x49] | 4;
              uVar10 = *(ushort *)(unaff_A2 + 0x28);
              if ((_opcao_menu != 2) && (puVar13 < (undefined *)0xfffff001)) {
                uVar10 = (short)uVar10 >> 2 & 0xff9f;
                *(ushort *)(unaff_A2 + 0x28) = uVar10;
              }
              uVar10 = ((uVar10 & 0x7f) >> 2) + 4;
              if (8 < uVar10) {
                uVar10 = 8;
              }
              *(ushort *)(puVar13 + 0x16) = uVar10 + *(short *)(puVar13 + 0x16);
              puVar13[0x4a] = (char)uVar10;
              unaff_A2[0x49] = unaff_A2[0x49] | 8;
              uVar9 = *(ushort *)(unaff_A2 + 0x28);
              if ((short)uVar9 < 0) {
                puVar13[0x49] = puVar13[0x49] | 0x40;
              }
              uVar9 = uVar9 & 0x7f;
              *(undefined2 *)(unaff_A2 + 0x6c) = 0x303;
              if (7 < uVar9) {
                *(undefined2 *)(unaff_A2 + 0x6c) = 0x703;
              }
              *(ushort *)(puVar13 + 0x8e) = uVar9;
              *(undefined2 *)(unaff_A2 + 0x6e) = *(undefined2 *)(unaff_A2 + 0x62);
              *(undefined2 *)(unaff_A2 + 0x70) = *(undefined2 *)(unaff_A2 + 100);
              if ((puVar13[0x48] & 1) != 0) {
                *(undefined2 *)(unaff_A2 + 0x6c) = 0xb03;
              }
              som_toca();
              uVar17 = soma_pontos_bcd();
              *(undefined **)(unaff_A2 + 0x86) = puVar13;
              *(undefined4 *)(unaff_A2 + 0x8a) = 0;
              *(undefined **)(puVar13 + 0x8a) = unaff_A2;
              *(undefined4 *)(puVar13 + 0x86) = 0;
              if (*(short *)(puVar13 + 0x5e) != 0) {
                puVar13[0x49] = puVar13[0x49] | 0x40;
              }
            }
          }
        }
      }
      puVar13 = puVar13 + 0x100;
      sVar12 = sVar12 + -1;
    } while (sVar12 != -1);
  }
  if ((char)uVar10 != '\0') {
    *(ushort *)(unaff_A2 + 0x16) = uVar10 + *(short *)(unaff_A2 + 0x16);
    unaff_A2[0x4a] = (char)uVar10;
    unaff_A2[0x49] = unaff_A2[0x49] | 2;
  }
  sVar12 = 5;
  uVar16 = 0;
  iVar14 = -0x900;
  do {
    if ((((*(byte *)(iVar14 + 0x32) & 0x40) != 0) && ((*(byte *)(iVar14 + 0x49) & 0x80) != 0)) &&
       (uVar17 = rotina_053EA(), (bool)uVar16)) {
      uVar10 = *(ushort *)(unaff_A2 + 0x62);
      if ((unaff_A2[0xf] & 1) == 0) {
        bVar11 = *(byte *)(iVar14 + 0x49) | 1;
        uVar9 = 0;
        if ((uVar10 & 0x8000) != 0) {
          uVar10 = -uVar10;
          bVar11 = bVar11 ^ 1;
          uVar9 = uVar10;
        }
      }
      else {
        bVar11 = *(byte *)(iVar14 + 0x49) & 0xfe;
        uVar9 = uVar10;
        if ((uVar10 & 0x8000) != 0) {
          uVar10 = -uVar10;
          uVar9 = 0;
          bVar11 = bVar11 ^ 1;
        }
      }
      *(byte *)(iVar14 + 0x49) = bVar11;
      uVar8 = *(short *)(iVar14 + 2) - *(short *)(iVar14 + 0x66);
      uVar5 = CONCAT22((short)((ulonglong)uVar17 >> 0x30),uVar8);
      uVar16 = (ushort)(*(short *)(unaff_A2 + 2) + uVar9) < uVar8;
      uVar8 = (*(short *)(unaff_A2 + 2) + uVar9) - uVar8;
      uVar7 = CONCAT22((short)((ulonglong)uVar17 >> 0x10),uVar8);
      uVar17 = CONCAT44(uVar5,uVar7);
      if ((-1 < (short)uVar8) &&
         (uVar10 = uVar10 + *(short *)(iVar14 + 0x66) * 2, uVar16 = uVar8 < uVar10,
         uVar17 = CONCAT44(uVar5,uVar7), (short)(uVar8 - uVar10) < 0)) {
        *(byte *)(iVar14 + 0x49) = *(byte *)(iVar14 + 0x49) | 4;
        *(short *)(unaff_A2 + 0x16) = *(short *)(unaff_A2 + 0x16) + 6;
        *(short *)(iVar14 + 0x16) = *(short *)(iVar14 + 0x16) + 6;
        unaff_A2[0x4a] = 6;
        *(undefined1 *)(iVar14 + 0x4a) = 6;
        unaff_A2[0x49] = unaff_A2[0x49] | 8;
        *(undefined2 *)(unaff_A2 + 0x6c) = 0x703;
        *(undefined2 *)(unaff_A2 + 0x6e) = *(undefined2 *)(unaff_A2 + 0x62);
        *(undefined2 *)(unaff_A2 + 0x70) = *(undefined2 *)(unaff_A2 + 100);
        uRam00ffa52d = 0x80;
        Ram00a11100 = 0x100;
        do {
          bVar11 = DAT_00a11100;
        } while ((bVar11 & 1) != 0);
        DAT_00a01fff = 0x8d;
        Ram00a11100 = 0;
        return 0;
      }
    }
    iVar14 = iVar14 + 0x80;
    sVar12 = sVar12 + -1;
    if (sVar12 == -1) {
      return uVar17;
    }
  } while( true );
}

/* 0x04FB2 aplica_golpe */
void aplica_golpe(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short extraout_D1w;
  ushort uVar4;
  short unaff_D2w;
  ushort uVar5;
  ushort unaff_D4w;
  ushort uVar6;
  byte bVar7;
  short sVar8;
  int unaff_A2;
  undefined *puVar9;
  bool bVar10;
  
  uVar6 = unaff_D4w & 0xff00;
  le_caixa_de_golpe();
  if (extraout_D1w != 0 || unaff_D2w != 0) {
    sVar8 = 1;
    puVar9 = &jogador1;
    do {
      bVar10 = false;
      if (((*(short *)(puVar9 + 0x50) == 0) && ((puVar9[0x49] & 0x80) != 0)) &&
         (rotina_053EA(), bVar10)) {
        uVar5 = *(ushort *)(unaff_A2 + 0x62);
        if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
          bVar7 = puVar9[0x49] | 1;
          uVar4 = 0;
          if ((uVar5 & 0x8000) != 0) {
            uVar5 = -uVar5;
            bVar7 = bVar7 ^ 1;
            uVar4 = uVar5;
          }
        }
        else {
          bVar7 = puVar9[0x49] & 0xfe;
          uVar4 = uVar5;
          if ((uVar5 & 0x8000) != 0) {
            uVar5 = -uVar5;
            uVar4 = 0;
            bVar7 = bVar7 ^ 1;
          }
        }
        sVar1 = (*(short *)(unaff_A2 + 2) + uVar4) -
                (*(short *)(puVar9 + 2) - *(short *)(puVar9 + 0x66));
        if ((-1 < sVar1) && ((short)(sVar1 - (uVar5 + *(short *)(puVar9 + 0x66) * 2)) < 0)) {
          sVar2 = *(short *)(unaff_A2 + 6) - *(short *)(unaff_A2 + 100);
          sVar1 = *(short *)(puVar9 + 0x5e) + *(short *)(unaff_A2 + 0x24);
          sVar3 = sVar1;
          if (*(short *)(puVar9 + 0x5e) != 0) {
            sVar3 = sVar1 - (*(ushort *)(puVar9 + 0x68) >> 1);
          }
          if (((sVar2 <= sVar3) && ((short)(sVar1 - *(short *)(puVar9 + 0x68)) <= sVar2)) &&
             (((puVar9[0x49] = bVar7, puVar9 != *(undefined **)(unaff_A2 + 0x86) &&
               (unaff_A2 != *(int *)(puVar9 + 0x8a))) || ((*(byte *)(unaff_A2 + 0x49) & 2) == 0))))
          {
            puVar9[0x49] = puVar9[0x49] | 4;
            uVar6 = ((*(ushort *)(unaff_A2 + 0x28) & 0x7f) >> 2) + 4;
            if (8 < uVar6) {
              uVar6 = 8;
            }
            *(ushort *)(puVar9 + 0x16) = uVar6 + *(short *)(puVar9 + 0x16);
            puVar9[0x4a] = (char)uVar6;
            *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 8;
            uVar5 = *(ushort *)(unaff_A2 + 0x28);
            if ((short)uVar5 < 0) {
              puVar9[0x49] = puVar9[0x49] | 0x40;
            }
            uVar5 = uVar5 & 0x7f;
            *(undefined2 *)(unaff_A2 + 0x6c) = 0x303;
            if (8 < uVar5) {
              *(undefined2 *)(unaff_A2 + 0x6c) = 0x703;
            }
            *(ushort *)(puVar9 + 0x8e) = uVar5;
            *(undefined2 *)(unaff_A2 + 0x6e) = *(undefined2 *)(unaff_A2 + 0x62);
            *(undefined2 *)(unaff_A2 + 0x70) = *(undefined2 *)(unaff_A2 + 100);
            if ((puVar9[0x48] & 1) != 0) {
              *(undefined2 *)(unaff_A2 + 0x6c) = 0xb03;
            }
            som_toca();
            *(undefined **)(unaff_A2 + 0x86) = puVar9;
            *(undefined4 *)(unaff_A2 + 0x8a) = 0;
            *(int *)(puVar9 + 0x8a) = unaff_A2;
            *(undefined4 *)(puVar9 + 0x86) = 0;
            if (*(short *)(puVar9 + 0x5e) != 0) {
              puVar9[0x49] = puVar9[0x49] | 0x40;
            }
          }
        }
      }
      puVar9 = puVar9 + 0x100;
      sVar8 = sVar8 + -1;
    } while (sVar8 != -1);
  }
  if ((char)uVar6 != '\0') {
    *(short *)(unaff_A2 + 0x16) = uVar6 + *(short *)(unaff_A2 + 0x16);
    *(char *)(unaff_A2 + 0x4a) = (char)uVar6;
    *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 2;
  }
  return;
}

/* 0x0513A golpe_do_corpo_arremessado */
/* WARNING: Removing unreachable block (ram,0x0004068c) */
/* WARNING: Removing unreachable block (ram,0x000406a0) */
/* WARNING: Removing unreachable block (ram,0x000406e2) */
/* WARNING: Removing unreachable block (ram,0x000401fe) */
/* WARNING: Removing unreachable block (ram,0x00040206) */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402d8) */
/* WARNING: Removing unreachable block (ram,0x000402e4) */
/* WARNING: Removing unreachable block (ram,0x000402e8) */
/* WARNING: Removing unreachable block (ram,0x000402f2) */
/* WARNING: Removing unreachable block (ram,0x000402f6) */
/* WARNING: Removing unreachable block (ram,0x00040300) */
/* WARNING: Removing unreachable block (ram,0x00040304) */
/* WARNING: Removing unreachable block (ram,0x0004030e) */
/* WARNING: Removing unreachable block (ram,0x00040312) */
/* WARNING: Removing unreachable block (ram,0x0004031c) */
/* WARNING: Removing unreachable block (ram,0x00040320) */
/* WARNING: Removing unreachable block (ram,0x0004032a) */
/* WARNING: Removing unreachable block (ram,0x0004032e) */
/* WARNING: Removing unreachable block (ram,0x00040338) */
/* WARNING: Removing unreachable block (ram,0x0004033c) */
/* WARNING: Removing unreachable block (ram,0x00040346) */
/* WARNING: Removing unreachable block (ram,0x0004034a) */
/* WARNING: Removing unreachable block (ram,0x00040354) */
/* WARNING: Removing unreachable block (ram,0x00040358) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x000409f2) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x00040262) */

ushort golpe_do_corpo_arremessado(void)

{
  byte bVar1;
  ushort in_D0w;
  ushort uVar2;
  short sVar3;
  short *unaff_A2;
  short *psVar4;
  int iVar5;
  bool bVar6;
  undefined1 uVar7;
  
  sVar3 = 7;
  psVar4 = (short *)&jogador1;
  do {
    if ((((psVar4 != unaff_A2) && (bVar6 = false, psVar4[0x28] == 0)) &&
        ((*(byte *)((int)psVar4 + 0x49) & 0x80) != 0)) &&
       ((in_D0w = rotina_053EA(), bVar6 && (psVar4 != *(short **)(unaff_A2 + 0x45))))) {
      in_D0w = psVar4[1] - psVar4[0x33];
      if ((-1 < (short)(unaff_A2[1] - in_D0w)) &&
         ((short)((unaff_A2[1] - in_D0w) + psVar4[0x33] * -2) < 0)) {
        in_D0w = psVar4[3] - psVar4[0x34];
        if ((-1 < (short)(unaff_A2[3] - in_D0w)) &&
           ((short)((unaff_A2[3] - in_D0w) - psVar4[0x34]) < 0)) {
          *(byte *)((int)psVar4 + 0x49) = *(byte *)((int)psVar4 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)psVar4 + 0x49) = *(byte *)((int)psVar4 + 0x49) | 1;
          }
          *(byte *)((int)psVar4 + 0x49) = *(byte *)((int)psVar4 + 0x49) | 4;
          *(byte *)((int)psVar4 + 0x49) = *(byte *)((int)psVar4 + 0x49) | 0x40;
          psVar4[0x47] = 0x10;
          if (*(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) == 0) {
            psVar4[0x47] = 0x20;
          }
          psVar4[0xb] = psVar4[0xb] + 8;
          *(undefined1 *)(psVar4 + 0x25) = 8;
          if (*unaff_A2 == 10) {
            unaff_A2[0xb] = unaff_A2[0xb] + 8;
            *(undefined1 *)(unaff_A2 + 0x25) = 8;
          }
          uVar2 = som_toca();
          *(undefined4 *)(psVar4 + 0x45) = *(undefined4 *)(unaff_A2 + 0x45);
          psVar4[0x43] = 0;
          psVar4[0x44] = 0;
          return uVar2;
        }
      }
    }
    psVar4 = psVar4 + 0x80;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  sVar3 = 5;
  uVar7 = 0;
  iVar5 = -0x900;
  do {
    if ((((*(byte *)(iVar5 + 0x32) & 0x40) != 0) && ((*(byte *)(iVar5 + 0x49) & 0x80) != 0)) &&
       (in_D0w = rotina_053EA(), (bool)uVar7)) {
      uVar2 = *(short *)(iVar5 + 0x66) + *(short *)(iVar5 + 2);
      uVar7 = uVar2 < (ushort)(unaff_A2[1] - unaff_A2[0x33]);
      in_D0w = uVar2 - (unaff_A2[1] - unaff_A2[0x33]);
      if ((-1 < (short)in_D0w) &&
         (uVar2 = *(short *)(iVar5 + 0x66) + *(short *)(iVar5 + 0x66) + unaff_A2[0x33] * 2,
         uVar7 = in_D0w < uVar2, (short)(in_D0w - uVar2) < 0)) {
        *(byte *)(iVar5 + 0x49) = *(byte *)(iVar5 + 0x49) | 4;
        *(short *)(iVar5 + 0x16) = *(short *)(iVar5 + 0x16) + 6;
        *(undefined1 *)(iVar5 + 0x4a) = 6;
        if (*unaff_A2 == 10) {
          unaff_A2[0xb] = unaff_A2[0xb] + 6;
          *(undefined1 *)(unaff_A2 + 0x25) = 6;
        }
        *(byte *)(iVar5 + 0x49) = *(byte *)(iVar5 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)(iVar5 + 0x49) = *(byte *)(iVar5 + 0x49) | 1;
        }
        uRam00ffa52d = 0x80;
        Ram00a11100 = 0x100;
        do {
          bVar1 = DAT_00a11100;
        } while ((bVar1 & 1) != 0);
        DAT_00a01fff = 0x8d;
        Ram00a11100 = 0;
        return 0;
      }
    }
    iVar5 = iVar5 + 0x80;
    sVar3 = sVar3 + -1;
    if (sVar3 == -1) {
      return in_D0w;
    }
  } while( true );
}

/* 0x052B4 rotina_052B4 */
void rotina_052B4(void)

{
  short sVar1;
  short sVar2;
  undefined *unaff_A2;
  undefined *puVar3;
  bool bVar4;
  
  sVar2 = 7;
  puVar3 = &jogador1;
  do {
    if (((((puVar3 != unaff_A2) && (*(short *)(puVar3 + 0x50) == 0)) && ((puVar3[0x49] & 0x80) != 0)
         ) && (((puVar3[0x49] & 0x10) == 0 && ((puVar3[0x49] & 0x20) == 0)))) &&
       ((bVar4 = false, *(short *)(puVar3 + 0x5e) == 0 && (rotina_053EA(), bVar4)))) {
      sVar1 = *(short *)(unaff_A2 + 2) - (*(short *)(puVar3 + 2) - *(short *)(puVar3 + 0x66));
      if ((-1 < sVar1) && ((short)(sVar1 + *(short *)(puVar3 + 0x66) * -2) < 0)) {
        puVar3[0x49] = puVar3[0x49] & 0xfe;
        if ((unaff_A2[0xf] & 1) == 0) {
          puVar3[0x49] = puVar3[0x49] | 1;
        }
        unaff_A2[0x49] = unaff_A2[0x49] | 0x20;
        puVar3[0x49] = puVar3[0x49] | 0x10;
        *(undefined **)(unaff_A2 + 0x86) = puVar3;
        *(undefined4 *)(unaff_A2 + 0x8a) = 0;
        *(undefined **)(puVar3 + 0x8a) = unaff_A2;
        *(undefined4 *)(puVar3 + 0x86) = 0;
        return;
      }
    }
    puVar3 = puVar3 + 0x100;
    sVar2 = sVar2 + -1;
    if (sVar2 == -1) {
      return;
    }
  } while( true );
}

/* 0x05352 rotina_05352 */
void rotina_05352(void)

{
  short sVar1;
  short sVar2;
  int unaff_A2;
  undefined *puVar3;
  bool bVar4;
  
  sVar2 = 1;
  puVar3 = &jogador1;
  do {
    if (((((*(short *)(puVar3 + 0x50) == 0) && ((puVar3[0x49] & 0x80) != 0)) &&
         ((puVar3[0x49] & 0x10) == 0)) &&
        (((puVar3[0x49] & 0x20) == 0 && (bVar4 = false, *(short *)(puVar3 + 0x5e) == 0)))) &&
       (rotina_053EA(), bVar4)) {
      sVar1 = *(short *)(unaff_A2 + 2) - (*(short *)(puVar3 + 2) - *(short *)(puVar3 + 0x66));
      if ((-1 < sVar1) && ((short)(sVar1 + *(short *)(puVar3 + 0x66) * -2) < 0)) {
        puVar3[0x49] = puVar3[0x49] & 0xfe;
        if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
          puVar3[0x49] = puVar3[0x49] | 1;
        }
        *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 0x20;
        puVar3[0x49] = puVar3[0x49] | 0x10;
        *(undefined **)(unaff_A2 + 0x86) = puVar3;
        *(undefined4 *)(unaff_A2 + 0x8a) = 0;
        *(int *)(puVar3 + 0x8a) = unaff_A2;
        *(undefined4 *)(puVar3 + 0x86) = 0;
        return;
      }
    }
    puVar3 = puVar3 + 0x100;
    sVar2 = sVar2 + -1;
    if (sVar2 == -1) {
      return;
    }
  } while( true );
}

/* 0x053EA rotina_053EA */
void rotina_053EA(void)

{
  short sVar1;
  int unaff_A2;
  int unaff_A3;
  
  sVar1 = (*(short *)(unaff_A2 + 0x24) + *(short *)(unaff_A2 + 0x6a)) -
          (*(short *)(unaff_A3 + 0x24) - *(short *)(unaff_A3 + 0x6a));
  if ((-1 < sVar1) &&
     (sVar1 <= (short)(*(short *)(unaff_A2 + 0x6a) * 2 + *(short *)(unaff_A3 + 0x6a) * 2))) {
    return;
  }
  return;
}

/* 0x0541A recebe_golpe */
void recebe_golpe(void)

{
  int iVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  undefined2 *unaff_A2;
  
  bVar3 = *(byte *)((int)unaff_A2 + 0x49);
  if ((bVar3 & 4) == 0) {
    return;
  }
  if ('\0' < *(char *)((int)unaff_A2 + 0x1f)) {
    apaga_elos();
  }
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 1;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xfb;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[8] = 0xffff;
  uVar5 = bVar3 & 1;
  if ((*(byte *)(unaff_A2 + 0x24) & 1) == 0) {
    iVar1 = *(int *)(unaff_A2 + 0x45);
    sVar2 = unaff_A2[0x40];
    sVar4 = sVar2 - unaff_A2[0x47];
    unaff_A2[0x40] = sVar4;
    if (sVar4 == 0 || sVar2 < (short)unaff_A2[0x47]) {
      if (((ushort)unaff_A2[6] < 7) || (unaff_A2[0x41] == 0)) {
        *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
        unaff_A2[0x49] = 3;
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffac400;
        unaff_A2[7] = uVar5 | 0x14;
        *unaff_A2 = 6;
        pega_objeto();
        return;
      }
      unaff_A2[0x41] = unaff_A2[0x41] + -1;
      unaff_A2[0x40] = unaff_A2[0x40] + 0x68;
      unaff_A2[0x48] = 0xc;
    }
    if ((bVar3 & 0x40) == 0) {
      uVar5 = uVar5 | 0x10;
      if (((*(short *)(iVar1 + 0xc) == 0) && ((*(byte *)(iVar1 + 0x9b) & 1) != 0)) ||
         ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) == 0)) {
        uVar5 = uVar5 + 2;
      }
      unaff_A2[7] = uVar5;
      *unaff_A2 = 4;
      return;
    }
    if ((bVar3 & 0x10) != 0) {
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) & 0xdf;
    }
    unaff_A2[7] = uVar5 | 0x14;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xbf;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    *(undefined1 *)(unaff_A2 + 0x24) = 0;
    *unaff_A2 = 10;
    unaff_A2[0x49] = 2;
    *(undefined4 *)(unaff_A2 + 0x17) = 0xfffac400;
    pega_objeto();
  }
  return;
}

/* 0x0552C confere_agarrao */
void confere_agarrao(void)

{
  int iVar1;
  undefined *puVar2;
  undefined2 *unaff_A2;
  
  if ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) == 0) {
    if ((*(byte *)((int)unaff_A2 + 0x49) & 0x20) == 0) {
      return;
    }
    pega_objeto();
    unaff_A2[0x1d] = 0x14;
    iVar1 = *(int *)(unaff_A2 + 0x43);
    if (((*(ushort *)(iVar1 + 0xe) ^ unaff_A2[7]) & 1) == 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 10;
      *unaff_A2 = 0x1c;
      puVar2 = &UNK_00005692;
    }
    else {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 8;
      *unaff_A2 = 0x1a;
      unaff_A2[0x39] = 0;
      puVar2 = &UNK_0000561a;
    }
    *(undefined1 *)((int)unaff_A2 + 0x53) = 0;
    unaff_A2[0x10] =
         *(short *)(puVar2 + (short)((unaff_A2[6] + (unaff_A2[7] & 1)) * 2)) +
         *(short *)(iVar1 + 0x20);
    unaff_A2[0x12] = *(short *)(iVar1 + 0x24) + 1;
    return;
  }
  if ('\0' < *(char *)((int)unaff_A2 + 0x1f)) {
    apaga_elos();
  }
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfe;
  pega_objeto();
  unaff_A2[0x1d] = 10;
  if (((*(ushort *)(*(int *)(unaff_A2 + 0x45) + 0xe) ^ unaff_A2[7]) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0xc;
    *unaff_A2 = 0xc;
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0xe;
  *unaff_A2 = 0xe;
  return;
}

/* 0x0570A apaga_elos */
undefined4 apaga_elos(void)

{
  undefined4 in_D0;
  int extraout_A0;
  int iVar1;
  int extraout_A0_00;
  int unaff_A2;
  
  if ('\0' < *(char *)(unaff_A2 + 0x1f)) {
    rotina_05736();
    iVar1 = extraout_A0;
    while ('\0' < *(char *)(iVar1 + 0x1f)) {
      *(undefined1 *)(iVar1 + 0x1f) = 0;
      rotina_05736();
      iVar1 = extraout_A0_00;
    }
    *(undefined1 *)(iVar1 + 0x1f) = 0;
  }
  *(undefined1 *)(unaff_A2 + 0x1f) = 0;
  return in_D0;
}

/* 0x05736 rotina_05736 */
void rotina_05736(void)

{
  char in_D0b;
  
  *(undefined2 *)((short)((short)in_D0b << 5) + -0x600) = 0;
  *(undefined1 *)((short)((short)in_D0b << 5) + -0x5e2) = 0;
  return;
}
