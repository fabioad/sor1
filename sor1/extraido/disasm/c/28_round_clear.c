/* Tela de fim de fase
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x181EA roundclear_monta */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001e936 */

/* 0x18316  */
void sub_18316(void)

{
  undefined4 extraout_D1;
  
  sub_103fe();
  uRam00ff6082 = extraout_D1;
  uRam00ff6086 = extraout_D1;
  uRam00ff608a = extraout_D1;
  uRam00ff608e = extraout_D1;
  uRam00ff6092 = extraout_D1;
  uRam00ff6096 = extraout_D1;
  uRam00ff609a = extraout_D1;
  uRam00ff609e = extraout_D1;
  uRam00ff60a2 = extraout_D1;
  return;
}

/* 0x1831C  */
void sub_1831c(void)

{
  undefined4 extraout_D1;
  
  sub_103fe();
  uRam00ff605a = extraout_D1;
  uRam00ff605e = extraout_D1;
  uRam00ff6062 = extraout_D1;
  uRam00ff6066 = extraout_D1;
  uRam00ff606a = extraout_D1;
  uRam00ff606e = extraout_D1;
  uRam00ff6072 = extraout_D1;
  uRam00ff6076 = extraout_D1;
  uRam00ff607a = extraout_D1;
  return;
}

/* 0x18322  */
void sub_18322(void)

{
  return;
}

/* 0x18324  */
void sub_18324(void)

{
  short unaff_D6w;
  short sVar1;
  
  sVar1 = unaff_D6w + -1;
  do {
    pontos_soma();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x1833C roundclear_executa */
void roundclear_executa(void)

{
  undefined2 extraout_D0u;
  
  sub_188be();
                    /* WARNING: Could not recover jumptable at 0x0001834e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(CONCAT22(extraout_D0u,*(undefined2 *)(_DAT_fffffb4c + 0x18350)) + 0x18350))();
  return;
}

/* 0x183B0  */
void sub_183b0(void)

{
  if (_fase != 7) {
    _fase = _fase + 1;
    _modo = 0x28;
    return;
  }
  _modo = 0x24;
  if (DAT_ffffde10 != '\0') {
    _modo = 0x1c;
  }
  return;
}

/* 0x183D4  */
void sub_183d4(void)

{
  undefined1 in_ZF;
  
  fade_para_preto();
  if ((bool)in_ZF) {
    _DAT_fffffb4c = _DAT_fffffb4c + 2;
    _passos_fade = 0x40;
  }
  return;
}

/* 0x183DC  */
void sub_183dc(void)

{
  undefined1 in_ZF;
  
  fade_para_alvo();
  if ((bool)in_ZF) {
    _DAT_fffffb4c = _DAT_fffffb4c + 2;
    _passos_fade = 0x40;
  }
  return;
}

/* 0x183E2  */
void sub_183e2(void)

{
  bool in_ZF;
  
  if (in_ZF) {
    _DAT_fffffb4c = _DAT_fffffb4c + 2;
    _passos_fade = 0x40;
  }
  return;
}

/* 0x183F0  */
void sub_183f0(void)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  
  uRam00ff8000 = 0x438e0003;
  uRam00ff8004 = 0x190001;
  sVar3 = 0xc;
  puVar1 = (undefined4 *)0xff8008;
  pbVar5 = (byte *)0x18468;
  do {
    puVar4 = puVar1;
    if (*pbVar5 == 0) {
      *puVar4 = 0;
      puVar4[0xd] = 0;
    }
    else {
      sVar2 = (ushort)*pbVar5 << 2;
      *(ushort *)puVar4 = CONCAT11(0x21,*(undefined1 *)(sVar2 + 0x6ee4e));
      *(ushort *)((int)puVar4 + 2) = CONCAT11(0x21,*(undefined1 *)(sVar2 + 0x6ee50));
      *(ushort *)(puVar4 + 0xd) = CONCAT11(0x21,*(undefined1 *)(sVar2 + 0x6ee4f));
      *(ushort *)((int)puVar4 + 0x36) = CONCAT11(0x21,*(undefined1 *)(sVar2 + 0x6ee51));
    }
    sVar3 = sVar3 + -1;
    puVar1 = puVar4 + 1;
    pbVar5 = pbVar5 + 1;
  } while (sVar3 != -1);
  sVar3 = _fase * 2;
  *(short *)((int)puVar4 + -0x16) = sVar3 + 0x26c2;
  *(short *)((int)puVar4 + 0x1e) = sVar3 + 0x26c3;
  DAT_fffffa4f = 1;
  _DAT_fffffb4c = _DAT_fffffb4c + 2;
  return;
}

/* 0x1843A  */
void sub_1843a(void)

{
  short sVar1;
  short unaff_D7w;
  undefined4 *unaff_A4;
  int unaff_A5;
  byte *unaff_A6;
  
  while (unaff_D7w = unaff_D7w + -1, unaff_D7w != -1) {
    if (*unaff_A6 == 0) {
      *unaff_A4 = 0;
      unaff_A4[0xd] = 0;
      unaff_A4 = unaff_A4 + 1;
      unaff_A6 = unaff_A6 + 1;
    }
    else {
      sVar1 = (ushort)*unaff_A6 << 2;
      *(ushort *)unaff_A4 = CONCAT11(0x21,*(undefined1 *)(unaff_A5 + sVar1));
      *(ushort *)((int)unaff_A4 + 2) = CONCAT11(0x21,*(undefined1 *)(unaff_A5 + 2 + (int)sVar1));
      *(ushort *)(unaff_A4 + 0xd) = CONCAT11(0x21,*(undefined1 *)(unaff_A5 + 1 + (int)sVar1));
      *(ushort *)((int)unaff_A4 + 0x36) = CONCAT11(0x21,*(undefined1 *)(unaff_A5 + 3 + (int)sVar1));
      unaff_A4 = unaff_A4 + 1;
      unaff_A6 = unaff_A6 + 1;
    }
  }
  sVar1 = _fase * 2;
  *(short *)((int)unaff_A4 + -0x1a) = sVar1 + 0x26c2;
  *(short *)((int)unaff_A4 + 0x1a) = sVar1 + 0x26c3;
  DAT_fffffa4f = 1;
  _DAT_fffffb4c = _DAT_fffffb4c + 2;
  return;
}

/* 0x18476  */
void sub_18476(void)

{
  DAT_fffffb4e = 0x20;
  _DAT_fffffb4c = _DAT_fffffb4c + 2;
  return;
}

/* 0x18482  */
void sub_18482(void)

{
  DAT_fffffb4e = DAT_fffffb4e + -1;
  if (DAT_fffffb4e == '\0') {
    _DAT_fffffb4c = _DAT_fffffb4c + 2;
  }
  return;
}

/* 0x1848E  */
void sub_1848e(void)

{
  ushort uVar1;
  int unaff_A4;
  
  sub_18532();
  if (_DAT_fffffc3c == 0) {
    return;
  }
  sub_18516();
  sub_18516();
  uVar1 = (ushort)DAT_fffffc3c_1;
  *(ushort *)(unaff_A4 + -0x14) = (DAT_fffffc3c_1 >> 4) + 0x27db;
  *(ushort *)(unaff_A4 + -0x12) = (uVar1 & 0xff0f) + 0x27db;
  return;
}

/* 0x1849E  */
void sub_1849e(void)

{
  ushort uVar1;
  int unaff_A4;
  
  sub_18532();
  if (_uRamfffffc40 == 0) {
    return;
  }
  sub_18516();
  sub_18516();
  uVar1 = (ushort)(byte)uRamfffffc40;
  *(ushort *)(unaff_A4 + -0x14) = ((byte)uRamfffffc40 >> 4) + 0x27db;
  *(ushort *)(unaff_A4 + -0x12) = (uVar1 & 0xff0f) + 0x27db;
  return;
}

/* 0x184AE  */
void sub_184ae(void)

{
  sub_18532();
  sub_18500();
  if (_fase != 7) {
    _DAT_fffffb4c = _DAT_fffffb4c + 6;
  }
  return;
}

/* 0x184C8  */
void sub_184c8(void)

{
  sub_18532();
  if ((jogadores_ativos & 1) == 0) {
    _DAT_fffffb4c = _DAT_fffffb4c + 2;
  }
  return;
}

/* 0x184DC  */
void sub_184dc(void)

{
  sub_18532();
  sub_18500();
  if ((jogadores_ativos & 2) == 0) {
    _DAT_fffffb4c = _DAT_fffffb4c + 2;
  }
  return;
}

/* 0x184F6  */
void sub_184f6(void)

{
  ushort uVar1;
  int unaff_A4;
  
  sub_18532();
  if (_uRamfffffc4c == 0) {
    return;
  }
  sub_18516();
  sub_18516();
  uVar1 = (ushort)(byte)uRamfffffc4c;
  *(ushort *)(unaff_A4 + -0x14) = ((byte)uRamfffffc4c >> 4) + 0x27db;
  *(ushort *)(unaff_A4 + -0x12) = (uVar1 & 0xff0f) + 0x27db;
  return;
}

/* 0x18500  */
void sub_18500(void)

{
  byte bVar1;
  int unaff_A4;
  byte *unaff_A6;
  
  if (*(int *)(unaff_A6 + -1) == 0) {
    return;
  }
  sub_18516();
  sub_18516();
  bVar1 = *unaff_A6;
  *(ushort *)(unaff_A4 + -0x14) = (bVar1 >> 4) + 0x27db;
  *(ushort *)(unaff_A4 + -0x12) = (bVar1 & 0xff0f) + 0x27db;
  return;
}

/* 0x1850C  */
void sub_1850c(void)

{
  byte bVar1;
  short unaff_D6w;
  int unaff_A4;
  byte *unaff_A6;
  
  sub_18516();
  sub_18516();
  bVar1 = *unaff_A6;
  *(ushort *)(unaff_A4 + -0x14) = unaff_D6w + (ushort)(bVar1 >> 4);
  *(ushort *)(unaff_A4 + -0x12) = unaff_D6w + (bVar1 & 0xff0f);
  return;
}

/* 0x18516  */
void sub_18516(void)

{
  byte bVar1;
  short unaff_D6w;
  short *unaff_A4;
  byte *unaff_A6;
  
  bVar1 = *unaff_A6;
  *unaff_A4 = unaff_D6w + (ushort)(bVar1 >> 4);
  unaff_A4[1] = unaff_D6w + (bVar1 & 0xff0f);
  return;
}

/* 0x1852C  */
void sub_1852c(void)

{
  undefined4 *in_A1;
  byte *pbVar1;
  short *psVar2;
  
  uRam00ff8000 = *in_A1;
  uRam00ff8004 = 0x160000;
  pbVar1 = (byte *)(in_A1 + 1);
  psVar2 = (short *)0xff8008;
  while( true ) {
    if (*pbVar1 == 0xff) break;
    *psVar2 = *pbVar1 + 0x47c0;
    pbVar1 = pbVar1 + 1;
    psVar2 = psVar2 + 1;
  }
  DAT_fffffa4f = 1;
  _DAT_fffffb4c = _DAT_fffffb4c + 2;
  return;
}

/* 0x18532  */
void sub_18532(void)

{
  undefined4 *in_A1;
  byte *pbVar1;
  short *psVar2;
  
  uRam00ff8000 = *in_A1;
  uRam00ff8004 = 0x160000;
  pbVar1 = (byte *)(in_A1 + 1);
  psVar2 = (short *)0xff8008;
  while( true ) {
    if (*pbVar1 == 0xff) break;
    *psVar2 = *pbVar1 + 0x27c0;
    pbVar1 = pbVar1 + 1;
    psVar2 = psVar2 + 1;
  }
  DAT_fffffa4f = 1;
  _DAT_fffffb4c = _DAT_fffffb4c + 2;
  return;
}

/* 0x18536  */
void sub_18536(void)

{
  short unaff_D7w;
  undefined4 *in_A1;
  byte *pbVar1;
  short *psVar2;
  
  uRam00ff8000 = *in_A1;
  uRam00ff8004 = 0x160000;
  pbVar1 = (byte *)(in_A1 + 1);
  psVar2 = (short *)0xff8008;
  while( true ) {
    if (*pbVar1 == 0xff) break;
    *psVar2 = unaff_D7w + *pbVar1 + 0x7c0;
    pbVar1 = pbVar1 + 1;
    psVar2 = psVar2 + 1;
  }
  DAT_fffffa4f = 1;
  _DAT_fffffb4c = _DAT_fffffb4c + 2;
  return;
}

/* 0x18544  */
void sub_18544(void)

{
  short unaff_D7w;
  byte *in_A1;
  short *unaff_A4;
  
  while( true ) {
    if (*in_A1 == 0xff) break;
    *unaff_A4 = unaff_D7w + *in_A1 + 0x7c0;
    in_A1 = in_A1 + 1;
    unaff_A4 = unaff_A4 + 1;
  }
  DAT_fffffa4f = 1;
  _DAT_fffffb4c = _DAT_fffffb4c + 2;
  return;
}

/* 0x1860C  */
void sub_1860c(void)

{
  ushort uVar1;
  int unaff_A4;
  
  sub_1852c();
  sub_18516();
  sub_18516();
  uVar1 = (ushort)bRamfffffc3d;
  *(ushort *)(unaff_A4 + -0x14) = (bRamfffffc3d >> 4) + 0x47db;
  *(ushort *)(unaff_A4 + -0x12) = (uVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x18620  */
void sub_18620(void)

{
  ushort uVar1;
  int unaff_A4;
  
  sub_1852c();
  sub_18516();
  sub_18516();
  uVar1 = (ushort)bRamfffffc41;
  *(ushort *)(unaff_A4 + -0x14) = (bRamfffffc41 >> 4) + 0x47db;
  *(ushort *)(unaff_A4 + -0x12) = (uVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x18634  */
void sub_18634(void)

{
  ushort uVar1;
  int unaff_A4;
  
  sub_1852c();
  sub_18516();
  sub_18516();
  uVar1 = (ushort)DAT_fffffc45;
  *(ushort *)(unaff_A4 + -0x14) = (DAT_fffffc45 >> 4) + 0x47db;
  *(ushort *)(unaff_A4 + -0x12) = (uVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x18648  */
void sub_18648(void)

{
  ushort uVar1;
  int unaff_A4;
  
  sub_1852c();
  sub_18516();
  sub_18516();
  uVar1 = (ushort)bRamfffffc49;
  *(ushort *)(unaff_A4 + -0x14) = (bRamfffffc49 >> 4) + 0x47db;
  *(ushort *)(unaff_A4 + -0x12) = (uVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x1865C  */
void sub_1865c(void)

{
  ushort uVar1;
  int unaff_A4;
  
  sub_1852c();
  sub_18516();
  sub_18516();
  uVar1 = (ushort)bRamfffffc4d;
  *(ushort *)(unaff_A4 + -0x14) = (bRamfffffc4d >> 4) + 0x47db;
  *(ushort *)(unaff_A4 + -0x12) = (uVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x18670  */
void sub_18670(void)

{
  byte *pbVar1;
  short *psVar2;
  
  uRam00ff8000 = uRam00018564;
  uRam00ff8004 = 0x160000;
  pbVar1 = (byte *)0x18568;
  psVar2 = (short *)0xff8008;
  while( true ) {
    if (*pbVar1 == 0xff) break;
    *psVar2 = *pbVar1 + 0x27c0;
    pbVar1 = pbVar1 + 1;
    psVar2 = psVar2 + 1;
  }
  DAT_fffffa4f = 1;
  _DAT_fffffb4c = _DAT_fffffb4c + 2;
  return;
}

/* 0x18678  */
void sub_18678(void)

{
  byte *pbVar1;
  short *psVar2;
  
  uRam00ff8000 = uRam00018580;
  uRam00ff8004 = 0x160000;
  pbVar1 = (byte *)0x18584;
  psVar2 = (short *)0xff8008;
  while( true ) {
    if (*pbVar1 == 0xff) break;
    *psVar2 = *pbVar1 + 0x27c0;
    pbVar1 = pbVar1 + 1;
    psVar2 = psVar2 + 1;
  }
  DAT_fffffa4f = 1;
  _DAT_fffffb4c = _DAT_fffffb4c + 2;
  return;
}

/* 0x18680  */
void sub_18680(void)

{
  sub_18532();
  if (_DAT_fffffb4c == 0x3e) {
    if (_fase == 7) {
      if ((jogadores_ativos & 1) == 0) {
        _DAT_fffffb4c = 0x48;
        return;
      }
    }
    else {
      _DAT_fffffb4c = 0x52;
    }
  }
  return;
}

/* 0x186B0  */
void sub_186b0(void)

{
  undefined1 *extraout_A0;
  bool bVar1;
  
  vidas_p1 = 0;
  _DAT_00ff6020 = 0x6c0;
  _DAT_00ff6070 = 0x6c1;
  sub_18532();
  if ((_DAT_fffffb4c == 0x48) && ((jogadores_ativos & 2) == 0)) {
    _DAT_fffffb4c = 0x5e;
  }
  jogador1 = 0;
  bVar1 = true;
  sub_12730();
  if (!bVar1) {
    *extraout_A0 = 0xf;
    extraout_A0[0x4b] = extraout_A0[0x4b] | 0x80;
    extraout_A0[0x30] = 0;
  }
  return;
}

/* 0x18708  */
void sub_18708(void)

{
  undefined1 *extraout_A0;
  bool bVar1;
  
  vidas_p2 = 0;
  _DAT_00ff6054 = 0x6c0;
  _DAT_00ff60a4 = 0x6c1;
  sub_18532();
  jogador2 = 0;
  bVar1 = true;
  sub_12730();
  if (bVar1) {
    if (jogador1 == '\0') {
      return;
    }
  }
  else {
    *extraout_A0 = 0xf;
    extraout_A0[0x4b] = extraout_A0[0x4b] | 0x80;
    extraout_A0[0x30] = 0;
  }
  _DAT_fffffb4c = 0x5e;
  return;
}

/* 0x18758  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001e8a4 */

/* 0x18778  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001e8a4 */

/* 0x18780  */
void sub_18780(void)

{
  short sVar1;
  char *pcVar2;
  
  if (iRamfffffc48 == 0) {
    _DAT_fffffb4c = _DAT_fffffb4c + 2;
    return;
  }
  DAT_fffffa50 = 4;
  pontos_soma();
  sub_1881c();
  if (_DAT_fffffb4c < 0x46) {
    pontos_soma();
  }
  else {
    pontos_soma();
  }
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x44) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x44;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x18788  */
void sub_18788(void)

{
  short sVar1;
  char *pcVar2;
  
  if (iRamfffffc4c == 0) {
    _DAT_fffffb4c = _DAT_fffffb4c + 2;
    return;
  }
  DAT_fffffa50 = 5;
  pontos_soma();
  sub_1881c();
  if (_DAT_fffffb4c < 0x46) {
    pontos_soma();
  }
  else {
    pontos_soma();
  }
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x44) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x44;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x1878E  */
void sub_1878e(void)

{
  undefined1 in_D0b;
  short sVar1;
  char *pcVar2;
  int unaff_A6;
  
  if (*(int *)(unaff_A6 + -4) == 0) {
    _DAT_fffffb4c = _DAT_fffffb4c + 2;
    return;
  }
  DAT_fffffa50 = in_D0b;
  pontos_soma();
  sub_1881c();
  if (_DAT_fffffb4c < 0x46) {
    pontos_soma();
  }
  else {
    pontos_soma();
  }
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x44) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x44;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x187BE  */
void sub_187be(void)

{
  short sVar1;
  char *pcVar2;
  
  pontos_soma();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x44) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x44;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x187CA  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001e8a4 */

/* 0x187D0  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001e8a4 */

/* 0x18804  */
void sub_18804(void)

{
  short sVar1;
  char *pcVar2;
  
  pontos_soma();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x44) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x44;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x18810  */
void sub_18810(void)

{
  short sVar1;
  char *pcVar2;
  
  sub_18804();
  pontos_soma();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x44) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x44;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x18812  */
void sub_18812(void)

{
  short sVar1;
  char *pcVar2;
  
  pontos_soma();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x44) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x44;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x1881C  */
void sub_1881c(void)

{
  short sVar1;
  char *pcVar2;
  
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x44) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x44;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x18824  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001f844) overlaps instruction at (ram,0x0001f842)
    */
/* WARNING: Removing unreachable block (ram,0x0001cf6c) */
/* WARNING: Removing unreachable block (ram,0x0001904a) */
/* WARNING: Removing unreachable block (ram,0x00019052) */
/* WARNING: Removing unreachable block (ram,0x00019056) */
/* WARNING: Removing unreachable block (ram,0x00028746) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void sub_18824(void)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar7;
  uint uVar6;
  undefined1 uVar9;
  ushort uVar8;
  uint in_D1;
  ushort uVar10;
  uint unaff_D2;
  ushort uVar11;
  uint unaff_D3;
  uint unaff_D4;
  byte bVar14;
  short sVar12;
  short sVar13;
  uint unaff_D5;
  short sVar16;
  uint uVar15;
  uint unaff_D6;
  ushort uVar17;
  uint unaff_D7;
  uint *in_A0;
  undefined1 *puVar18;
  uint *puVar19;
  short *extraout_A1;
  int extraout_A1_00;
  int extraout_A1_01;
  int extraout_A1_02;
  ushort *unaff_A2;
  char *pcVar20;
  uint *unaff_A3;
  uint *puVar21;
  ushort *puVar22;
  uint *unaff_A4;
  uint *unaff_A5;
  ushort *puVar23;
  ushort *puVar24;
  uint *unaff_A6;
  uint *puVar25;
  int *piVar26;
  uint in_stack_00000000;
  int iVar28;
  ushort *puStack_4;
  int *piVar27;
  
  bVar14 = DAT_fffffa50;
  if (DAT_fffffa50 == 0) {
    return;
  }
  DAT_fffffa50 = 0;
  uVar7 = (ushort)bVar14;
  uVar8 = *(ushort *)((short)(uVar7 * 2) + 0x1883e);
  uVar6 = (uint)uVar8;
  puVar19 = (uint *)(uVar6 + 0x18840);
  uVar11 = (ushort)unaff_D2;
  sVar12 = (short)unaff_D3;
  bVar14 = (byte)unaff_D4;
  uVar10 = (ushort)in_D1;
  uVar17 = (ushort)unaff_D6;
  uVar15 = uVar6;
  puVar24 = unaff_A2;
  switch(uVar7) {
  case 1:
    unaff_A6 = (uint *)0xfffffc3d;
    _DAT_00c00004 = 0x462a0003;
    goto sub_18898;
  case 2:
    unaff_A6 = (uint *)0xfffffc41;
  case 0xf7:
    _DAT_00c00004 = 0x472a0003;
    goto sub_18898;
  case 3:
    unaff_A6 = (uint *)&DAT_fffffc45;
    _DAT_00c00004 = 0x482a0003;
    goto sub_18898;
  case 4:
    goto code_r0x0001885a;
  case 5:
  case 0x76:
    break;
  case 6:
  case 0xe:
  case 0x16:
  case 0x1e:
  case 0x26:
  case 0x67:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 8:
  case 0x10:
  case 0x18:
  case 0x20:
  case 0x28:
    puVar3 = (undefined4 *)((uint)unaff_A2 & 0xfffffff0);
    *puVar3 = uRam00cc3400;
    puVar3[1] = uRam00cc3404;
    puVar3[2] = uRam00cc3408;
    puVar3[3] = uRam00cc340c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
  case 0x12:
  case 0x1a:
  case 0x22:
  case 0x2a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
  case 0x13:
  case 0x1b:
  case 0x23:
  case 0x2b:
  case 0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x14:
  case 0x1c:
  case 0x24:
  case 0x2c:
  case 0xb5:
  case 0xf0:
    *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x1a;
    break;
  case 0xd:
    uRam0001b41b = *(undefined1 *)unaff_A5;
    uRamb800172e = (short)unaff_A4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x11:
    *(byte *)((int)unaff_A4 + -0x744f) =
         *(byte *)((int)unaff_A4 + -0x744f) ^ '\x01' << (unaff_D6 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
    (&stack0x00000006)[(int)in_A0 * 8] =
         (&stack0x00000006)[(int)in_A0 * 8] ^ '\x01' << (unaff_D3 & 7);
    *(undefined2 *)((int)unaff_A3 + -2) = *(undefined2 *)in_A0;
    halt_baddata();
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
    *unaff_A6 = unaff_D4 | *unaff_A6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d:
    *(undefined1 *)((int)unaff_A3 + -0x75f9) = uRam000028ed;
    halt_baddata();
  case 0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x21:
    *(ushort *)unaff_A5 = *unaff_A2;
    *(byte *)unaff_A5 = bVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x25:
  case 0x5c:
    *(short *)(in_A0 + (short)uVar8 * 2 + 0xc) = (short)unaff_D7;
    *(undefined1 *)(unaff_A3 + 0xc9e) = ((undefined1 *)((int)unaff_A4 + 6))[(int)in_A0];
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x29:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2f:
  case 0xcd:
  case 0xd4:
  case 0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
  case 0x4c:
  case 0x71:
  case 0xe2:
    *(ushort *)((int)unaff_A3 + -2) =
         *(ushort *)((int)unaff_A3 + -2) & 0xf0f0 |
         ((*(byte *)((int)unaff_A2 + -1) & 0xf0) << 4 | *(byte *)((int)unaff_A2 + -1) & 0xf) +
         0x97ac;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x36:
    *(byte *)in_A0 = *(byte *)in_A0 | '\x01' << (in_D1 & 7);
    while (uVar8 = (short)unaff_D7 - 1, unaff_D7 = (uint)uVar8, uVar8 != 0xffff) {
      puStack_4 = (ushort *)0x19860;
      sub_103d0();
    }
    puStack_4 = (ushort *)(*(short *)((short)(_fase * 2) + 0x5f5b8) + 0x5f5b8);
    uVar15 = 1;
    do {
      _DAT_00c00004 = *(undefined4 *)puStack_4;
      puStack_4 = puStack_4 + 4;
      kosinski();
      sVar12 = 0x96;
      do {
        sub_10496();
        sVar12 = sVar12 + -1;
      } while (sVar12 != -1);
      uVar8 = (short)uVar15 - 1;
      uVar15 = (uint)uVar8;
    } while (uVar8 != 0xffff);
    sVar12 = 2;
    puVar24 = puStack_4;
    puStack_4 = (ushort *)0x199aa;
    do {
      puVar24 = puVar24 + 2;
      puStack_4 = puStack_4 + 2;
      if (sVar12 == 0) {
        kosinski();
      }
      else {
        enigma();
      }
      sVar12 = sVar12 + -1;
    } while (sVar12 != -1);
    puVar24 = puVar24 + 2;
    puStack_4 = (ushort *)0x198f0;
    paleta_carrega_alvo();
    _DAT_ffffe032 = 0xff4000;
    _DAT_ffffe132 = 0xff4800;
    puStack_4 = (ushort *)0x1990e;
    sub_19922();
    puStack_4 = (ushort *)0x1991a;
    sub_19922();
    puStack_4 = (ushort *)0x1991e;
    sub_19bd8();
    puStack_4 = (ushort *)0x19ae6;
    sub_19af4();
    uVar4 = _DAT_ffffe10e;
    puStack_4 = (ushort *)0xffffeb20;
    if (sRamffffe142 != 2) {
      puVar18 = &camera_B;
      uVar8 = uRamffffe144;
      do {
        sVar12 = *(short *)(puVar18 + 0x46);
        puVar22 = puStack_4;
        do {
          puStack_4 = puVar22;
          mapa_calcula_endereco();
          *puVar22 = uVar8;
          iVar28 = *(int *)(extraout_A1_01 + 0x32);
          sVar13 = 0x1f;
          puVar22[1] = 0x1f;
          puVar23 = puVar24;
          do {
            puVar24 = (ushort *)((int)puVar23 + 1);
            bVar14 = *(byte *)puVar23;
            *(undefined4 *)(puVar22 + 2) = *(undefined4 *)(iVar28 + (short)((ushort)bVar14 << 3));
            *(undefined4 *)(puVar22 + 0x42) =
                 *(undefined4 *)(iVar28 + 4 + (int)(short)((ushort)bVar14 << 3));
            sVar13 = sVar13 + -1;
            puVar23 = puVar24;
            puVar22 = puVar22 + 2;
          } while (sVar13 != -1);
          scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
          _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
          sVar12 = sVar12 + -1;
          puVar22 = puStack_4;
        } while (sVar12 != -1);
        puVar18 = puVar18 + 0x12;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0xffff);
      _DAT_ffffe10e = uVar4;
      return;
    }
    uVar8 = 0xf;
    puVar22 = puStack_4;
    do {
      puStack_4 = puVar22;
      mapa_calcula_endereco();
      *puVar22 = uVar8;
      iVar28 = *(int *)(extraout_A1_02 + 0x32);
      sVar12 = 0x1f;
      puVar22[1] = 0x1f;
      puVar23 = puVar24;
      do {
        puVar24 = (ushort *)((int)puVar23 + 1);
        bVar14 = *(byte *)puVar23;
        *(undefined4 *)(puVar22 + 2) = *(undefined4 *)(iVar28 + (short)((ushort)bVar14 << 3));
        *(undefined4 *)(puVar22 + 0x42) =
             *(undefined4 *)(iVar28 + 4 + (int)(short)((ushort)bVar14 << 3));
        sVar12 = sVar12 + -1;
        puVar23 = puVar24;
        puVar22 = puVar22 + 2;
      } while (sVar12 != -1);
      scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
      _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
      uVar8 = uVar8 - 1;
      puVar22 = puStack_4;
    } while (uVar8 != 0xffff);
    _DAT_ffffe10e = uVar4;
    return;
  case 0x37:
    uRam0001bf65 = unaff_D2 | uRam0001bf65;
    *puVar19 = *puVar19 - unaff_D7;
    pcVar20 = (char *)(uVar6 + 0x1883e);
    *(undefined2 *)(in_A0 + -0x1044) = *(undefined2 *)pcVar20;
    *pcVar20 = *pcVar20 + -1;
    *(byte *)unaff_A3 = (byte)unaff_D7 | *(byte *)unaff_A3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x38:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
    goto code_r0x00025886;
  case 0x3a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3f:
  case 0x56:
  case 0xbe:
  case 0xcb:
  case 0xe1:
  case 0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
  case 0x44:
  case 0x48:
  case 0x8a:
  case 0xa4:
  case 0xfa:
    _DAT_ffffe026 = _DAT_ffffe0a2;
    _camera_y = _DAT_ffffe090;
    puStack_4 = (ushort *)0x194ce;
    sub_07ebe();
    uVar9 = 0xe;
    if (DAT_fffffa1c != '\0') {
      uVar9 = 0xd;
    }
    *(undefined1 *)unaff_A6 = uVar9;
    *(undefined2 *)(unaff_A6 + 4) = *(undefined2 *)(extraout_A1_00 + 2);
    return;
  case 0x41:
  case 0x65:
  case 0x8b:
  case 0xa5:
  case 0xd7:
  case 0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x42:
  case 0x8c:
  case 0xa6:
  case 0xd2:
  case 0xd8:
  case 0xfc:
    if (uVar8 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x43:
    *(short *)in_A0 = *(short *)in_A0 + -3;
  case 0xce:
    *(char *)unaff_A6 = (char)(in_stack_00000000 >> 0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x46:
  case 0x4a:
  case 0x70:
  case 0xca:
    *(short *)(unaff_A6 + -0x1816) = *(short *)(unaff_A6 + -0x1816) - (short)unaff_D7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
  case 0x6f:
    DAT_fffffa50 = 0;
    halt_baddata();
  case 0x4b:
    piVar1 = (int *)(uVar6 + 0x1881b + sVar12 * 4);
    *piVar1 = *piVar1 + -4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
  case 0x5a:
  case 0x5d:
  case 0x60:
  case 0x72:
  case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
  case 0x73:
    goto code_r0x00028758;
  case 0x4f:
  case 0x74:
  case 0xeb:
    unaff_A3 = (uint *)((int)unaff_A3 + -2);
    *(ushort *)unaff_A3 = *(ushort *)unaff_A3 | 0x10f0;
code_r0x00025886:
    *(byte *)(unaff_A3 + 0xafd) = *(byte *)(unaff_A3 + 0xafd) & 0x2b;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
  case 0x75:
  case 0xe9:
    *(ushort *)(in_A0 + 0x15f6) = uVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x51:
  case 0x58:
  case 0xea:
  case 0xf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x52:
  case 0x77:
  case 0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x53:
  case 0x78:
  case 0xd1:
  case 0xed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x54:
  case 0x79:
  case 0xee:
    sRam524e2df5 = (short)unaff_D5 + sRam524e2df5;
    *(undefined2 *)unaff_A6 = *(undefined2 *)((int)unaff_A4 + -2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x55:
  case 0x7a:
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x57:
  case 0x7d:
    *(byte *)unaff_A2 = *(byte *)unaff_A2 | 10;
    break;
  case 0x59:
code_r0x0001885a:
    unaff_A6 = (uint *)0xfffffc49;
    _DAT_00c00004 = 0x4aaa0003;
    goto sub_18898;
  case 0x5b:
  case 0x61:
  case 0x5e:
  case 99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x62:
    puStack_4 = (ushort *)0x2087c;
    func_0x000208fa();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 100:
    if (in_D1 <= uVar6) {
      uVar15 = in_D1;
    }
    uVar5 = 0xfffc0000;
    if (((int)uVar15 < -0x40000) || (uVar5 = 0x40000, 0x40000 < (int)uVar15)) {
      uVar15 = uVar5;
    }
    *(uint *)(uVar6 + 0x18856) = uVar15;
    return;
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x68:
    uVar15 = (unaff_D5 & 0xffff) * (unaff_D4 & 0xffff);
    unaff_A2[0x138d] = uVar11 | unaff_A2[0x138d];
    *(int *)unaff_A2 = *(int *)unaff_A2 + 8;
    *unaff_A6 = uVar15;
    if (uVar15 == 0) {
      unaff_A4[-1] = unaff_A4[-1] ^ 0xffffffbe;
      *(byte *)puVar19 = *(byte *)puVar19 | '\x01' << (unaff_D6 & 7);
      puVar24 = (ushort *)((int)unaff_A6 + (uVar6 + 0x18841) * 2 + 0x34);
      *puVar24 = uVar10 | *puVar24;
      *unaff_A3 = in_stack_00000000;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bcdAdjust((char)unaff_D2 + (char)unaff_D3 + (uVar17 < *(ushort *)((int)unaff_A6 + -0x5c33)));
    *(char *)unaff_A2 = (char)unaff_D3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x69:
    *(char *)unaff_A4 = (char)unaff_D6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6b:
    do {
      puStack_4 = puVar24;
      puVar19 = (uint *)((int)in_A0 + (int)(short)((short)uVar15 * 0x100));
      uVar15 = unaff_D7 & 0xffff;
      do {
        sVar12 = 3;
        puVar21 = puVar19;
        do {
          puVar19 = puVar21 + 1;
          puVar25 = unaff_A6 + 1;
          *unaff_A6 = *puVar21;
          sVar12 = sVar12 + -1;
          puVar21 = puVar19;
          unaff_A6 = puVar25;
        } while (sVar12 != -1);
        unaff_A6 = (uint *)((int)puVar25 + (int)(short)in_D1);
        uVar8 = (short)uVar15 - 1;
        uVar15 = (uint)uVar8;
      } while (uVar8 != 0xffff);
      unaff_A5 = unaff_A5 + 4;
      while( true ) {
        uVar15 = (uint)*puStack_4;
        puVar24 = puStack_4 + 1;
        unaff_A6 = unaff_A5;
        if (-1 < (short)*puStack_4) break;
        unaff_A4 = (uint *)((int)unaff_A4 + (int)(short)puStack_4[1]);
        uVar7 = (short)unaff_D2 + 0x12;
        unaff_D2 = (uint)uVar7;
        uVar8 = puStack_4[2];
        unaff_D7 = (uint)uVar8;
        if ((short)uVar8 < 0) {
          return;
        }
        *(ushort *)(uVar6 + 0x18886 + (int)(short)uVar7) = uVar8;
        *(short *)(sub_1888a + (int)(short)uVar7 + uVar6) = *(short *)(sub_1886a + uVar6 + 4) + -1;
        puVar24 = puStack_4 + 5;
        *(undefined4 *)(uVar6 + 0x1888c + (int)(short)uVar7) = *(undefined4 *)(puStack_4 + 3);
        puStack_4 = puStack_4 + 6;
        *(ushort *)(uVar6 + 0x18888 + (int)(short)uVar7) = *puVar24;
        if (*(short *)(uVar6 + 0x18882) == 2) {
          sVar12 = 5;
          do {
            sVar13 = 4;
            do {
              iVar28 = (short)(*puStack_4 << 8) + 0xff8000;
              sVar16 = 0xf;
              puStack_4 = puStack_4 + 1;
              do {
                sub_1048c(iVar28);
                sVar16 = sVar16 + -1;
              } while (sVar16 != -1);
              sVar13 = sVar13 + -1;
            } while (sVar13 != -1);
            sVar12 = sVar12 + -1;
          } while (sVar12 != -1);
          return;
        }
        in_A0 = (uint *)0xff8000;
        in_D1 = 0x140;
        unaff_A5 = unaff_A4;
        if (_fase == 7) {
          in_D1 = 0x130;
        }
      }
    } while( true );
  case 0x6c:
  case 0xdd:
    sub_1885a = sub_1885a | 0x2a;
    DAT_fffffa50 = 0;
    halt_baddata();
  case 0x6d:
  case 0xe4:
  case 0xe8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6e:
  case 200:
  case 0xd0:
  case 0xd6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7f:
  case 0x99:
    goto code_r0x0001d270;
  case 0x80:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x82:
  case 0x9c:
    *(undefined1 *)unaff_A6 = *(undefined1 *)unaff_A3;
    register0x0000003c = (BADSPACEBASE *)&puStack_4;
    puStack_4 = (ushort *)((int)puStack_4 - uVar6);
  case 0x85:
  case 0x9f:
  case 0x88:
  case 0xa2:
code_r0x00028488:
    unaff_D7 = unaff_D7 & 0xffffff00;
    piVar26 = (int *)((int)register0x0000003c + -4);
    piVar27 = (int *)((int)register0x0000003c + -4);
    register0x0000003c = (BADSPACEBASE *)((int)register0x0000003c + -4);
    *piVar27 = *piVar26 - uVar6;
code_r0x00028490:
    puRam00003927 = puVar19;
    *(uint *)((int)register0x0000003c + -4) = uVar6 ^ *(uint *)((int)register0x0000003c + -4);
    puRam00003921 = puVar19;
    if (puVar19 != (uint *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((int)((uint)(byte)(bRamffffe639 | (byte)in_D1) << 0x18) < 0) {
      *in_A0 = *in_A0 - unaff_D4;
      *(ushort *)unaff_A6 =
           (ushort)CONCAT31((int3)(unaff_D7 >> 8),(char)unaff_D7 << 7) & *(ushort *)unaff_A6;
      *(int *)((int)unaff_A6 + 2) = *(int *)((int)unaff_A6 + 2) + 5;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x83:
    goto code_r0x0001e99e;
  case 0x86:
    goto code_r0x0001e998;
  case 0x89:
    *(undefined4 *)((int)in_A0 + -0x2221) = *(undefined4 *)(&stack0x0000005b + unaff_D4);
code_r0x0001e998:
    *(char *)in_A0 = *(char *)in_A0 - (char)unaff_D6;
    *unaff_A3 = *unaff_A4;
code_r0x0001e99e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8e:
  case 0x92:
  case 0xa9:
  case 0xad:
    *(byte *)unaff_A2 = *(byte *)unaff_A2 ^ '\x01' << (bVar14 >> 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8f:
  case 0xaa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x90:
  case 0x94:
  case 0xab:
  case 0xaf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x91:
    *unaff_A4 = *(uint *)((int)unaff_A5 + -0x75f9);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x95:
    _DAT_fffff4fa = unaff_D7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
    *(undefined1 *)unaff_A6 = *(undefined1 *)unaff_A3;
    goto code_r0x00028488;
  case 0x98:
    DAT_fffffa50 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9a:
code_r0x00028758:
    if ((short)uVar8 < 0) {
      *(char *)unaff_A3 = *(char *)unaff_A3 - (char)unaff_D5;
      unaff_A4[-1] = *(uint *)((int)unaff_A2 + 0x10d9);
      *(char *)((int)unaff_A2 + -1) = (char)puVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa7:
  case 0xdf:
  case 0xe5:
    pcVar20 = (char *)((int)unaff_A2 + -1);
    *pcVar20 = *pcVar20 + *(char *)((int)unaff_A6 + -1) + CARRY2(uVar7,uVar7);
    bcdAdjust(*pcVar20);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa8:
    *(byte *)unaff_A4 = bVar14 + *(char *)unaff_A4;
    if ((short)uVar17 < 0 || *(short *)(uint)unaff_A2[-1] < (short)uVar17) {
      __m68k_trap(6);
    }
    *(ushort *)(unaff_A3 + -0x1926) = uVar11;
    *(ushort *)((int)in_A0 + -1) = uVar10 >> (in_D1 & 0x3f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xac:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb2:
    goto code_r0x00028490;
  case 0xb3:
    *(short *)(*(int *)((int)unaff_A4 + unaff_D5) + 0x5275) = (short)unaff_D5;
    uVar15 = unaff_D2 & 0x3f;
    if (!(bool)((uVar15 != 0) * ((uVar11 >> uVar15 - 1 & 1) != 0)) && (short)uVar11 >> uVar15 != 0)
    {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb6:
  case 0xb7:
  case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xba:
    *(uint *)(*(int *)((int)unaff_A6 * 2) + -0x43e8) = unaff_D3;
    if (sVar12 < 0 || *(short *)(uint)*(ushort *)((int)in_A0 + -2) < sVar12) {
      __m68k_trap(6);
    }
    if (!SBORROW4(uVar6,*in_A0)) {
      pcVar20 = (char *)((int)unaff_A5 + -1);
      *pcVar20 = (*pcVar20 - *(char *)(uVar6 + 0x1883f)) - (uVar6 < *in_A0);
      cVar2 = bcdAdjust(*pcVar20);
      *pcVar20 = cVar2;
      *(byte *)unaff_A2 = *(byte *)unaff_A2 | 3;
      *(byte *)unaff_A3 = *(byte *)unaff_A3 | 0x25;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc0:
  case 0xc3:
    *(byte *)unaff_A5 = *(byte *)unaff_A5 ^ 0x10;
    *(byte *)unaff_A5 = *(byte *)unaff_A5 ^ 0x10;
    goto code_r0x0001ca8e;
  case 0xc1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc2:
    *(undefined1 *)unaff_A6 = *(undefined1 *)((int)unaff_A3 + -1);
    halt_baddata();
  case 0xc4:
    *(char *)(unaff_A4 + 0x101) = (char)(uVar8 >> 8);
    *(char *)((int)unaff_A4 + 0x406) = (char)uVar8;
    uVar8 = uVar8 & 0xf0f0 | ((uVar11 & 0xf0) << 4 | uVar11 & 0xf) + 0x8182 & 0xf0f0 |
            ((uVar11 & 0xf0) << 4 | uVar11 & 0xf) + 0x306;
    uVar6 = (uint)uVar8;
    *(byte *)(unaff_A2 + 0xe4) = *(byte *)(unaff_A2 + 0xe4) & ~('\x01' << (uVar8 & 7));
    *(undefined1 *)((int)in_A0 + 0x306) = 0;
    *(undefined1 *)(in_A0 + 0xc2) = 0;
    *(char *)((int)in_A0 + 0x30a) = (char)(uVar8 >> 8);
    *(char *)(in_A0 + 0xc3) = (char)uVar8;
    *(uint *)(unaff_A2 + -2) = uVar6 | *(uint *)(unaff_A2 + -2);
    uVar15 = (int)uVar6 / (int)(short)uVar8;
    *(byte *)((int)in_A0 + -1) =
         *(byte *)((int)in_A0 + -1) |
         '\x01' << ((int)((int)uVar6 % (int)(short)uVar8 << 0x10 | uVar15 & 0xffff) /
                    (int)(short)uVar15 & 7U);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 199:
    *(char *)((int)unaff_A3 + -1) = (byte)unaff_D7 + *(char *)((int)unaff_A3 + -1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
    in_A0 = (uint *)((int)in_A0 + -1);
    *(byte *)in_A0 = *(byte *)in_A0 | 0x5b;
    *puVar19 = *unaff_A4;
    *(short *)puVar19 = -*(short *)puVar19;
code_r0x0001d270:
    *(short *)((int)in_A0 + -0x847) = (short)&stack0x00000000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd5:
    *(byte *)(uVar6 + 0x1883f) = *(byte *)(uVar6 + 0x1883f) ^ '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd9:
    *(byte *)((int)unaff_A6 + -1) = *(byte *)((int)unaff_A6 + -1) & 0x10;
    halt_baddata();
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdc:
    *(ushort *)(sub_1885a + uVar6 + 4) = uVar8;
    _camera_x = uVar8;
    _DAT_ffffe01a = uVar8;
    _DAT_ffffe01e = uVar8;
    *(short *)puVar19 = *(short *)puVar19 + 1;
    DAT_ffffe0a6 = 1;
    return;
  case 0xde:
    cVar2 = bcdAdjust(-CARRY2(uVar7,uVar7) - *(char *)((int)unaff_A2 + 3));
    *(char *)((int)unaff_A2 + 3) = cVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe7:
code_r0x0001ca8e:
    *(undefined1 *)(uVar6 + 0x1883f) = *(undefined1 *)in_A0;
    *(byte *)unaff_A5 = *(byte *)unaff_A5 ^ 0x10;
    *(undefined1 *)(uVar6 + 0x1883e) = *(undefined1 *)in_A0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf2:
    uVar15 = unaff_A4[-0x17c0];
    unaff_A4[-0x17c0] = uVar15 - unaff_D3;
    *(byte *)((int)unaff_A4 + -1) = (byte)in_D1 ^ *(byte *)((int)unaff_A4 + -1);
    *(uint *)(unaff_A2 + -2) =
         *(int *)((int)unaff_A4 + -5) + *(int *)(unaff_A2 + -2) + (uint)(uVar15 < unaff_D3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf6:
  case 0xff:
    *(ushort **)(uVar6 + 0x18872 + (short)uVar17 * 4) = puStack_4;
    bRamffff8c71 = ~bRamffff8c71;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf9:
    sRamf97f86df = sRamf97f86df >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfe:
    DAT_fffffa50 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  unaff_A6 = (uint *)0xfffffc4d;
  _DAT_00c00004 = 0x4baa0003;
sub_18898:
  puStack_4 = (ushort *)0x188a4;
  sub_188a8();
  puStack_4 = (ushort *)0x188a6;
  sub_188a8();
  bVar14 = *(byte *)unaff_A6;
  *extraout_A1 = (bVar14 >> 4) + 0x47db;
  *extraout_A1 = (bVar14 & 0xf) + 0x47db;
  return;
}

/* 0x1884A  */
void sub_1884a(void)

{
  ushort uVar1;
  short *extraout_A1;
  
  _DAT_00c00004 = 0x4baa0003;
  sub_188a8();
  sub_188a8();
  uVar1 = (ushort)bRamfffffc4d;
  *extraout_A1 = (bRamfffffc4d >> 4) + 0x47db;
  *extraout_A1 = (uVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x1885A  */
void sub_1885a(void)

{
  ushort uVar1;
  short *extraout_A1;
  
  _DAT_00c00004 = 0x4aaa0003;
  sub_188a8();
  sub_188a8();
  uVar1 = (ushort)bRamfffffc49;
  *extraout_A1 = (bRamfffffc49 >> 4) + 0x47db;
  *extraout_A1 = (uVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x1886A  */
void sub_1886a(void)

{
  ushort uVar1;
  short *extraout_A1;
  
  _DAT_00c00004 = 0x482a0003;
  sub_188a8();
  sub_188a8();
  uVar1 = (ushort)DAT_fffffc45;
  *extraout_A1 = (DAT_fffffc45 >> 4) + 0x47db;
  *extraout_A1 = (uVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x1887A  */
void sub_1887a(void)

{
  ushort uVar1;
  short *extraout_A1;
  
  _DAT_00c00004 = 0x472a0003;
  sub_188a8();
  sub_188a8();
  uVar1 = (ushort)bRamfffffc41;
  *extraout_A1 = (bRamfffffc41 >> 4) + 0x47db;
  *extraout_A1 = (uVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x1888A  */
void sub_1888a(void)

{
  ushort uVar1;
  short *extraout_A1;
  
  _DAT_00c00004 = 0x462a0003;
  sub_188a8();
  sub_188a8();
  uVar1 = (ushort)bRamfffffc3d;
  *extraout_A1 = (bRamfffffc3d >> 4) + 0x47db;
  *extraout_A1 = (uVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x18898  */
void sub_18898(void)

{
  byte bVar1;
  short *extraout_A1;
  byte *unaff_A6;
  
  sub_188a8();
  sub_188a8();
  bVar1 = *unaff_A6;
  *extraout_A1 = (bVar1 >> 4) + 0x47db;
  *extraout_A1 = (bVar1 & 0xff0f) + 0x47db;
  return;
}

/* 0x188A8  */
void sub_188a8(void)

{
  byte bVar1;
  short unaff_D6w;
  short *in_A1;
  byte *unaff_A6;
  
  bVar1 = *unaff_A6;
  *in_A1 = unaff_D6w + (ushort)(bVar1 >> 4);
  *in_A1 = unaff_D6w + (bVar1 & 0xff0f);
  return;
}

/* 0x188BE  */
/* falhou: 
Low-level Error: Assignment to constant at r0x000206f8 */

/* 0x188F2  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x188F8  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x188FE  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x18906  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x1893A  */
/* WARNING: Removing unreachable block (ram,0x000189b2) */
void sub_1893a(void)

{
  sub_18970();
  sub_189a4();
  sub_189a4();
  sub_189a4();
  if (_fase != 7) {
    return;
  }
  _DAT_00ff6020 = 0x6c0;
  _DAT_00ff6070 = 0x6c1;
  cRamffffff0b = cRamffffff0b + cRamfffffc4b;
  bcdAdjust(cRamffffff0b);
  cRamffffff0a = cRamffffff0a + cRamfffffc4a;
  bcdAdjust(cRamffffff0a);
  cRamffffff09 = cRamffffff09 + cRamfffffc49;
  bcdAdjust(cRamffffff09);
  return;
}

/* 0x1893C  */
/* WARNING: Removing unreachable block (ram,0x000189b2) */
void sub_1893c(void)

{
  sub_189a4();
  sub_189a4();
  sub_189a4();
  if (_fase != 7) {
    return;
  }
  _DAT_00ff6020 = 0x6c0;
  _DAT_00ff6070 = 0x6c1;
  cRamffffff0b = cRamffffff0b + cRamfffffc4b;
  bcdAdjust(cRamffffff0b);
  cRamffffff0a = cRamffffff0a + cRamfffffc4a;
  bcdAdjust(cRamffffff0a);
  cRamffffff09 = cRamffffff09 + cRamfffffc49;
  bcdAdjust(cRamffffff09);
  return;
}

/* 0x18970  */
/* WARNING: Removing unreachable block (ram,0x000189b2) */
void sub_18970(void)

{
  sub_189a4();
  sub_189a4();
  sub_189a4();
  if (_fase != 7) {
    return;
  }
  _DAT_00ff6054 = 0x6c0;
  _DAT_00ff60a4 = 0x6c1;
  cRamffffff13 = cRamffffff13 + cRamfffffc4f;
  bcdAdjust(cRamffffff13);
  cRamffffff12 = cRamffffff12 + cRamfffffc4e;
  bcdAdjust(cRamffffff12);
  cRamffffff11 = cRamffffff11 + cRamfffffc4d;
  bcdAdjust(cRamffffff11);
  return;
}

/* 0x189A4  */
/* WARNING: Removing unreachable block (ram,0x000189b2) */

void sub_189a4(void)

{
  int unaff_A4;
  int unaff_A5;
  char *pcVar1;
  
  pcVar1 = (char *)(unaff_A4 + -1);
  *pcVar1 = *pcVar1 + *(char *)(unaff_A5 + -1);
  bcdAdjust(*pcVar1);
  pcVar1 = (char *)(unaff_A4 + -2);
  *pcVar1 = *pcVar1 + *(char *)(unaff_A5 + -2);
  bcdAdjust(*pcVar1);
  pcVar1 = (char *)(unaff_A4 + -3);
  *pcVar1 = *pcVar1 + *(char *)(unaff_A5 + -3);
  bcdAdjust(*pcVar1);
  return;
}

/* 0x189BC  */
/* WARNING: Removing unreachable block (ram,0x000189ce) */

void sub_189bc(void)

{
  sub_189d6();
  sub_189d6();
  return;
}

/* 0x189D6  */
void sub_189d6(void)

{
  char *in_A0;
  int extraout_A0;
  
  if (*in_A0 != '\0') {
    _fase = 0xfe;
    sub_05218();
    _fase = 7;
    *(undefined2 *)(extraout_A0 + 0x54) = 0;
  }
  return;
}

/* 0x18A02  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x18A22  */
void sub_18a22(void)

{
  uint uVar1;
  short sVar2;
  
  uVar1 = 2;
  sVar2 = 3;
  do {
    if ((char)uVar1 != '\0') {
      mapa_escreve_cru(uVar1,((ushort)uVar1 & 0xff) << 2);
    }
    uVar1 = uVar1 << 0x18 | uVar1 >> 8;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x18A2A  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00018bb2) overlaps instruction at (ram,0x00018bb0)
    */
/* WARNING: Removing unreachable block (ram,0x00028aa0) */
/* WARNING: Removing unreachable block (ram,0x00027434) */
/* WARNING: Removing unreachable block (ram,0x0001f002) */
/* WARNING: Removing unreachable block (ram,0x0001c2de) */
/* WARNING: Removing unreachable block (ram,0x000272eb) */
/* WARNING: Removing unreachable block (ram,0x00028a57) */
/* WARNING: Removing unreachable block (ram,0x0001bcbc) */
/* WARNING: Removing unreachable block (ram,0x0001f0e0) */
/* WARNING: Removing unreachable block (ram,0x0001f0e8) */
/* WARNING: Removing unreachable block (ram,0x0001f0ea) */
/* WARNING: Removing unreachable block (ram,0x0001f10b) */
byte * sub_18a2a(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  byte bVar5;
  ushort uVar8;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar9;
  byte *extraout_D1;
  uint extraout_D1_00;
  byte *unaff_D2;
  ushort uVar11;
  undefined4 uVar10;
  uint unaff_D3;
  undefined3 uVar12;
  uint unaff_D4;
  uint unaff_D5;
  byte bVar13;
  uint unaff_D7;
  ushort uVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  uint *extraout_A0;
  char *pcVar19;
  int extraout_A0_00;
  ushort *extraout_A1;
  ushort *extraout_A1_00;
  ushort *extraout_A1_01;
  ushort *extraout_A1_02;
  ushort *extraout_A1_03;
  ushort *extraout_A1_04;
  int extraout_A1_05;
  int extraout_A1_06;
  uint extraout_A1_07;
  int extraout_A1_08;
  ushort *extraout_A1_09;
  ushort *extraout_A1_10;
  int extraout_A1_11;
  int extraout_A1_12;
  ushort *puVar20;
  char *extraout_A1_13;
  int *piVar21;
  uint *unaff_A2;
  uint *puVar22;
  undefined4 *puVar23;
  short *psVar24;
  short *psVar25;
  uint *puVar26;
  uint *unaff_A3;
  ushort *puVar27;
  ushort *puVar28;
  undefined4 *puVar29;
  short *psVar30;
  uint *puVar31;
  ushort *unaff_A5;
  ushort *unaff_A6;
  undefined1 uVar33;
  byte *pbVar32;
  bool bVar34;
  bool bVar35;
  uint *puVar36;
  undefined4 in_stack_00000000;
  int in_stack_8a05198b;
  char cStack_1b19;
  ushort auStack_48 [20];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  byte bVar18;
  
  sVar15 = 2;
  uStack_4 = (code *)0x18a32;
  pbVar6 = (byte *)sub_18a52();
  if (_fase != 7) {
    return pbVar6;
  }
  uStack_4 = (code *)0x18a3c;
  sub_18a50();
  iVar1 = iRamf5273ea4;
  uVar8 = (ushort)jogadores_ativos;
  bVar34 = CARRY2(uVar8,uVar8);
  uVar8 = *(ushort *)((short)(uVar8 * 2) + 0x18a80);
  pbVar7 = (byte *)(uint)uVar8;
  puVar31 = (uint *)(pbVar7 + 0x18a82);
  uVar14 = (ushort)unaff_D7;
  uVar11 = (ushort)unaff_D2;
  bVar9 = (byte)unaff_D4;
  sVar17 = (short)unaff_D4;
  bVar13 = (byte)unaff_D5;
  uVar33 = SUB41(unaff_A6,0);
  bVar18 = (byte)unaff_D7;
  pbVar6 = pbVar7;
  pbVar32 = extraout_D1;
  puVar26 = extraout_A0;
  puVar20 = extraout_A1;
  puVar22 = unaff_A2;
  puVar36 = (uint *)register0x0000003c;
  switch(jogadores_ativos) {
  case 0:
    *(byte *)((int)unaff_A3 + -1) = (byte)uVar8 & *(byte *)((int)unaff_A3 + -1);
    sVar15 = (short)uVar14 >> (uVar8 & 0x3f);
    if (((short)uVar14 < 0 != sVar15 < 0) == sVar15 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (*(int *)((int)extraout_A1 + 0x861) < 1) {
      *(undefined4 *)(pbVar7 + 0x10fa3) = *(undefined4 *)(pbVar7 + 0x18a7e);
      *(uint *)((int)unaff_A6 - (int)pbVar7) = *extraout_A0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 1:
  case 0x1b:
    break;
  case 2:
  case 0x75:
  case 0x80:
  case 0xa3:
  case 0xab:
  case 0xb0:
  case 0x98:
  case 0xcd:
    goto code_r0x00018a50;
  case 3:
    uStack_4 = sub_18a8a;
    sub_18a90();
    break;
  case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 5:
  case 8:
    goto code_r0x0001d47c;
  case 6:
    goto code_r0x00028a70;
  case 7:
    goto code_r0x0001eb42;
  case 9:
    *(ushort *)unaff_A3 = *(ushort *)unaff_A3 - 7;
    unaff_A3 = (uint *)((int)unaff_A3 + 2);
code_r0x00028a70:
    *(undefined1 *)unaff_A6 = *(undefined1 *)unaff_A3;
  case 0x6b:
  case 0xa8:
code_r0x00028a72:
    *(byte *)(puVar20 + -0x2089) = (byte)unaff_D7 ^ *(byte *)(puVar20 + -0x2089);
    *(char *)extraout_A0 = (char)((uint)in_stack_00000000 >> 0x18);
code_r0x00028a82:
    *pbVar32 = (byte)pbVar32 | *pbVar32;
    pcVar19 = (char *)((int)unaff_A2 + sVar15 * 2 + 0x56);
    *pcVar19 = *pcVar19 - (byte)unaff_D3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
code_r0x0001eb42:
    *(undefined1 *)((int)unaff_A3 + 0x358b) =
         *(undefined1 *)(unaff_A5 + (int)((int)extraout_A0 + 3));
    pbVar6 = (byte *)((int)unaff_A2 + (int)extraout_A0 * 4 + 6);
    *pbVar6 = *pbVar6 ^ '\x01' << (unaff_D3 & 7);
    *(ushort *)unaff_A3 = (ushort)unaff_A5;
code_r0x0001eb52:
    *(undefined1 *)puVar31 = *(undefined1 *)((int)unaff_A3 + (int)extraout_A0 * 8 + 5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x2a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
  case 0x17:
  case 0x42:
  case 0x86:
  case 0xbb:
  case 0xd4:
  case 0xd7:
  case 0xd9:
  case 0xf2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
    goto code_r0x0001c6c2;
  case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x10:
  case 0x2d:
  case 0x54:
    *(ushort *)extraout_A0 = *(ushort *)extraout_A0 | 0x1700;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x11:
    while (uVar8 = (short)unaff_D7 - 1, unaff_D7 = (uint)uVar8, uVar8 != 0xffff) {
      unaff_D4 = 2;
      do {
        sVar15 = *(short *)unaff_A2;
        *(int *)((int)register0x0000003c + -4) = (int)unaff_A2 + 2;
        register0x0000003c = (BADSPACEBASE *)((int)register0x0000003c + -8);
        *(undefined1 **)register0x0000003c =
             (undefined1 *)((int)unaff_A3 + (int)(short)(sVar15 << 8));
code_r0x00019a9c:
        sVar15 = 0xf;
        do {
          *(undefined4 *)((int)register0x0000003c + -4) = 0x19aaa;
          pbVar7 = (byte *)sub_1048c();
          sVar15 = sVar15 + -1;
        } while (sVar15 != -1);
        unaff_A2 = *(uint **)((int)register0x0000003c + 4);
        register0x0000003c = (BADSPACEBASE *)((int)register0x0000003c + 8);
        uVar8 = (short)unaff_D4 - 1;
        unaff_D4 = (uint)uVar8;
      } while (uVar8 != 0xffff);
    }
    return pbVar7;
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
  case 0xd5:
    puVar26 = extraout_A0 + 1;
    *extraout_A0 = unaff_D5 ^ *extraout_A0;
  case 0x31:
    *(undefined2 *)(puVar26 + -1) = *(undefined2 *)((int)puVar26 + -2);
    *(char *)extraout_A1 = -(*(char *)extraout_A1 + bVar34);
    *(ushort *)((int)extraout_A1 + 1) = *(ushort *)((int)extraout_A1 + 1) | 0x7061;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
  case 0x66:
  case 0x6e:
  case 0x71:
  case 0xae:
  case 0xb3:
  case 0xf3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1a:
    goto code_r0x00018ac0;
  case 0x1c:
    puVar20 = (ushort *)&DAT_00c00000;
    sVar15 = 0x7db;
    uVar8 = (ushort)jogadores_ativos;
    bVar34 = CARRY2(uVar8,uVar8);
    uVar8 = *(ushort *)((short)(uVar8 * 2) + 0x18ab4);
    pbVar6 = (byte *)(uint)uVar8;
    bVar35 = false;
    unaff_A2 = (uint *)(pbVar6 + 0x18ab4);
    bVar5 = (byte)(uVar8 >> 8);
    uVar12 = (undefined3)(unaff_D4 >> 8);
    puVar26 = unaff_A2;
    switch(jogadores_ativos) {
    case 0:
      goto sub_18af2;
    case 3:
      uStack_4 = (code *)0x18af6;
      sub_18abc();
      puVar20 = extraout_A1_00;
    case 2:
sub_18ac8:
      unaff_A2 = (uint *)0xffffff11;
      pbVar6 = (byte *)0x50be0003;
      break;
    case 4:
    case 10:
      do {
        uVar2 = unaff_D4 & 0x40000000;
        unaff_D4 = unaff_D4 ^ 0x40000000;
      } while (uVar2 != 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 6:
    case 0xc:
      goto code_r0x0001aaf0;
    case 7:
      *(int *)(pbVar7 + 0x18a7e) = iRamf5273ea4;
      if (iVar1 != 0) {
        *(undefined2 *)((int)unaff_A6 + 0x5185) = *(undefined2 *)unaff_A2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 8:
    case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 9:
      invalidateCacheLines(1,extraout_A0);
      halt_baddata();
    case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd:
      uRam00bffffc = *extraout_A0;
      if ((*(byte *)((int)(extraout_A0 + 1) * 4 + 0xbfff8e) & (byte)unaff_D3) == 0) {
        pcVar19 = (char *)((int)unaff_A3 + -1);
        *pcVar19 = *pcVar19 - bVar9;
        cVar3 = *(char *)((int)extraout_A0 + 3);
        *(undefined2 *)pcVar19 =
             *(undefined2 *)
              ((int)unaff_A6 +
              (short)CONCAT31((int3)(unaff_D7 >> 8),bVar18 << ((uint)unaff_D2 & 0x3f)) * 8 + -0x77);
        *(uint *)((int)extraout_A0 + 3) = *unaff_A2;
        pbVar6 = (byte *)((int)extraout_A0 + CONCAT31(uVar12,cVar3 + bVar9) + -0x38);
        *pbVar6 = *pbVar6 & 0xfe;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf:
      uRam00bffffc = CONCAT31(uRam00bffffc._0_3_,(char)uVar8);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10:
      do {
code_r0x00018b94:
        while( true ) {
code_r0x00018b96:
          *(ushort **)((int)register0x0000003c + -4) = unaff_A6;
          puVar36 = (uint *)((int)register0x0000003c + -8);
          *puVar36 = unaff_D7;
          *(undefined4 *)((int)register0x0000003c + -0xc) = 0x18ba6;
          mapa_calcula_endereco();
code_r0x00018ba6:
          puVar36[-1] = 0x18baa;
          pbVar6 = (byte *)mapa_monta_coluna();
          unaff_D7 = *puVar36;
          unaff_A6 = (ushort *)puVar36[1];
          register0x0000003c = (BADSPACEBASE *)(puVar36 + 2);
          puVar20 = extraout_A1_01;
          do {
            unaff_A6 = unaff_A6 + 9;
            sVar15 = (short)unaff_D7 + -1;
            unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),sVar15);
            if (sVar15 == -1) goto code_r0x00018bb6;
LAB_00018b4a:
            uVar8 = unaff_A6[6] ^ unaff_A6[5];
            pbVar6 = (byte *)(uVar8 & 0xfffffff0);
          } while ((uVar8 & 0xfff0) == 0);
          if (unaff_A6[5] <= unaff_A6[6]) break;
code_r0x00018b82:
        }
code_r0x00018b60:
      } while( true );
    case 0x11:
    case 0x6f:
    case 0xa4:
      *(byte *)puVar31 = *(byte *)puVar31 | 0x40;
    case 1:
      unaff_A2 = (uint *)0xffffff09;
code_r0x00018ac0:
      pbVar6 = (byte *)0x508a0003;
code_r0x00018ac6:
      break;
    case 0x12:
      *(char *)unaff_A6 = cStack_1b19;
      if (cStack_1b19 != '\0') {
        invalidateCacheLines(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x13:
    case 0x3a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x14:
      uStack_4 = (code *)0x19ae6;
      sub_19af4();
      puStack_c = &camera_B;
      uStack_8 = 0xff2000;
      uStack_4 = (code *)0xffffeb20;
      if (sRamffffe142 != 2) {
        uVar10 = CONCAT22((short)((uint)unaff_D2 >> 0x10),uRamffffe144);
        puStack_10 = &camera_B;
        uStack_14 = _DAT_ffffe10e;
        do {
          unaff_D3 = CONCAT22((short)(unaff_D3 >> 0x10),*(undefined2 *)(puStack_10 + 0x46));
          psVar30 = (short *)uStack_4;
          do {
            uStack_20 = 0x19b2a;
            uStack_1c = uVar10;
            uStack_18 = unaff_D3;
            uStack_4 = (code *)psVar30;
            mapa_calcula_endereco();
            *psVar30 = (short)uVar10;
            iVar1 = *(int *)(extraout_A1_11 + 0x32);
            sVar15 = 0x1f;
            psVar30[1] = 0x1f;
            puVar20 = unaff_A5;
            do {
              unaff_A5 = (ushort *)((int)puVar20 + 1);
              bVar9 = *(byte *)puVar20;
              *(undefined4 *)(psVar30 + 2) = *(undefined4 *)(iVar1 + (short)((ushort)bVar9 << 3));
              *(undefined4 *)(psVar30 + 0x42) =
                   *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar9 << 3));
              sVar15 = sVar15 + -1;
              puVar20 = unaff_A5;
              psVar30 = psVar30 + 2;
            } while (sVar15 != -1);
            uStack_20 = 0x19b58;
            pbVar6 = (byte *)scroll_envia();
            *(short *)(puStack_c + 0xe) = *(short *)(puStack_c + 0xe) + 0x10;
            sVar15 = (short)uStack_18 + -1;
            unaff_D3 = CONCAT22((short)(uStack_18 >> 0x10),sVar15);
            uVar10 = uStack_1c;
            psVar30 = (short *)uStack_4;
          } while (sVar15 != -1);
          puStack_10 = puStack_10 + 0x12;
          sVar15 = (short)uStack_1c + -1;
          uVar10 = CONCAT22((short)((uint)uStack_1c >> 0x10),sVar15);
        } while (sVar15 != -1);
        *(undefined4 *)(puStack_c + 0xe) = uStack_14;
        return pbVar6;
      }
      sVar15 = 0xf;
      uStack_14._0_2_ = 0;
      puStack_10 = (undefined1 *)_DAT_ffffe10e;
      psVar30 = (short *)uStack_4;
      do {
        uStack_18 = 0x19b96;
        uStack_4 = (code *)psVar30;
        uStack_14._2_2_ = sVar15;
        mapa_calcula_endereco();
        *psVar30 = sVar15;
        iVar1 = *(int *)(extraout_A1_12 + 0x32);
        sVar15 = 0x1f;
        psVar30[1] = 0x1f;
        puVar20 = unaff_A5;
        do {
          unaff_A5 = (ushort *)((int)puVar20 + 1);
          bVar9 = *(byte *)puVar20;
          *(undefined4 *)(psVar30 + 2) = *(undefined4 *)(iVar1 + (short)((ushort)bVar9 << 3));
          *(undefined4 *)(psVar30 + 0x42) =
               *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar9 << 3));
          sVar15 = sVar15 + -1;
          puVar20 = unaff_A5;
          psVar30 = psVar30 + 2;
        } while (sVar15 != -1);
        uStack_18 = 0x19bc4;
        pbVar6 = (byte *)scroll_envia();
        *(short *)(puStack_c + 0xe) = *(short *)(puStack_c + 0xe) + 0x10;
        sVar15 = uStack_14._2_2_ + -1;
        psVar30 = (short *)uStack_4;
      } while (sVar15 != -1);
      *(undefined1 **)(puStack_c + 0xe) = puStack_10;
      return pbVar6;
    case 0x15:
      *(byte *)unaff_A3 = *(byte *)unaff_A3 | '\x01' << ((uint)unaff_D2 & 7);
      *(ushort *)((int)unaff_A3 + -2) = *(ushort *)((int)unaff_A3 + -2) + 0xcc0c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x17:
      goto code_r0x00025afa;
    case 0x18:
      bcdAdjust((bVar9 + 0x25) - bVar34);
      *(short *)(*puVar31 + (short)uVar8 * 4 + -0x74f9c574) = (short)unaff_A2;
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
      bRam00021ed8 = pbVar7[0x18a81];
      pbVar6[0x18ab3] = (byte)uRam00bffffc;
      *(undefined2 *)((int)extraout_A0 + 0x4ae) =
           *(undefined2 *)
            ((int)extraout_A0 + (short)((uint)unaff_D2 / (unaff_D4 & 0xffff)) * 4 + -0x12);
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
      uRam00005dd8 = *(ushort *)((int)unaff_A3 + -2);
      *(undefined2 *)extraout_A0 = uStack_4._2_2_;
      if (((uint)uStack_4 & 0x67f90000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x21:
      halt_baddata();
    case 0x22:
    case 0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x23:
      *(int *)((int)unaff_A3 * 2 + 0x54) = *(int *)(unaff_A6 + -2);
      halt_baddata();
    default:
      *extraout_A0 = *unaff_A2;
      *(byte *)((int)extraout_A0 + -1) = *(byte *)((int)extraout_A0 + -1) ^ 0x8a;
      unaff_D4 = (uint)(byte)(*(byte *)((int)extraout_A0 + -0x5e17) + bVar9);
      if (CARRY1(*(byte *)((int)extraout_A0 + -0x5e17),bVar9)) {
        uRamb870a246 = *(undefined1 *)puVar31;
        *(undefined4 *)((int)extraout_A0 + -5) = 0xc00000;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(ushort *)((int)unaff_A3 + -2) = *(ushort *)((int)unaff_A3 + -2) - 4;
      goto code_r0x0001d97c;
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
      pbVar7[0x18a81] = bVar9;
      goto code_r0x0001d4ba;
    case 0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2d:
      uStack_4 = (code *)0x1ebe2;
      func_0x0001ec3e();
      *puVar31 = extraout_D1_00 & *puVar31;
      *(byte *)unaff_A5 = *(byte *)unaff_A5 & ~('\x01' << (unaff_D4 & 7));
      uVar10 = *(undefined4 *)((int)unaff_A5 + -3);
      *(ushort *)((int)unaff_A5 + -5) = uVar14 ^ *(ushort *)((int)unaff_A5 + -5);
      *extraout_A1_13 = *extraout_A1_13 + -0x25;
      *(byte *)(extraout_A0_00 + -1) =
           pbVar6[(short)((short)&stack0x00000000 - (short)uVar10) * 4 + 0x18a73];
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x31:
      *extraout_A0 = *extraout_A0 | 0x33690000;
      *puVar31 = *puVar31 | 0xc780006;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x34:
      goto code_r0x0001aaf0;
    case 0x36:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x38:
      *(char *)((int)unaff_A5 + -1) = -(-1 < (short)uVar8);
      unaff_A6[-1] = uVar8 ^ unaff_A6[-1];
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
      *(char *)((int)unaff_A3 + -0xef3) = (char)(unaff_D7 >> 8);
      *(byte *)((int)unaff_A3 + -0xef1) = bVar18;
      *(char *)((int)unaff_A6 + -0x5f5b) = -(uVar8 != 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x42:
      uVar2 = (int)pbVar6 / (int)(short)*unaff_A6;
      *puVar31 = ((int)pbVar6 % (int)(short)*unaff_A6 << 0x10 | uVar2 & 0xffff) & *puVar31;
      puVar20 = (ushort *)((int)auStack_48 + (int)(short)&stack0x00000000);
      uVar8 = (ushort)uVar2 & *puVar20;
      *puVar20 = uVar8;
      cRam00005e98 = -((int)((uint)uVar8 << 0x10) < 0);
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
      uStack_4 = (code *)0x18b00;
      camera_estado_A();
    case 0xed:
code_r0x00018b0a:
      uStack_4 = (code *)0x18b10;
      sub_18b3c();
code_r0x00018b14:
      uStack_4 = (code *)0x18b18;
      camera_estado_B();
      uStack_4 = (code *)0x18b28;
      sub_18b3c();
      _DAT_ffffe00a = 0;
      _DAT_ffffe016 = 0;
      _DAT_ffffe10a = 0;
      _DAT_ffffe116 = 0;
      return (byte *)0x0;
    case 0x4a:
    case 0x84:
      goto code_r0x0001c8d2;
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
      _DAT_00c00000 = CONCAT13(DAT_00c00000 | '\x01' << (unaff_D7 & 7),DAT_00c00000_1);
      (&stack0x00000077)[(short)uVar8 * 4] = *(undefined1 *)unaff_A5;
      uVar2 = *(uint *)(pbVar6 + 0x18b1b + (int)unaff_A6);
      *extraout_A0 = uVar2;
      *(char *)(iRamffffd333 + -0x6d19e2cd) = -(uVar2 == 0);
      puVar26 = (uint *)((int)unaff_A2 - (int)*(short *)((int)unaff_A3 + -0x694b));
      *unaff_A6 = *unaff_A6 - 0x7db;
      *puVar26 = (uint)pbVar6 & *puVar26;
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
      *(byte *)extraout_A0 = bVar18;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x52:
      *puRam00000000 = in_stack_00000000;
      halt_baddata();
    case 0x53:
    case 0x90:
      *extraout_A0 = unaff_D3 | *extraout_A0;
      *(undefined4 *)((int)unaff_A3 + -0x61c6) = *(undefined4 *)(pbVar6 + 0x173b3);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x55:
      goto code_r0x0001efca;
    case 0x58:
    case 0x9e:
      goto code_r0x00018ef4;
    case 0x59:
    case 0x9f:
      goto code_r0x00018b14;
    case 0x5b:
    case 0x66:
    case 0x89:
    case 0x91:
    case 0x96:
      goto code_r0x00018ac2;
    case 0x5d:
    case 0x68:
    case 0x86:
      *(ushort *)((int)extraout_A0 + -2) = *(ushort *)((int)extraout_A0 + -2) | 0x322e;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x5e:
    case 0x69:
      *(byte *)unaff_A5 = *(byte *)unaff_A5 | '\x01' << ((uint)unaff_D2 & 7);
      *(ushort *)(unaff_A3 + -0x1931) = *(ushort *)(unaff_A3 + -0x1931) << 1;
      halt_baddata();
    case 0x5f:
    case 0x6a:
      bVar9 = bcdAdjust(((char)uVar8 + '%') - bVar34);
      uVar8 = CONCAT11(bVar5,bVar9);
      *(byte *)(unaff_A6 + -0x3f5a) = bVar9 | *(byte *)(unaff_A6 + -0x3f5a);
      *(byte *)((int)unaff_A6 + 0x605) = bVar9 | *(byte *)((int)unaff_A6 + 0x605);
      pbVar6 = (byte *)((int)extraout_A0 + -1);
      *pbVar6 = *pbVar6 ^ '\x01' << (bVar9 & 7);
      *(byte *)((int)unaff_A3 + 0x1c9) = *(byte *)((int)unaff_A3 + 0x1c9) & ~('\x01' << (bVar9 & 7))
      ;
      *(ushort *)unaff_A2 = uVar8 | *(ushort *)unaff_A2;
      puVar20 = *(ushort **)(int)(short)pbVar6;
      *puVar20 = uVar8 | *puVar20;
      puVar26 = (uint *)((short)pbVar6 + 0x1fcc6);
      *puVar26 = (uint)uVar8 | *puVar26;
      pbVar7[0x18a81] = pbVar7[0x18a81] | '\x01' << (bVar9 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 99:
      goto LAB_000190f4;
    case 100:
      *(char *)(unaff_A6 + 0x182) = *(char *)(unaff_A6 + 0x182) + -0x46;
      goto code_r0x00018c5a;
    case 0x6b:
    case 0xa0:
      uVar8 = unaff_A6[-1];
      unaff_A6[-1] = uVar8 << 1 | uVar8 >> 0xf;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6d:
    case 0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6e:
    case 0xa3:
      goto code_r0x0001c2e6;
    case 0x70:
    case 0xa5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x71:
    case 0xa6:
      *(short *)((int)unaff_A6 + -0x4e67) = (short)((uint)in_stack_00000000 >> 0x10);
      *(undefined1 *)extraout_A0 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x72:
    case 0xa7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x73:
    case 0xa8:
      uRam00bffffc = CONCAT31(uRam00bffffc._0_3_,*(undefined1 *)unaff_A3);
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
      *(undefined2 *)puVar31 = 0;
      unaff_A6 = puVar20 + 0x23;
      unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),puVar20[0x22]);
      do {
        if (*(char *)(puVar20 + 0x59) != '\0') {
          return pbVar6;
        }
        uVar8 = unaff_A6[8] ^ unaff_A6[7];
        pbVar6 = (byte *)(uVar8 & 0xfffffff0);
        if ((uVar8 & 0xfff0) != 0) {
          bVar35 = unaff_A6[8] < unaff_A6[7];
code_r0x00018bd8:
          if (!bVar35) {
code_r0x00018be2:
          }
          *(ushort **)((int)register0x0000003c + -4) = unaff_A6;
          puVar36 = (uint *)((int)register0x0000003c + -8);
          *puVar36 = unaff_D7;
          *(undefined4 *)((int)register0x0000003c + -0xc) = 0x18c10;
          mapa_calcula_endereco();
code_r0x00018c10:
          puVar36[-1] = 0x18c14;
          pbVar6 = (byte *)mapa_monta_linha();
          unaff_D7 = *puVar36;
          unaff_A6 = (ushort *)puVar36[1];
          register0x0000003c = (BADSPACEBASE *)(puVar36 + 2);
          puVar20 = extraout_A1_02;
        }
        unaff_A6 = unaff_A6 + 9;
        sVar15 = (short)unaff_D7 + -1;
        unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),sVar15);
      } while (sVar15 != -1);
      return pbVar6;
    case 0x78:
      while (uVar8 = (short)unaff_D2 - 1, unaff_D2 = (byte *)(uint)uVar8, uVar8 != 0xffff) {
        sVar15 = (ushort)*(byte *)unaff_A5 << 3;
        pbVar6 = (byte *)((uint)*(byte *)unaff_A5 << 3);
        puVar26 = puVar31 + 1;
        *puVar31 = *(uint *)((int)unaff_A6 + (int)sVar15);
        puVar31 = puVar31 + 2;
        *puVar26 = *(uint *)((int)unaff_A6 + sVar15 + 4);
        unaff_A5 = (ushort *)((int)(short)extraout_D1 + (int)unaff_A5);
      }
      return pbVar6;
    case 0x7a:
      if (DAT_fffffa1d != '\0') {
        uStack_4 = (code *)0x19454;
        pbVar6 = (byte *)sub_18e3c();
        puVar20 = extraout_A1_10;
      }
      if (0x2ff < puVar20[1]) {
        pbVar6 = (byte *)0x300;
        puVar20[1] = 0x300;
        puVar20[0xd] = 0x300;
        puVar20[0xf] = 0x300;
        _DAT_ffffe01a = 0x300;
        _DAT_ffffe01e = 0x300;
        _camera_x = 0x300;
        *puVar20 = *puVar20 + 1;
        DAT_ffffe0a6 = 1;
      }
      return pbVar6;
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
      pbVar7[0x18a81] = bVar9;
      pbVar6[(short)uVar11 + 0x18a63] =
           *(byte *)(*(int *)((int)unaff_A2 + sVar17 + 0x3735) + -0x69e819d);
      *(undefined2 *)(pbVar6 + 0x160c7) = uStack_4._2_2_;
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
    case 0x8b:
    case 0x9b:
    case 0xb8:
      goto code_r0x00018ac4;
    case 0x8f:
      *(char *)((int)unaff_A5 + -1) = (char)extraout_A0;
      *unaff_A3 = *unaff_A3 & 0xc17a707c;
      bRame1f8279f = bRame1f8279f & ~('\x01' << (unaff_D3 & 7));
      _DAT_00c00000 = CONCAT13(DAT_00c00000 | '\x01' << ((uint)extraout_D1 & 7),DAT_00c00000_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x92:
      bVar9 = (byte)unaff_D2 ^ *(byte *)(unaff_D3 + 0x1ef48);
      *(byte *)(unaff_D3 + 0x1ef48) = bVar9;
      saveFPUStateFrame(extraout_A0[-1]);
      unaff_A2 = (uint *)(pbVar6 + 0x18ab3);
      *(char *)unaff_A2 = -((int)((uint)bVar9 << 0x18) < 0);
      goto code_r0x0001efca;
    case 0x97:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x9d:
      goto code_r0x00018bb4;
    case 0xad:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xaf:
      pbVar6[0x18ab3] = pbVar6[0x18ab3] | 0xba;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb5:
      unaff_D7 = (uint)(bVar18 & 0xde);
                    /* WARNING: Bad instruction - Truncating control flow here */
      uRam000071ba = unaff_D5 ^ uRam000071ba;
      pbVar32 = (byte *)CONCAT22((short)((uint)extraout_D1 >> 0x10),(short)extraout_D1 >> 7);
code_r0x00028a60:
      uRam00bffffa = *(undefined2 *)(*(int *)((int)unaff_A3 + -0x2b4a8ccd) + -0x288290ef);
      puVar20 = (ushort *)0xbffffa;
      goto code_r0x00028a70;
    case 0xb7:
      sVar15 = (short)CONCAT31(uVar12,bVar9 << 1 | bVar9 >> 7);
      if (sVar15 < 0 || *(short *)(uint)*unaff_A5 < sVar15) {
        __m68k_trap(6);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbb:
      puVar26 = (uint *)(pbVar6 + 0x18ab6);
      *(ushort *)unaff_A2 = uVar8;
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
      goto code_r0x00018b12;
    case 0xc4:
      unaff_A6 = (ushort *)0xc00046;
      unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),uRam00c00044);
      goto LAB_00018b4a;
    case 0xc5:
    case 0xc6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 199:
      goto code_r0x00018be2;
    case 200:
      pbVar7[0x18c6e] = pbVar7[0x18c6e] | '\x01' << (uVar8 & 7);
      uStack_4 = (code *)0x18c4e;
      cena_avanca();
      uStack_4 = (code *)0x18c52;
      sub_192a4();
      uStack_4 = (code *)0x18c56;
      sub_19282();
      uStack_4 = (code *)0x18c5a;
      sub_18f5c();
      puVar20 = extraout_A1_03;
code_r0x00018c5a:
      if (DAT_fffffa56 != '\0') {
        puVar20[5] = 0xfffc;
        puVar20[6] = 0;
      }
      uStack_4 = (code *)0x18c6c;
      sub_19074();
      unaff_A2 = (uint *)0xff5000;
      pbVar6 = (byte *)(int)(short)extraout_A1_04[1];
      unaff_D7 = (uint)extraout_A1_04[0x22];
      unaff_A3 = (uint *)(extraout_A1_04 + 0x23);
      puVar20 = extraout_A1_04;
LAB_000190f4:
      do {
        while( true ) {
          sVar16 = (short)unaff_D7;
          sVar15 = *(ushort *)unaff_A3 * 2 + 1;
          sVar17 = (short)pbVar6;
          unaff_A3 = (uint *)((int)unaff_A3 + 6);
          if (_fase == 4) break;
LAB_0001910c:
          *(ushort *)((int)unaff_A3 + 6) = *(ushort *)(unaff_A3 + 1);
          uVar8 = (ushort)(((int)sVar17 * (int)(short)*(ushort *)unaff_A3) /
                          (int)(short)(ushort)*unaff_A3);
          *(ushort *)(unaff_A3 + 1) = uVar8;
          puVar27 = (ushort *)((int)unaff_A3 + 10);
          *(ushort *)(unaff_A3 + 2) = puVar20[7];
          unaff_A3 = unaff_A3 + 3;
          *puVar27 = puVar20[9];
          puVar26 = unaff_A2;
          do {
            unaff_A2 = (uint *)((int)puVar26 + 2);
            *(ushort *)puVar26 = -uVar8;
            sVar15 = sVar15 + -1;
            puVar26 = unaff_A2;
          } while (sVar15 != -1);
          unaff_D7 = (uint)(ushort)(sVar16 - 1U);
          if ((ushort)(sVar16 - 1U) == 0xffff) {
            if (_fase != 2) {
              return pbVar6;
            }
            puVar27 = (ushort *)0xff5000;
            puVar28 = (ushort *)0xff5a00;
            if (puVar20 != (ushort *)&camera_A) {
              puVar27 = (ushort *)0xff5400;
              puVar28 = (ushort *)0xff5800;
            }
            if (_camera_y != 0) {
              puVar28 = puVar28 + -3;
            }
            sVar15 = 0x1f;
            do {
              uVar8 = *puVar27;
              *puVar28 = uVar8;
              puVar28[1] = uVar8;
              puVar28[2] = uVar8;
              puVar28[3] = uVar8;
              puVar28[4] = uVar8;
              puVar28[5] = uVar8;
              puVar20 = puVar28 + 7;
              puVar28[6] = uVar8;
              puVar28 = puVar28 + 8;
              *puVar20 = uVar8;
              sVar15 = sVar15 + -1;
              puVar27 = puVar27 + 1;
            } while (sVar15 != -1);
            return (byte *)(uint)uVar8;
          }
        }
        bVar34 = puVar20 == (ushort *)&camera_B;
        pbVar32 = pbVar6;
code_r0x0001910a:
        sVar16 = (short)unaff_D7;
        sVar17 = (short)pbVar32;
        if (!bVar34) goto LAB_0001910c;
        sVar4 = _camera_x - _DAT_ffffe006;
        pbVar6 = (byte *)(int)sVar4;
        sVar17 = *(short *)((short)(sVar16 * 2) + 0x19196);
        puVar26 = unaff_A3 + 1;
        *(ushort *)((int)unaff_A3 + 6) = *(ushort *)puVar26;
        sVar17 = (short)(((int)(short)(sVar4 + sVar17) * (int)(short)*(ushort *)unaff_A3) /
                        (int)(short)(ushort)*unaff_A3);
        *(ushort *)puVar26 = sVar17 + *(ushort *)puVar26;
        puVar27 = (ushort *)((int)unaff_A3 + 10);
        *(ushort *)(unaff_A3 + 2) = puVar20[7];
        unaff_A3 = unaff_A3 + 3;
        *puVar27 = puVar20[9];
        puVar26 = unaff_A2;
        do {
          unaff_A2 = (uint *)((int)puVar26 + 2);
          *(short *)puVar26 = *(short *)puVar26 - sVar17;
          sVar15 = sVar15 + -1;
          puVar26 = unaff_A2;
        } while (sVar15 != -1);
        unaff_D7 = (uint)(ushort)(sVar16 - 1U);
        if ((ushort)(sVar16 - 1U) == 0xffff) {
          *(int *)(puVar20 + 0x57) = *(int *)(puVar20 + 0x55) + *(int *)(puVar20 + 0x57);
          cVar3 = *(char *)(puVar20 + 0x54) + -1;
          *(char *)(puVar20 + 0x54) = cVar3;
          if (cVar3 == '\0') {
            *(undefined1 *)(puVar20 + 0x54) = *(undefined1 *)((int)puVar20 + 0xa9);
            *(int *)(puVar20 + 0x55) = -*(int *)(puVar20 + 0x55);
          }
          _DAT_ffffe012 = (int)_camera_y;
          _camera_y = *(byte **)(puVar20 + 0x57) + (int)_camera_y;
          return *(byte **)(puVar20 + 0x57);
        }
      } while( true );
    case 0xc9:
    case 0xca:
      *(byte *)extraout_A0 = *(byte *)extraout_A0 | '\x01' << (*(byte *)(extraout_A0 + 0x13b0) & 7);
      uStack_4 = (code *)0x18caa;
      pbVar6 = (byte *)sub_190aa();
      *(undefined2 *)(extraout_A1_06 + 0x50) = *(undefined2 *)(extraout_A1_06 + 2);
      *(undefined2 *)(extraout_A1_06 + 0x52) = *(undefined2 *)(extraout_A1_06 + 6);
      *(undefined2 *)(extraout_A1_06 + 0x54) = *(undefined2 *)(extraout_A1_06 + 0xe);
      *(undefined2 *)(extraout_A1_06 + 0x56) = *(undefined2 *)(extraout_A1_06 + 0x12);
      return pbVar6;
    case 0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xce:
      bVar34 = true;
      pbVar6 = (byte *)((uint)bVar5 << 8);
      pbVar32 = extraout_D1;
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
      pbVar6[0x18ab3] = pbVar7[0x18a81] + pbVar6[0x18ab3] + bVar34;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xdb:
      DAT_fffffa5a = 1;
      return (byte *)(uVar8 | 0x54);
    case 0xdc:
      *(undefined1 *)(puRam00000000 + (short)extraout_A0) = 0;
      invalidateCacheLines(2,unaff_A2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe3:
      pbRam00c0000e = pbVar6 + (int)pbRam00c0000e;
      if (((int)pbRam00c0000e <= (int)extraout_D1) || ((int)unaff_D2 <= (int)pbRam00c0000e)) {
        pbRam00c0000e = pbRam00c00012;
      }
      _DAT_00c00000 = _DAT_00c00000 & 0xffff3fff;
      _DAT_00c00004 = (byte *)((uint)_DAT_00c00004 & 0xffff3fff);
      return pbVar6;
    case 0xe5:
      *(ushort *)puVar31 = *(ushort *)puVar31 | 0x3369;
      *(byte *)unaff_A2 = *(byte *)unaff_A2 | 0x56;
      goto code_r0x00018d8e;
    case 0xe7:
      *(short *)puVar31 = *(short *)puVar31 + -0x4cdf;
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
      halt_baddata();
    case 0xf0:
      goto code_r0x00018ce8;
    case 0xf2:
      uStack_4 = (code *)0x18d52;
      pbVar6 = (byte *)sub_19074();
      *(undefined2 *)(extraout_A1_08 + 0x50) = *(undefined2 *)(extraout_A1_08 + 2);
      *(undefined2 *)(extraout_A1_08 + 0x52) = *(undefined2 *)(extraout_A1_08 + 6);
      if (DAT_fffffa1d != '\0') {
        return pbVar6;
      }
      uVar8 = *(short *)(extraout_A1_08 + 0x8c) - 0x200;
      if (uVar8 < *(ushort *)(extraout_A1_08 + 2)) {
        return (byte *)(uint)uVar8;
      }
code_r0x00018ce8:
      uStack_4 = (code *)0x18cee;
      sub_07ebe();
      register0x0000003c = (BADSPACEBASE *)&uStack_4;
      uStack_4 = (code *)extraout_A1_07;
code_r0x00018cf4:
      *(undefined4 *)((int)register0x0000003c + -4) = 0x18cfc;
      sVar15 = sub_103d0();
      *(undefined1 *)unaff_A6 = 5;
      unaff_A6[10] = 0x40;
      unaff_A6[0xc] = 0xa8;
      if (_fase == 3) {
        unaff_A6[10] = 0x20;
      }
      DAT_fffffa1d = 1;
      pbVar6 = (byte *)(uint)(ushort)(sVar15 - 0x140);
      if (_fase == 6) {
        unaff_A6[0xc] = (0x500 - _DAT_ffffe190) + unaff_A6[0xc];
        pbVar6 = (byte *)0xffffffc0;
      }
      unaff_A6[8] = (ushort)pbVar6;
      return pbVar6;
    case 0xf4:
      uStack_4 = (code *)0x18d7e;
      pbRam00c00016 = pbVar6;
      sub_19074();
      uStack_4 = (code *)0x18d82;
      pbVar6 = (byte *)sub_194e4();
      extraout_A1_09[0x28] = extraout_A1_09[1];
      extraout_A1_09[0x29] = extraout_A1_09[3];
      puVar20 = extraout_A1_09;
code_r0x00018d8e:
      puVar20[0x2a] = puVar20[7];
      puVar20[0x2b] = puVar20[9];
      if ((*(char *)(puVar20 + 0x53) != '\0') &&
         (*(undefined4 *)(puVar20 + 0x11) = *(undefined4 *)(puVar20 + 7), puVar20[7] < 8)) {
        *(undefined1 *)(puVar20 + 0x53) = 0;
        puVar20[0x11] = 0;
        puVar20[0x12] = 0;
        puVar20[7] = 0;
        puVar20[8] = 0;
        _camera_A = 3;
      }
      return pbVar6;
    case 0xf6:
      pbVar32 = (byte *)((int)unaff_A6 + -1);
      *pbVar32 = *pbVar32 | 0x69;
      *puVar31 = *puVar31 | 0x4eb9;
      pbVar6 = (byte *)0xe;
      if (DAT_fffffa1c != '\0') {
        pbVar6 = (byte *)0xd;
      }
      *pbVar32 = (byte)pbVar6;
      *(undefined2 *)((int)unaff_A6 + 0xf) = DAT_00c00000_1._1_2_;
      return pbVar6;
    case 0xf8:
      if (DAT_fffffa61 == '\0') {
        return (byte *)(uint)CONCAT11(bVar5,DAT_fffffa61);
      }
      uVar8 = CONCAT11(bVar5,DAT_fffffa61 + -1);
      goto code_r0x00018e8c;
    case 0xfa:
      uVar8 = (ushort)DAT_fffffa63;
      goto sub_18ebc;
    }
    unaff_D7 = 2;
    _DAT_00c00004 = pbVar6;
    do {
      puVar22 = (uint *)((int)unaff_A2 + 1);
      pbVar32 = (byte *)(uint)*(byte *)unaff_A2;
      uVar8 = (ushort)*(byte *)unaff_A2;
code_r0x00018ae0:
      uVar8 = uVar8 >> 4;
      unaff_A2 = puVar22;
code_r0x00018ae2:
      pbVar6 = (byte *)(uint)(ushort)(sVar15 + uVar8);
      *puVar20 = sVar15 + uVar8;
      *puVar20 = sVar15 + ((ushort)pbVar32 & 0xff0f);
      uVar8 = (short)unaff_D7 - 1;
      unaff_D7 = (uint)uVar8;
    } while (uVar8 != 0xffff);
sub_18af2:
    return pbVar6;
  case 0x1d:
code_r0x00018ac2:
code_r0x00018ac4:
    goto sub_18ac8;
  case 0x1e:
  case 0x24:
    uRamffff9ff1 = ~uRamffff9ff1;
    *(int *)unaff_A6 = *(int *)unaff_A6 + -8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x20:
  case 0x26:
    goto code_r0x0001aabe;
  case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
  case 0x28:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x23:
    halt_baddata();
  case 0x25:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x29:
    pbVar6 = (byte *)((int)extraout_A0 + (short)uVar8 + -0x38);
    *pbVar6 = pbVar7[0x18a81] & bVar9 ^ *pbVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2b:
  case 0x89:
  case 0xbe:
    break;
  case 0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
    goto code_r0x00019a9c;
  case 0x2f:
    *(byte *)((int)extraout_A1 + -1) =
         *(byte *)((int)extraout_A1 + -1) & ~('\x01' << (unaff_D3 & 7));
    *(short *)unaff_A2 = *(short *)unaff_A2 + -4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x36:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x37:
  case 0x99:
  case 0xce:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x38:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
  case 0x5d:
  case 0xd0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3b:
    goto code_r0x0001eb52;
  case 0x3c:
  case 0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3d:
    *(char *)((int)unaff_A2 + -0x5047) = *(char *)((int)unaff_A2 + -0x5047) + -4;
    bRam0001f453 = bRam0001f453 | '\x01' << (unaff_D5 & 7);
    unaff_A6[0x27ed] = unaff_A6[0x27ed] | 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
    pbVar7[0x18a81] = pbVar7[0x18a81] ^ 9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3f:
    goto code_r0x00018ba6;
  case 0x40:
  case 0x4c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x41:
  case 0x4d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x43:
  case 0x4f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
  case 0x51:
code_r0x0001d47c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x46:
    *(char *)extraout_A1 = -(-1 < (short)uVar8);
    puVar26 = (uint *)((short)(ushort)unaff_A5 * 8 + -0x63a2);
    uVar2 = *puVar26;
    *puVar26 = (uint)(pbVar7 + uVar2);
    bcdAdjust(-CARRY4((uint)pbVar7,uVar2));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4b:
    extraout_A1[7] = uVar8 + extraout_A1[7];
    return pbVar7;
  case 0x4e:
code_r0x0001aabe:
code_r0x0001ab18:
    bRam000010d0 = bRam000010d0 | '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
    unaff_A6[-0x341c] = *(ushort *)unaff_A2;
    *(undefined1 *)((int)unaff_A2 + -0x137d) = *(undefined1 *)((int)extraout_A1 + 0x3a17);
    *(int *)(extraout_A1 + -2) = *(int *)(extraout_A1 + -2) + 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x52:
    pbVar7[0x1b01a] = (byte)unaff_D2 + pbVar7[0x1b01a];
    *(short *)(pbVar7 + 0x18556) = *(short *)(pbVar7 + 0x18556) + -5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x53:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x55:
  case 0x57:
  case 0x59:
  case 0x5b:
    puVar23 = (undefined4 *)((uint)unaff_A2 & 0xfffffff0);
    *puVar23 = uRam00cc3400;
    puVar23[1] = uRam00cc3404;
    puVar23[2] = uRam00cc3408;
    puVar23[3] = uRam00cc340c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x56:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5e:
  case 0x76:
  case 0x81:
  case 0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
    goto code_r0x00018b60;
  case 0x62:
  case 0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 99:
  case 0x9d:
    goto code_r0x00018ac6;
  case 100:
  case 0x9e:
    puVar20 = (ushort *)((int)extraout_A1 + -1);
    *(byte *)puVar20 = bVar13;
    *(undefined1 *)puVar31 = *(undefined1 *)puVar31;
    *(undefined1 *)unaff_A5 = *(undefined1 *)unaff_A5;
    puVar27 = unaff_A5 + 1;
    *(undefined1 *)((int)unaff_A5 + 1) = *(undefined1 *)((int)unaff_A5 + 1);
    unaff_A5 = (ushort *)((int)unaff_A5 + 3);
    *(undefined1 *)puVar27 = *(undefined1 *)puVar27;
code_r0x0001c8d2:
    *(undefined1 *)unaff_A5 = *(undefined1 *)unaff_A5;
    *(undefined1 *)((int)unaff_A5 + 1) = *(undefined1 *)((int)unaff_A5 + 1);
    *(undefined1 *)(unaff_A5 + 1) = *(undefined1 *)(unaff_A5 + 1);
    *(undefined1 *)((int)unaff_A5 + 3) = *(undefined1 *)((int)unaff_A5 + 3);
    *(undefined1 *)(unaff_A5 + 2) = *(undefined1 *)(unaff_A5 + 2);
    *(undefined1 *)((int)unaff_A5 + 5) = *(undefined1 *)((int)unaff_A5 + 5);
    pbVar6 = (byte *)((int)unaff_A5 + 7);
    *(undefined1 *)(unaff_A5 + 3) = *(undefined1 *)(unaff_A5 + 3);
    *(undefined1 *)unaff_A6 = *(undefined1 *)unaff_A6;
    *(undefined1 *)((int)unaff_A6 + 1) = *(undefined1 *)((int)unaff_A6 + 1);
    *(undefined1 *)(unaff_A6 + 1) = *(undefined1 *)(unaff_A6 + 1);
    *(undefined1 *)((int)unaff_A6 + 3) = *(undefined1 *)((int)unaff_A6 + 3);
    *(undefined1 *)(unaff_A6 + 2) = *(undefined1 *)(unaff_A6 + 2);
    *(undefined1 *)((int)unaff_A6 + 5) = *(undefined1 *)((int)unaff_A6 + 5);
    *(undefined1 *)(unaff_A6 + 3) = *(undefined1 *)(unaff_A6 + 3);
    *(undefined1 *)((int)unaff_A6 + 7) = *(undefined1 *)((int)unaff_A6 + 7);
    *(undefined1 *)(unaff_A6 + 4) = *(undefined1 *)(unaff_A6 + 4);
    *(undefined1 *)((int)unaff_A6 + 9) = *(undefined1 *)((int)unaff_A6 + 9);
    *(undefined1 *)((int)puVar20 + -1) = *(undefined1 *)extraout_A0;
    *pbVar6 = *pbVar6 ^ 0x10;
    *pbVar6 = *pbVar6 ^ 0x10;
    *(undefined1 *)(puVar20 + -1) = *(undefined1 *)extraout_A0;
    *pbVar6 = *pbVar6 ^ 0x10;
    *(undefined1 *)((int)puVar20 + -3) = *(undefined1 *)extraout_A0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x65:
  case 0x70:
  case 0x7b:
  case 0xa2:
  case 0xad:
  case 0xb2:
    *(byte *)(in_stack_8a05198b + 0x638) =
         *(byte *)(in_stack_8a05198b + 0x638) ^ '\x01' << (unaff_D3 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x67:
  case 0x74:
  case 0x7f:
  case 0xa4:
  case 0xaf:
  case 0xb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x68:
  case 0x7c:
    goto code_r0x00018a8e;
  case 0x69:
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6a:
  case 0xa7:
    return pbVar7;
  case 0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6d:
  case 0xaa:
    *(uint *)(unaff_A5 + -2) =
         *(int *)(unaff_A5 + -2) - ((uint)bVar34 + *(int *)((int)unaff_A3 + -6));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6f:
    pcVar19 = (char *)((int)unaff_A5 + -1);
    *pcVar19 = (*pcVar19 - *(char *)((int)unaff_A6 + -1)) - bVar34;
    cVar3 = bcdAdjust(*pcVar19);
    *pcVar19 = cVar3;
    *(ushort *)unaff_A3 = uVar8 & *(ushort *)unaff_A3;
    *(undefined2 *)pcVar19 = *(undefined2 *)(pbVar7 + 0x17aff);
    bRam00021039 = bVar13 ^ bRam00021039;
    *(byte *)(iRam4d6eb578 + 0x5bad) =
         bVar18 - (char)*(undefined2 *)(extraout_A0 + (int)unaff_A2 + 0x13) |
         *(byte *)(iRam4d6eb578 + 0x5bad);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x72:
  case 0xb8:
    DAT_fffffa5a = 1;
    return pbVar7;
  case 0x73:
  case 0xb9:
    goto code_r0x00018ae2;
  case 0x77:
  case 0x82:
  case 0xa0:
    goto code_r0x00018b14;
  case 0x78:
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
  case 0x84:
    *extraout_A0 = *extraout_A0 | 0xa000b6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7e:
                    /* WARNING: Could not recover jumptable at 0x00018c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pbVar6 = (byte *)(*(code *)(*(short *)((short)(*extraout_A1 * 2) + 0x18c34) + 0x18c34))();
    return pbVar6;
  case 0x85:
  case 0xba:
    *(byte **)(unaff_A6 + -0xf5e) = pbVar7 + *(int *)(unaff_A6 + -0xf5e);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x87:
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x88:
  case 0xbd:
    *(byte **)(extraout_A1 + -2) = pbVar7;
    *(byte *)unaff_A2 = *(byte *)unaff_A2 | 0x20;
    *(byte *)((int)unaff_A6 + -1) = *(byte *)((int)unaff_A6 + -1) | 0x2c;
    pbVar6 = (byte *)((int)unaff_A2 + (int)(short)(uVar8 | 0xe));
    *pbVar6 = *pbVar6 | 0x38;
code_r0x0001c2e6:
    unaff_A3[-1] = (uint)unaff_D2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8a:
  case 0xbf:
    *(undefined4 *)extraout_A1 = *(undefined4 *)((int)unaff_A2 + 0x102a);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8b:
  case 0xc0:
    *(char *)((int)unaff_A3 + 0x4f37) = (char)((uint)extraout_D1 >> 0x18);
    *(char *)((int)unaff_A3 + 0x4f39) = (char)((uint)extraout_D1 >> 0x10);
    *(char *)((int)unaff_A3 + 0x4f3b) = (char)((uint)extraout_D1 >> 8);
    *(char *)((int)unaff_A3 + 0x4f3d) = (char)extraout_D1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8c:
  case 0xc1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8d:
  case 0xc2:
    unaff_A2 = (uint *)((int)unaff_A2 + -1);
    *(undefined1 *)unaff_A2 = uVar33;
    *(undefined1 *)((int)extraout_A0 + -1) = *(undefined1 *)((int)extraout_A0 + -1);
code_r0x0001c6c2:
    *(undefined1 *)((int)unaff_A2 + -1) = uVar33;
    *(undefined1 *)((int)extraout_A1 + -1) = *(undefined1 *)((int)extraout_A1 + -1);
    *(undefined1 *)((int)unaff_A2 + -2) = uVar33;
    *(undefined1 *)((int)unaff_A2 + -3) = *(undefined1 *)((int)unaff_A2 + -3);
    *(undefined1 *)(unaff_A2 + -1) = uVar33;
    *(undefined1 *)((int)unaff_A3 + -1) = *(undefined1 *)((int)unaff_A3 + -1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8e:
  case 0xc3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8f:
  case 0xc4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x90:
  case 0xc5:
    puVar26 = (uint *)((int)unaff_A2 + unaff_D3 * 2 + 0x2e);
    *puVar26 = *puVar26 | 0x67027200;
    goto code_r0x00018b94;
  case 0x92:
    while (uVar8 = (short)pbVar32 - 1, pbVar32 = (byte *)(uint)uVar8, uVar8 != 0xffff) {
      sVar15 = (ushort)*(byte *)unaff_A5 << 3;
      pbVar7 = (byte *)((uint)*(byte *)unaff_A5 << 3);
      *unaff_A3 = *(uint *)((int)unaff_A6 + (int)sVar15);
      unaff_A3[0x20] = *(uint *)((int)unaff_A6 + sVar15 + 4);
      unaff_A3 = unaff_A3 + 1;
      unaff_A5 = (ushort *)((int)unaff_A5 + 1);
    }
    return pbVar7;
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x95:
  case 0xca:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x96:
  case 0xcb:
    pcVar19 = (char *)((int)extraout_A0 + -1);
    *pcVar19 = (*pcVar19 - *(char *)((int)extraout_A1 + -1)) - bVar34;
    cVar3 = bcdAdjust(*pcVar19);
    *pcVar19 = cVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
  case 0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9a:
    *(int *)(pbVar7 + 0x10f09) = *(int *)(pbVar7 + 0x10f09) + 1;
code_r0x00028a1c:
    *(char *)((int)extraout_A1 + -1) = *(char *)((int)extraout_A1 + -1) + -8;
    *unaff_A2 = (uint)unaff_D2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa5:
  case 0xb5:
  case 0xd2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa9:
    uRam000078cc = uVar11 | uRam000078cc;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xac:
    *(char *)((int)unaff_A6 + -1) = -(-1 < (short)uVar8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb7:
    goto code_r0x00018b82;
  case 199:
    pbVar6 = (byte *)0xe;
    if (DAT_fffffa1c != '\0') {
      pbVar6 = (byte *)0xd;
    }
    *(char *)unaff_A6 = (char)pbVar6;
    unaff_A6[8] = extraout_A1[1];
    return pbVar6;
  case 0xc9:
    _DAT_fffffb34 = _DAT_fffffb34 + -1;
    if (_DAT_fffffb34 == 0) {
      _DAT_fffffb34 = _DAT_fffffb32;
      _DAT_fffffc18 = -_DAT_fffffc18;
    }
    sVar15 = 0x1e;
    puVar23 = (undefined4 *)0xff5000;
    puVar29 = (undefined4 *)0xff5100;
    do {
      *puVar23 = *puVar29;
      sVar15 = sVar15 + -1;
      puVar23 = puVar23 + 1;
      puVar29 = puVar29 + 1;
    } while (sVar15 != -1);
    sVar15 = 0x1e;
    puVar23 = (undefined4 *)0xff5100;
    puVar29 = (undefined4 *)0xff5104;
    do {
      *puVar23 = *puVar29;
      sVar15 = sVar15 + -1;
      puVar23 = puVar23 + 1;
      puVar29 = puVar29 + 1;
    } while (sVar15 != -1);
    _DAT_00ff517c = _DAT_fffffc18 + _DAT_fffffc1c;
    sVar15 = -_camera_x >> 1;
    sVar17 = 0x61;
    psVar30 = (short *)0xff5800;
    _DAT_fffffc1c = _DAT_00ff517c;
    do {
      psVar24 = psVar30 + 1;
      *psVar30 = sVar15;
      sVar17 = sVar17 + -1;
      psVar30 = psVar24;
    } while (sVar17 != -1);
    psVar30 = (short *)0xff5000;
    sVar17 = 7;
    do {
      psVar25 = psVar24 + 1;
      *psVar24 = sVar15 + (-*psVar30 >> 1);
      psVar30 = psVar30 + 2;
      sVar17 = sVar17 + -1;
      psVar24 = psVar25;
    } while (sVar17 != -1);
    sVar17 = 0x17;
    do {
      *psVar25 = sVar15 - *psVar30;
      psVar30 = psVar30 + 2;
      sVar17 = sVar17 + -1;
      psVar25 = psVar25 + 1;
    } while (sVar17 != -1);
    sVar17 = 0xff;
    sVar15 = -_camera_x;
    psVar30 = (short *)0xff5a00;
    do {
      *psVar30 = sVar15;
      sVar17 = sVar17 + -1;
      psVar30 = psVar30 + 1;
    } while (sVar17 != -1);
    return pbVar7;
  case 0xcf:
    *(byte **)((int)extraout_A0 + (short)uVar11 * 4 + -3) = extraout_D1;
    uVar8 = unaff_A5[-0x31a7];
    unaff_A5[-0x31a7] = sVar17 + uVar8;
    if (!SCARRY2(sVar17,uVar8)) {
      iVar1 = *(int *)(extraout_A1 + -0x272);
      **(int **)(unaff_D7 * 8 + -0x42cf10ed) = iVar1;
      if (-1 < iVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto code_r0x00028a1c;
    }
    goto code_r0x00028a72;
  case 0xd1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
  case 0xdc:
code_r0x00018abe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdd:
    goto code_r0x00018ae0;
  case 0xde:
code_r0x00018b12:
    goto code_r0x00018b14;
  case 0xdf:
  case 0xe0:
    goto code_r0x00018b94;
  case 0xe1:
    *(byte *)unaff_A2 = *(byte *)unaff_A2 | 0xcf;
code_r0x00018bb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe2:
    goto code_r0x00018c10;
  case 0xe3:
  case 0xe4:
    *(short *)(pbVar7 + (int)unaff_A2 + -2) = *(short *)(pbVar7 + (int)unaff_A2 + -2) + -0x4eba;
    uStack_4 = (code *)0x18c78;
    sub_192a4();
    uStack_4 = (code *)0x18c7c;
    sub_19282();
    uStack_4 = (code *)0x18c80;
    sub_18f5c();
    uStack_4 = (code *)0x18c84;
    pbVar6 = (byte *)sub_19074();
    *(undefined2 *)(extraout_A1_05 + 0x50) = *(undefined2 *)(extraout_A1_05 + 2);
    *(undefined2 *)(extraout_A1_05 + 0x52) = *(undefined2 *)(extraout_A1_05 + 6);
    return pbVar6;
  case 0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xea:
  case 0xfb:
    *(byte *)((int)unaff_A6 + -1) = *(byte *)((int)unaff_A6 + -1) | 0x29;
    *(byte *)((int)unaff_A2 + -1) = *(byte *)((int)unaff_A2 + -1) | 0x69;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xec:
    *(ushort *)extraout_A0 = *(ushort *)extraout_A0 | 0x3369;
    goto code_r0x00018d8e;
  case 0xed:
code_r0x0001d4ba:
    *(undefined1 *)((int)unaff_A2 + (short)uVar11 + -0x51) =
         *(undefined1 *)(*(int *)((int)unaff_A2 + sVar17 + 0x3735) + -0x69e819d);
    *(undefined2 *)((int)unaff_A2 + -0x29ed) = uStack_4._2_2_;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xee:
    bVar9 = pbVar7[0x1c9f9];
    bVar13 = '\x01' << ((uint)unaff_D2 & 7);
    pbVar7[0x1c9f9] = bVar9 | bVar13;
    *(char *)unaff_A5 =
         -((bVar9 & bVar13) == 0 ||
          SCARRY2(uVar14,(short)unaff_D3) !=
          (int)((uint)(ushort)(uVar14 + (short)unaff_D3) << 0x10) < 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf1:
    *(byte *)(extraout_A1 + 1) =
         (byte)((int)unaff_D4 / (int)(short)*extraout_A1) & *(byte *)(extraout_A1 + 1);
    goto code_r0x00028a82;
  case 0xf5:
code_r0x00018e8c:
    uVar8 = uVar8 * 3 + 0xc;
sub_18ebc:
    puVar20 = (ushort *)(*(short *)((short)(uVar8 * 2) + 0x8672) + 0x8672);
    for (piVar21 = (int *)&plc_fila; *piVar21 != 0; piVar21 = (int *)((int)piVar21 + 6)) {
    }
    pbVar6 = (byte *)(uint)*puVar20;
    if (-1 < (short)*puVar20) {
      do {
        puVar27 = puVar20 + 1;
        puVar20 = puVar20 + 3;
        puVar28 = (ushort *)(piVar21 + 1);
        *piVar21 = *(int *)puVar27;
        piVar21 = (int *)((int)piVar21 + 6);
        *puVar28 = *puVar20;
        uVar8 = (short)pbVar6 - 1;
        pbVar6 = (byte *)(uint)uVar8;
      } while (uVar8 != 0xffff);
    }
    return pbVar6;
  case 0xf6:
code_r0x0001d97c:
    pbVar7[0x18a81] = (byte)unaff_D4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf7:
code_r0x00018ef4:
    uVar8 = *(ushort *)((short)uVar8 + 0x18f2c);
    puVar20[7] = uVar8 + puVar20[7];
    return (byte *)(uint)uVar8;
  case 0xf9:
    *(ushort *)extraout_A0 = *(ushort *)extraout_A0 | 0x3369;
    return pbVar7;
  case 0xfd:
    pbVar6 = extraout_D1;
    if ((*(int *)(extraout_A1 + 1) <= (int)extraout_D1) ||
       (pbVar6 = unaff_D2, (int)unaff_D2 <= *(int *)(extraout_A1 + 1))) {
      *(byte **)(extraout_A1 + 1) = pbVar6;
    }
    extraout_A1[1] = extraout_A1[1] & 0x3fff;
    extraout_A1[3] = extraout_A1[3] & 0x3fff;
    return pbVar7;
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x00018a8e:
code_r0x00018a50:
  sVar15 = 0;
  do {
    uStack_4 = (code *)0x18a64;
    pbVar6 = (byte *)sub_080e4();
    sVar15 = sVar15 + -1;
  } while (sVar15 != -1);
  return pbVar6;
code_r0x0001aaf0:
  goto code_r0x0001ab18;
code_r0x0001efca:
  *(byte *)unaff_A5 = bVar13 ^ *(byte *)unaff_A5;
  unaff_A2[-1] = unaff_D7 | unaff_A2[-1];
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x00025afa:
  *(ushort *)((int)puVar26 + (short)extraout_A0 + -0x53) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* 0x18A50  */
void sub_18a50(void)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    sub_080e4();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x18A52  */
void sub_18a52(void)

{
  short unaff_D6w;
  
  do {
    sub_080e4();
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}

/* 0x18A88  */
void sub_18a88(void)

{
  short sVar1;
  
  sub_18a90();
  sVar1 = 0;
  do {
    sub_080e4();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x18A8A  */
void sub_18a8a(void)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    sub_080e4();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x18A90  */
void sub_18a90(void)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    sub_080e4();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x18A96  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00018cea) overlaps instruction at (ram,0x00018ce8)
    */
/* WARNING: Removing unreachable block (ram,0x00028aa0) */
/* WARNING: Removing unreachable block (ram,0x00027434) */
/* WARNING: Removing unreachable block (ram,0x0001f002) */
/* WARNING: Removing unreachable block (ram,0x0001bcbc) */
/* WARNING: Removing unreachable block (ram,0x00028a57) */
byte * sub_18a96(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  byte bVar5;
  ushort uVar7;
  short sVar8;
  byte *pbVar6;
  byte bVar9;
  byte *in_D1;
  short sVar10;
  uint extraout_D1;
  uint unaff_D2;
  undefined4 uVar11;
  uint unaff_D3;
  undefined3 uVar12;
  uint unaff_D4;
  byte bVar13;
  uint unaff_D5;
  uint unaff_D7;
  byte bVar15;
  short sVar14;
  uint *in_A0;
  int extraout_A0;
  ushort *puVar16;
  ushort *extraout_A1;
  ushort *extraout_A1_00;
  ushort *extraout_A1_01;
  ushort *extraout_A1_02;
  ushort *extraout_A1_03;
  int extraout_A1_04;
  int extraout_A1_05;
  int extraout_A1_06;
  ushort *extraout_A1_07;
  int extraout_A1_08;
  int extraout_A1_09;
  char *extraout_A1_10;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
  uint *unaff_A3;
  ushort *puVar20;
  ushort *puVar21;
  short *psVar22;
  uint *unaff_A4;
  ushort *unaff_A5;
  ushort *unaff_A6;
  byte *pbVar23;
  bool bVar24;
  bool bVar25;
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
  
  uVar2 = uRamf5273ea4;
  puVar16 = (ushort *)&DAT_00c00000;
  sVar8 = 0x7db;
  uVar7 = (ushort)jogadores_ativos;
  bVar24 = CARRY2(uVar7,uVar7);
  uVar7 = *(ushort *)((short)(uVar7 * 2) + 0x18ab4);
  pbVar6 = (byte *)(uint)uVar7;
  bVar25 = false;
  puVar18 = (uint *)(pbVar6 + 0x18ab4);
  bVar15 = (byte)unaff_D7;
  bVar9 = (byte)uVar7;
  bVar5 = (byte)(uVar7 >> 8);
  bVar13 = (byte)unaff_D4;
  uVar12 = (undefined3)(unaff_D4 >> 8);
  puVar19 = puVar18;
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
    puVar16 = extraout_A1;
    break;
  case 4:
  case 10:
    do {
      uVar2 = unaff_D4 & 0x40000000;
      unaff_D4 = unaff_D4 ^ 0x40000000;
    } while (uVar2 != 0);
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
    if (uVar2 != 0) {
      *(undefined2 *)((int)unaff_A6 + 0x5185) = *(undefined2 *)puVar18;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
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
    uRam00bffffc = *in_A0;
    if ((*(byte *)((int)(in_A0 + 1) * 4 + 0xbfff8e) & (byte)unaff_D3) == 0) {
      pbVar6 = (byte *)((int)unaff_A3 + -1);
      *pbVar6 = *pbVar6 - bVar13;
      cVar3 = *(char *)((int)in_A0 + 3);
      *(undefined2 *)pbVar6 =
           *(undefined2 *)
            ((int)unaff_A6 +
            (short)CONCAT31((int3)(unaff_D7 >> 8),bVar15 << (unaff_D2 & 0x3f)) * 8 + -0x77);
      *(uint *)((int)in_A0 + 3) = *puVar18;
      pbVar6 = (byte *)((int)in_A0 + CONCAT31(uVar12,cVar3 + bVar13) + -0x38);
      *pbVar6 = *pbVar6 & 0xfe;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
    uRam00bffffc = CONCAT31(uRam00bffffc._0_3_,bVar9);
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
        pbVar6 = (byte *)mapa_monta_coluna();
        unaff_D7 = uStack_8;
        puVar16 = extraout_A1_00;
        do {
          uStack_4 = uStack_4 + 9;
          sVar8 = (short)unaff_D7 + -1;
          unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),sVar8);
          if (sVar8 == -1) goto code_r0x00018bb6;
LAB_00018b4a:
          uVar7 = uStack_4[6] ^ uStack_4[5];
          pbVar6 = (byte *)(uVar7 & 0xfffffff0);
        } while ((uVar7 & 0xfff0) == 0);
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
    if (bStack_1b19 != 0) {
      invalidateCacheLines(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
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
    if (sRamffffe142 != 2) {
      uVar11 = CONCAT22((short)(unaff_D2 >> 0x10),uRamffffe144);
      puStack_10 = &camera_B;
      uStack_14 = _DAT_ffffe10e;
      do {
        unaff_D3 = CONCAT22((short)(unaff_D3 >> 0x10),*(undefined2 *)(puStack_10 + 0x46));
        psVar22 = (short *)uStack_4;
        do {
          uStack_20 = 0x19b2a;
          uStack_1c = uVar11;
          uStack_18 = unaff_D3;
          uStack_4 = (ushort *)psVar22;
          mapa_calcula_endereco();
          *psVar22 = (short)uVar11;
          iVar1 = *(int *)(extraout_A1_08 + 0x32);
          sVar8 = 0x1f;
          psVar22[1] = 0x1f;
          puVar16 = unaff_A5;
          do {
            unaff_A5 = (ushort *)((int)puVar16 + 1);
            bVar9 = *(byte *)puVar16;
            *(undefined4 *)(psVar22 + 2) = *(undefined4 *)(iVar1 + (short)((ushort)bVar9 << 3));
            *(undefined4 *)(psVar22 + 0x42) =
                 *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar9 << 3));
            sVar8 = sVar8 + -1;
            puVar16 = unaff_A5;
            psVar22 = psVar22 + 2;
          } while (sVar8 != -1);
          uStack_20 = 0x19b58;
          pbVar6 = (byte *)scroll_envia();
          *(short *)(puStack_c + 0xe) = *(short *)(puStack_c + 0xe) + 0x10;
          sVar8 = (short)uStack_18 + -1;
          unaff_D3 = CONCAT22((short)(uStack_18 >> 0x10),sVar8);
          uVar11 = uStack_1c;
          psVar22 = (short *)uStack_4;
        } while (sVar8 != -1);
        puStack_10 = puStack_10 + 0x12;
        sVar8 = (short)uStack_1c + -1;
        uVar11 = CONCAT22((short)((uint)uStack_1c >> 0x10),sVar8);
      } while (sVar8 != -1);
      *(undefined4 *)(puStack_c + 0xe) = uStack_14;
      return pbVar6;
    }
    sVar8 = 0xf;
    uStack_14._0_2_ = 0;
    puStack_10 = (undefined1 *)_DAT_ffffe10e;
    psVar22 = (short *)uStack_4;
    do {
      uStack_18 = 0x19b96;
      uStack_4 = (ushort *)psVar22;
      uStack_14._2_2_ = sVar8;
      mapa_calcula_endereco();
      *psVar22 = sVar8;
      iVar1 = *(int *)(extraout_A1_09 + 0x32);
      sVar8 = 0x1f;
      psVar22[1] = 0x1f;
      puVar16 = unaff_A5;
      do {
        unaff_A5 = (ushort *)((int)puVar16 + 1);
        bVar9 = *(byte *)puVar16;
        *(undefined4 *)(psVar22 + 2) = *(undefined4 *)(iVar1 + (short)((ushort)bVar9 << 3));
        *(undefined4 *)(psVar22 + 0x42) =
             *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar9 << 3));
        sVar8 = sVar8 + -1;
        puVar16 = unaff_A5;
        psVar22 = psVar22 + 2;
      } while (sVar8 != -1);
      uStack_18 = 0x19bc4;
      pbVar6 = (byte *)scroll_envia();
      *(short *)(puStack_c + 0xe) = *(short *)(puStack_c + 0xe) + 0x10;
      sVar8 = uStack_14._2_2_ + -1;
      psVar22 = (short *)uStack_4;
    } while (sVar8 != -1);
    *(undefined1 **)(puStack_c + 0xe) = puStack_10;
    return pbVar6;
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
    bcdAdjust((bVar13 + 0x25) - bVar24);
    *(short *)(*unaff_A4 + (short)uVar7 * 4 + -0x74f9c574) = (short)puVar18;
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
    pbVar6[0x18ab3] = (byte)uRam00bffffc;
    *(undefined2 *)((int)in_A0 + 0x4ae) =
         *(undefined2 *)((int)in_A0 + (short)(unaff_D2 / (unaff_D4 & 0xffff)) * 4 + -0x12);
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
    if (((uint)uStack_4 & 0x67f90000) != 0) {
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
    *in_A0 = *puVar18;
    *(byte *)((int)in_A0 + -1) = *(byte *)((int)in_A0 + -1) ^ 0x8a;
    bVar9 = *(byte *)((int)in_A0 + -0x5e17);
    if (!CARRY1(bVar9,bVar13)) {
      *(short *)((int)unaff_A3 + -2) = *(short *)((int)unaff_A3 + -2) + -4;
      *(byte *)((int)unaff_A4 + -1) = bVar9 + bVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uRamb870a246 = *(undefined1 *)unaff_A4;
    *(undefined4 *)((int)in_A0 + -5) = 0xc00000;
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
    *(byte *)((int)unaff_A4 + -1) = bVar13;
    pbVar6[(short)unaff_D2 + 0x18a63] =
         *(byte *)(*(int *)((int)puVar18 + (short)unaff_D4 + 0x3735) + -0x69e819d);
    *(undefined2 *)(pbVar6 + 0x160c7) = uStack_4._2_2_;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
    uStack_4 = (ushort *)0x1ebe2;
    func_0x0001ec3e();
    *unaff_A4 = extraout_D1 & *unaff_A4;
    *(byte *)unaff_A5 = *(byte *)unaff_A5 & ~('\x01' << (unaff_D4 & 7));
    uVar11 = *(undefined4 *)((int)unaff_A5 + -3);
    *(ushort *)((int)unaff_A5 + -5) = (ushort)unaff_D7 ^ *(ushort *)((int)unaff_A5 + -5);
    *extraout_A1_10 = *extraout_A1_10 + -0x25;
    *(byte *)(extraout_A0 + -1) =
         pbVar6[(short)((short)&stack0x00000000 - (short)uVar11) * 4 + 0x18a73];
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
    *(char *)((int)unaff_A5 + -1) = -(-1 < (short)uVar7);
    unaff_A6[-1] = uVar7 ^ unaff_A6[-1];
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
    *(byte *)((int)unaff_A3 + -0xef1) = bVar15;
    *(char *)((int)unaff_A6 + -0x5f5b) = -(uVar7 != 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x42:
    uVar2 = (int)pbVar6 / (int)(short)*unaff_A6;
    *unaff_A4 = ((int)pbVar6 % (int)(short)*unaff_A6 << 0x10 | uVar2 & 0xffff) & *unaff_A4;
    puVar16 = (ushort *)((int)auStack_48 + (int)(short)&stack0x00000000);
    uVar7 = (ushort)uVar2 & *puVar16;
    *puVar16 = uVar7;
    cRam00005e98 = -((int)((uint)uVar7 << 0x10) < 0);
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
    pbVar6 = (byte *)((int)unaff_A5 + 7);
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
    uRam00bffffc = CONCAT31(uRam00bffffc._0_3_,*(undefined1 *)in_A0);
    *pbVar6 = *pbVar6 ^ 0x10;
    *pbVar6 = *pbVar6 ^ 0x10;
    uRam00bffffc._2_2_ = CONCAT11(*(undefined1 *)in_A0,(byte)uRam00bffffc);
    *pbVar6 = *pbVar6 ^ 0x10;
    uRam00bffffc._1_3_ = CONCAT12(*(undefined1 *)in_A0,uRam00bffffc._2_2_);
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
    _DAT_00c00000 = CONCAT13(DAT_00c00000 | '\x01' << (unaff_D7 & 7),DAT_00c00000_1);
    (&stack0x00000077)[(short)uVar7 * 4] = *(undefined1 *)unaff_A5;
    uVar2 = *(uint *)(pbVar6 + 0x18b1b + (int)unaff_A6);
    *in_A0 = uVar2;
    *(char *)(iRamffffd333 + -0x6d19e2cd) = -(uVar2 == 0);
    puVar18 = (uint *)((int)puVar18 - (int)*(short *)((int)unaff_A3 + -0x694b));
    *unaff_A6 = *unaff_A6 - 0x7db;
    *puVar18 = (uint)pbVar6 & *puVar18;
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
    *(byte *)in_A0 = bVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x52:
    *puRam00000000 = in_stack_00000000;
    halt_baddata();
  case 0x53:
  case 0x90:
    *in_A0 = unaff_D3 | *in_A0;
    *(undefined4 *)((int)unaff_A3 + -0x61c6) = *(undefined4 *)(pbVar6 + 0x173b3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x55:
    goto code_r0x0001efca;
  case 0x58:
  case 0x9e:
    pbRam00c0000e =
         (byte *)CONCAT22(*(ushort *)((short)uVar7 + 0x18f2c) + pbRam00c0000e._0_2_,
                          pbRam00c0000e._2_2_);
    return (byte *)(uint)*(ushort *)((short)uVar7 + 0x18f2c);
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
    bVar9 = bcdAdjust((bVar9 + 0x25) - bVar24);
    uVar7 = CONCAT11(bVar5,bVar9);
    *(byte *)(unaff_A6 + -0x3f5a) = bVar9 | *(byte *)(unaff_A6 + -0x3f5a);
    *(byte *)((int)unaff_A6 + 0x605) = bVar9 | *(byte *)((int)unaff_A6 + 0x605);
    pbVar6 = (byte *)((int)in_A0 + -1);
    *pbVar6 = *pbVar6 ^ '\x01' << (bVar9 & 7);
    *(byte *)((int)unaff_A3 + 0x1c9) = *(byte *)((int)unaff_A3 + 0x1c9) & ~('\x01' << (bVar9 & 7));
    *(ushort *)puVar18 = uVar7 | *(ushort *)puVar18;
    puVar16 = *(ushort **)(int)(short)pbVar6;
    *puVar16 = uVar7 | *puVar16;
    puVar18 = (uint *)((short)pbVar6 + 0x1fcc6);
    *puVar18 = (uint)uVar7 | *puVar18;
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | '\x01' << (bVar9 & 7);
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
    uVar7 = unaff_A6[-1];
    unaff_A6[-1] = uVar7 << 1 | uVar7 >> 0xf;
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
    *(undefined1 *)in_A0 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x72:
  case 0xa7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x73:
  case 0xa8:
    uRam00bffffc = CONCAT31(uRam00bffffc._0_3_,*(byte *)unaff_A3);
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
    uStack_4 = puVar16 + 0x23;
    uStack_8 = CONCAT22((short)(unaff_D7 >> 0x10),puVar16[0x22]);
    do {
      if (*(char *)(puVar16 + 0x59) != '\0') {
        return pbVar6;
      }
      uVar7 = uStack_4[8] ^ uStack_4[7];
      pbVar6 = (byte *)(uVar7 & 0xfffffff0);
      if ((uVar7 & 0xfff0) != 0) {
        bVar25 = uStack_4[8] < uStack_4[7];
        unaff_D7 = uStack_8;
        unaff_A6 = uStack_4;
code_r0x00018bd8:
        if (!bVar25) {
code_r0x00018be2:
        }
        puStack_c = (undefined1 *)0x18c10;
        uStack_8 = unaff_D7;
        uStack_4 = unaff_A6;
        mapa_calcula_endereco();
        puStack_c = (undefined1 *)0x18c14;
        pbVar6 = (byte *)mapa_monta_linha();
        puVar16 = extraout_A1_01;
      }
      uStack_4 = uStack_4 + 9;
      sVar8 = (short)uStack_8 + -1;
      uStack_8 = CONCAT22((short)(uStack_8 >> 0x10),sVar8);
    } while (sVar8 != -1);
    return pbVar6;
  case 0x78:
    while (uVar7 = (short)unaff_D2 - 1, unaff_D2 = (uint)uVar7, uVar7 != 0xffff) {
      sVar8 = (ushort)*(byte *)unaff_A5 << 3;
      pbVar6 = (byte *)((uint)*(byte *)unaff_A5 << 3);
      puVar18 = unaff_A4 + 1;
      *unaff_A4 = *(uint *)((int)unaff_A6 + (int)sVar8);
      unaff_A4 = unaff_A4 + 2;
      *puVar18 = *(uint *)((int)unaff_A6 + sVar8 + 4);
      unaff_A5 = (ushort *)((int)(short)in_D1 + (int)unaff_A5);
    }
    return pbVar6;
  case 0x7a:
    if (DAT_fffffa1d != '\0') {
      uStack_4 = (ushort *)0x19454;
      pbVar6 = (byte *)sub_18e3c();
      puVar16 = extraout_A1_07;
    }
    if (0x2ff < puVar16[1]) {
      pbVar6 = (byte *)0x300;
      puVar16[1] = 0x300;
      puVar16[0xd] = 0x300;
      puVar16[0xf] = 0x300;
      _DAT_ffffe01a = 0x300;
      _DAT_ffffe01e = 0x300;
      _camera_x = 0x300;
      *puVar16 = *puVar16 + 1;
      DAT_ffffe0a6 = 1;
    }
    return pbVar6;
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
    *(byte *)((int)unaff_A4 + -1) = bVar13;
    pbVar6[(short)unaff_D2 + 0x18a63] =
         *(byte *)(*(int *)((int)puVar18 + (short)unaff_D4 + 0x3735) + -0x69e819d);
    *(undefined2 *)(pbVar6 + 0x160c7) = uStack_4._2_2_;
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
    _DAT_00c00000 = CONCAT13(DAT_00c00000 | '\x01' << ((uint)in_D1 & 7),DAT_00c00000_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x92:
    bVar9 = (byte)unaff_D2 ^ *(byte *)(unaff_D3 + 0x1ef48);
    *(byte *)(unaff_D3 + 0x1ef48) = bVar9;
    saveFPUStateFrame(in_A0[-1]);
    puVar18 = (uint *)(pbVar6 + 0x18ab3);
    *(char *)puVar18 = -((int)((uint)bVar9 << 0x18) < 0);
code_r0x0001efca:
    *(byte *)unaff_A5 = (byte)unaff_D5 ^ *(byte *)unaff_A5;
    puVar18[-1] = unaff_D7 | puVar18[-1];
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
    pbVar6[0x18ab3] = pbVar6[0x18ab3] | 0xba;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb5:
    unaff_D7 = (uint)(bVar15 & 0xde);
                    /* WARNING: Bad instruction - Truncating control flow here */
    uRam000071ba = unaff_D5 ^ uRam000071ba;
    in_D1 = (byte *)CONCAT22((short)((uint)in_D1 >> 0x10),(short)in_D1 >> 7);
code_r0x00028a60:
    uRam00bffffa = *(undefined2 *)(*(int *)((int)unaff_A3 + -0x2b4a8ccd) + -0x288290ef);
    *(byte *)unaff_A6 = *(byte *)unaff_A3;
    bRam00bfbee8 = (byte)unaff_D7 ^ bRam00bfbee8;
    *(char *)in_A0 = (char)((uint)in_stack_00000000 >> 0x18);
    *in_D1 = (byte)in_D1 | *in_D1;
    pbVar6[0x19ac0] = pbVar6[0x19ac0] - (byte)unaff_D3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb7:
    sVar8 = (short)CONCAT31(uVar12,bVar13 << 1 | bVar13 >> 7);
    if (sVar8 < 0 || *(short *)(uint)*unaff_A5 < sVar8) {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbb:
    puVar19 = (uint *)(pbVar6 + 0x18ab6);
    *(ushort *)puVar18 = uVar7;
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
    uStack_4 = (ushort *)0xc00046;
    unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),uRam00c00044);
    goto LAB_00018b4a;
  case 0xc5:
  case 0xc6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 199:
    goto code_r0x00018be2;
  case 200:
    *(byte *)(unaff_A4 + 0x7b) = *(byte *)(unaff_A4 + 0x7b) | '\x01' << (uVar7 & 7);
    uStack_4 = (ushort *)0x18c4e;
    cena_avanca();
    uStack_4 = (ushort *)0x18c52;
    sub_192a4();
    uStack_4 = (ushort *)0x18c56;
    sub_19282();
    uStack_4 = (ushort *)0x18c5a;
    sub_18f5c();
    puVar16 = extraout_A1_02;
code_r0x00018c5a:
    if (DAT_fffffa56 != '\0') {
      puVar16[5] = 0xfffc;
      puVar16[6] = 0;
    }
    uStack_4 = (ushort *)0x18c6c;
    sub_19074();
    puVar18 = (uint *)0xff5000;
    pbVar6 = (byte *)(int)(short)extraout_A1_03[1];
    unaff_D7 = (uint)extraout_A1_03[0x22];
    unaff_A3 = (uint *)(extraout_A1_03 + 0x23);
    puVar16 = extraout_A1_03;
LAB_000190f4:
    do {
      while( true ) {
        sVar14 = (short)unaff_D7;
        sVar8 = *(short *)unaff_A3 * 2 + 1;
        sVar10 = (short)pbVar6;
        unaff_A3 = (uint *)((int)unaff_A3 + 6);
        if (_fase == 4) break;
LAB_0001910c:
        *(short *)((int)unaff_A3 + 6) = *(short *)(unaff_A3 + 1);
        sVar10 = (short)(((int)sVar10 * (int)*(short *)unaff_A3) / (int)(short)*unaff_A3);
        *(short *)(unaff_A3 + 1) = sVar10;
        puVar20 = (ushort *)((int)unaff_A3 + 10);
        *(ushort *)(unaff_A3 + 2) = puVar16[7];
        unaff_A3 = unaff_A3 + 3;
        *puVar20 = puVar16[9];
        puVar19 = puVar18;
        do {
          puVar18 = (uint *)((int)puVar19 + 2);
          *(short *)puVar19 = -sVar10;
          sVar8 = sVar8 + -1;
          puVar19 = puVar18;
        } while (sVar8 != -1);
        unaff_D7 = (uint)(ushort)(sVar14 - 1U);
        if ((ushort)(sVar14 - 1U) == 0xffff) {
          if (_fase != 2) {
            return pbVar6;
          }
          puVar20 = (ushort *)0xff5000;
          puVar21 = (ushort *)0xff5a00;
          if (puVar16 != (ushort *)&camera_A) {
            puVar20 = (ushort *)0xff5400;
            puVar21 = (ushort *)0xff5800;
          }
          if (_camera_y != 0) {
            puVar21 = puVar21 + -3;
          }
          sVar8 = 0x1f;
          do {
            uVar7 = *puVar20;
            *puVar21 = uVar7;
            puVar21[1] = uVar7;
            puVar21[2] = uVar7;
            puVar21[3] = uVar7;
            puVar21[4] = uVar7;
            puVar21[5] = uVar7;
            puVar16 = puVar21 + 7;
            puVar21[6] = uVar7;
            puVar21 = puVar21 + 8;
            *puVar16 = uVar7;
            sVar8 = sVar8 + -1;
            puVar20 = puVar20 + 1;
          } while (sVar8 != -1);
          return (byte *)(uint)uVar7;
        }
      }
      bVar24 = puVar16 == (ushort *)&camera_B;
      in_D1 = pbVar6;
code_r0x0001910a:
      sVar14 = (short)unaff_D7;
      sVar10 = (short)in_D1;
      if (!bVar24) goto LAB_0001910c;
      sVar4 = _camera_x - _DAT_ffffe006;
      pbVar6 = (byte *)(int)sVar4;
      sVar10 = *(short *)((short)(sVar14 * 2) + 0x19196);
      puVar19 = unaff_A3 + 1;
      *(short *)((int)unaff_A3 + 6) = *(short *)puVar19;
      sVar10 = (short)(((int)(short)(sVar4 + sVar10) * (int)*(short *)unaff_A3) /
                      (int)(short)*unaff_A3);
      *(short *)puVar19 = sVar10 + *(short *)puVar19;
      puVar20 = (ushort *)((int)unaff_A3 + 10);
      *(ushort *)(unaff_A3 + 2) = puVar16[7];
      unaff_A3 = unaff_A3 + 3;
      *puVar20 = puVar16[9];
      puVar19 = puVar18;
      do {
        puVar18 = (uint *)((int)puVar19 + 2);
        *(short *)puVar19 = *(short *)puVar19 - sVar10;
        sVar8 = sVar8 + -1;
        puVar19 = puVar18;
      } while (sVar8 != -1);
      unaff_D7 = (uint)(ushort)(sVar14 - 1U);
      if ((ushort)(sVar14 - 1U) == 0xffff) {
        *(int *)(puVar16 + 0x57) = *(int *)(puVar16 + 0x55) + *(int *)(puVar16 + 0x57);
        cVar3 = *(char *)(puVar16 + 0x54) + -1;
        *(char *)(puVar16 + 0x54) = cVar3;
        if (cVar3 == '\0') {
          *(undefined1 *)(puVar16 + 0x54) = *(undefined1 *)((int)puVar16 + 0xa9);
          *(int *)(puVar16 + 0x55) = -*(int *)(puVar16 + 0x55);
        }
        _DAT_ffffe012 = (int)_camera_y;
        _camera_y = *(byte **)(puVar16 + 0x57) + (int)_camera_y;
        return *(byte **)(puVar16 + 0x57);
      }
    } while( true );
  case 0xc9:
  case 0xca:
    *(byte *)in_A0 = *(byte *)in_A0 | '\x01' << (*(byte *)(in_A0 + 0x13b0) & 7);
    uStack_4 = (ushort *)0x18caa;
    pbVar6 = (byte *)sub_190aa();
    *(undefined2 *)(extraout_A1_04 + 0x50) = *(undefined2 *)(extraout_A1_04 + 2);
    *(undefined2 *)(extraout_A1_04 + 0x52) = *(undefined2 *)(extraout_A1_04 + 6);
    *(undefined2 *)(extraout_A1_04 + 0x54) = *(undefined2 *)(extraout_A1_04 + 0xe);
    *(undefined2 *)(extraout_A1_04 + 0x56) = *(undefined2 *)(extraout_A1_04 + 0x12);
    return pbVar6;
  case 0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xce:
    bVar24 = true;
    pbVar6 = (byte *)((uint)bVar5 << 8);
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
    pbVar6[0x18ab3] = *(char *)((int)unaff_A4 + -1) + pbVar6[0x18ab3] + bVar24;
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
    *(undefined1 *)(puRam00000000 + (short)in_A0) = 0;
    invalidateCacheLines(2,puVar18);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe3:
    pbRam00c0000e = pbVar6 + (int)pbRam00c0000e;
    if (((int)pbRam00c0000e <= (int)in_D1) || ((int)unaff_D2 <= (int)pbRam00c0000e)) {
      pbRam00c0000e = pbRam00c00012;
    }
    _DAT_00c00000 = _DAT_00c00000 & 0xffff3fff;
    _DAT_00c00004 = (byte *)((uint)_DAT_00c00004 & 0xffff3fff);
    return pbVar6;
  case 0xe5:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x3369;
    *(byte *)puVar18 = *(byte *)puVar18 | 0x56;
  case 0xf4:
    uStack_4 = (ushort *)0x18d7e;
    pbRam00c00016 = pbVar6;
    sub_19074();
    uStack_4 = (ushort *)0x18d82;
    pbVar6 = (byte *)sub_194e4();
    *(undefined2 *)(extraout_A1_06 + 0x50) = *(undefined2 *)(extraout_A1_06 + 2);
    *(undefined2 *)(extraout_A1_06 + 0x52) = *(undefined2 *)(extraout_A1_06 + 6);
    *(undefined2 *)(extraout_A1_06 + 0x54) = *(undefined2 *)(extraout_A1_06 + 0xe);
    *(undefined2 *)(extraout_A1_06 + 0x56) = *(undefined2 *)(extraout_A1_06 + 0x12);
    if ((*(char *)(extraout_A1_06 + 0xa6) != '\0') &&
       (*(undefined4 *)(extraout_A1_06 + 0x22) = *(undefined4 *)(extraout_A1_06 + 0xe),
       *(ushort *)(extraout_A1_06 + 0xe) < 8)) {
      *(undefined1 *)(extraout_A1_06 + 0xa6) = 0;
      *(undefined4 *)(extraout_A1_06 + 0x22) = 0;
      *(undefined4 *)(extraout_A1_06 + 0xe) = 0;
      _camera_A = 3;
    }
    return pbVar6;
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
    pbVar6 = (byte *)sub_19074();
    *(undefined2 *)(extraout_A1_05 + 0x50) = *(undefined2 *)(extraout_A1_05 + 2);
    *(undefined2 *)(extraout_A1_05 + 0x52) = *(undefined2 *)(extraout_A1_05 + 6);
    if (DAT_fffffa1d != '\0') {
      return pbVar6;
    }
    uVar7 = *(short *)(extraout_A1_05 + 0x8c) - 0x200;
    if (uVar7 < *(ushort *)(extraout_A1_05 + 2)) {
      return (byte *)(uint)uVar7;
    }
code_r0x00018ce8:
    uStack_4 = (ushort *)0x18cee;
    sub_07ebe();
    register0x0000003c = (BADSPACEBASE *)&uStack_4;
code_r0x00018cf4:
    *(undefined4 *)((int)register0x0000003c + -4) = 0x18cfc;
    sVar8 = sub_103d0();
    *(byte *)unaff_A6 = 5;
    unaff_A6[10] = 0x40;
    unaff_A6[0xc] = 0xa8;
    if (_fase == 3) {
      unaff_A6[10] = 0x20;
    }
    DAT_fffffa1d = 1;
    pbVar6 = (byte *)(uint)(ushort)(sVar8 - 0x140);
    if (_fase == 6) {
      unaff_A6[0xc] = (0x500 - _DAT_ffffe190) + unaff_A6[0xc];
      pbVar6 = (byte *)0xffffffc0;
    }
    unaff_A6[8] = (ushort)pbVar6;
    return pbVar6;
  case 0xf6:
    pbVar23 = (byte *)((int)unaff_A6 + -1);
    *pbVar23 = *pbVar23 | 0x69;
    *unaff_A4 = *unaff_A4 | 0x4eb9;
    pbVar6 = (byte *)0xe;
    if (DAT_fffffa1c != '\0') {
      pbVar6 = (byte *)0xd;
    }
    *pbVar23 = (byte)pbVar6;
    *(undefined2 *)((int)unaff_A6 + 0xf) = DAT_00c00000_1._1_2_;
    return pbVar6;
  case 0xf8:
    bVar9 = 0;
    if (DAT_fffffa61 != '\0') {
      uVar7 = CONCAT11(bVar5,DAT_fffffa61 + -1) * 3 + 0xc;
      goto sub_18ebc;
    }
LAB_00018ec8:
    return (byte *)(uint)CONCAT11(bVar5,bVar9);
  case 0xfa:
    uVar7 = (ushort)DAT_fffffa63;
sub_18ebc:
    puVar16 = (ushort *)(*(short *)((short)(uVar7 * 2) + 0x8672) + 0x8672);
    for (piVar17 = (int *)&plc_fila; *piVar17 != 0; piVar17 = (int *)((int)piVar17 + 6)) {
    }
    pbVar6 = (byte *)(uint)*puVar16;
    if (-1 < (short)*puVar16) {
      do {
        puVar20 = puVar16 + 1;
        puVar16 = puVar16 + 3;
        puVar21 = (ushort *)(piVar17 + 1);
        *piVar17 = *(int *)puVar20;
        piVar17 = (int *)((int)piVar17 + 6);
        *puVar21 = *puVar16;
        uVar7 = (short)pbVar6 - 1;
        pbVar6 = (byte *)(uint)uVar7;
      } while (uVar7 != 0xffff);
    }
    return pbVar6;
  }
  puVar18 = (uint *)0xffffff11;
  pbVar6 = (byte *)0x50be0003;
sub_18ad2:
  sVar8 = 2;
  _DAT_00c00004 = pbVar6;
  do {
    bVar9 = *(byte *)puVar18;
    uVar7 = (bVar9 >> 4) + 0x7db;
    pbVar6 = (byte *)(uint)uVar7;
    *puVar16 = uVar7;
    *puVar16 = (bVar9 & 0xf) + 0x7db;
    sVar8 = sVar8 + -1;
    puVar18 = (uint *)((int)puVar18 + 1);
  } while (sVar8 != -1);
sub_18af2:
  return pbVar6;
code_r0x00018abc:
  puVar18 = (uint *)0xffffff09;
code_r0x00018ac0:
  pbVar6 = (byte *)0x508a0003;
code_r0x00018ac6:
  goto sub_18ad2;
code_r0x00025afa:
  *(ushort *)((int)puVar19 + (short)in_A0 + -0x53) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x0001aaf0:
  bRam000010d0 = bRam000010d0 | '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* 0x18ABC  */
void sub_18abc(void)

{
  byte bVar1;
  short unaff_D6w;
  short sVar2;
  short *in_A1;
  byte *pbVar3;
  
  _DAT_00c00004 = 0x508a0003;
  sVar2 = 2;
  pbVar3 = (byte *)0xffffff09;
  do {
    bVar1 = *pbVar3;
    *in_A1 = unaff_D6w + (ushort)(bVar1 >> 4);
    *in_A1 = unaff_D6w + (bVar1 & 0xff0f);
    sVar2 = sVar2 + -1;
    pbVar3 = pbVar3 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x18AC8  */
void sub_18ac8(void)

{
  byte bVar1;
  short unaff_D6w;
  short sVar2;
  short *in_A1;
  byte *pbVar3;
  
  _DAT_00c00004 = 0x50be0003;
  sVar2 = 2;
  pbVar3 = (byte *)0xffffff11;
  do {
    bVar1 = *pbVar3;
    *in_A1 = unaff_D6w + (ushort)(bVar1 >> 4);
    *in_A1 = unaff_D6w + (bVar1 & 0xff0f);
    sVar2 = sVar2 + -1;
    pbVar3 = pbVar3 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x18AD2  */
void sub_18ad2(void)

{
  byte bVar1;
  undefined4 in_D0;
  short unaff_D6w;
  short sVar2;
  short *in_A1;
  byte *unaff_A2;
  
  sVar2 = 2;
  _DAT_00c00004 = in_D0;
  do {
    bVar1 = *unaff_A2;
    *in_A1 = unaff_D6w + (ushort)(bVar1 >> 4);
    *in_A1 = unaff_D6w + (bVar1 & 0xff0f);
    sVar2 = sVar2 + -1;
    unaff_A2 = unaff_A2 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x18AF2  */
void sub_18af2(void)

{
  return;
}

/* 0x18AF4  */
void sub_18af4(void)

{
  byte bVar1;
  short unaff_D6w;
  short sVar2;
  short *extraout_A1;
  byte *pbVar3;
  
  sub_18abc();
  _DAT_00c00004 = 0x50be0003;
  sVar2 = 2;
  pbVar3 = (byte *)0xffffff11;
  do {
    bVar1 = *pbVar3;
    *extraout_A1 = unaff_D6w + (ushort)(bVar1 >> 4);
    *extraout_A1 = unaff_D6w + (bVar1 & 0xff0f);
    sVar2 = sVar2 + -1;
    pbVar3 = pbVar3 + 1;
  } while (sVar2 != -1);
  return;
}
