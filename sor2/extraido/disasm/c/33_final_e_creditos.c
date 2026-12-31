/* Final e creditos
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/33_final_e_creditos.asm */

/* 0x21FD4 modo_final */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void modo_final(void)

{
  byte bVar1;
  short sVar2;
  
  bVar1 = modo_atual & 0x80;
  modo_atual = modo_atual | 0x80;
  if (bVar1 == 0) {
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    demo_toca();
    rotina_0164C();
    rotina_01C40();
    _camera_x = 0;
    _camera_y = 0;
    rotina_24590();
    DAT_fffffc17 = 0;
    DAT_00ff9111 = 0;
    DAT_00ff9150 = 0;
    DAT_00ff9151 = 0;
    DAT_00ff910c = 0xff;
    _cena_x2 = 0;
    _DAT_00ff9140 = 0;
    _DAT_00ff910e = 0;
    _DAT_00ff914e = 0;
    DAT_00ff913e = 0;
    DAT_00ff910d = 0;
    _DAT_00ff9104 = 0;
    _DAT_00ff9106 = 0;
    Ram00c00004 = 0x75000000;
    sVar2 = 0xf;
    do {
      Ram00c00000 = 0xffff;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    rotina_01C40();
    paleta_carrega_linha();
    paleta_carrega_linha();
    som_toca();
    return;
  }
  _DAT_fffffc2a = _DAT_fffffc2a + 1;
  espera_quadros();
                    /* WARNING: Could not recover jumptable at 0x00021ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(rotina_21FFA + (short)(_cena_x2 * 4)))();
  return;
}

/* 0x21FFA rotina_21FFA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_21FFA(void)

{
  if (_DAT_00ff910e == 0) {
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    rotina_016EC();
    rotina_016E0();
    (*(rotina_22072 + (short)(_DAT_00ff9140 * 4)))();
    rotina_22EC0();
    paleta_carrega_linha();
    rotina_22A56();
    _cena_x2 = 1;
    _DAT_00ff9140 = _DAT_00ff9140 + 1;
  }
  return;
}

/* 0x21FFE rotina_21FFE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_21FFE(void)

{
  if (DAT_00ff9111 == '\0') {
    if (_DAT_00ff910e == 0) {
      rotina_220B6();
      _DAT_00ff910e = 0x78;
      _cena_x2 = 2;
    }
    return;
  }
  _cena_x2 = 4;
  return;
}

/* 0x22002 rotina_22002 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22002(void)

{
  short sVar1;
  int *piVar2;
  
  if (_DAT_00ff910e != 0) {
    return;
  }
  rotina_016EC();
  sVar1 = _DAT_00ff914e * 4;
  _DAT_00ff914e = _DAT_00ff914e + 1;
  (*(rotina_221C0 + sVar1))();
  _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
  Ram00c00004 = _DAT_fffffdf6;
  sVar1 = 0x13;
  piVar2 = (int *)0xff9164;
  do {
    if (*piVar2 < 0) goto LAB_0002213c;
    if (*piVar2 == 0) break;
    _DAT_fffffc12 = *(undefined2 *)*piVar2;
    escreve_texto();
    sVar1 = sVar1 + -1;
    piVar2 = piVar2 + 1;
  } while (sVar1 != -1);
  goto LAB_0002214c;
  while( true ) {
    rotina_24634();
    sVar1 = sVar1 + -1;
    if (sVar1 == -1) break;
LAB_0002213c:
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0) break;
  }
LAB_0002214c:
  if (DAT_00ff9111 == '\0') {
    rotina_22A56();
    _DAT_00ff910e = 0x21c;
    _cena_x2 = 3;
  }
  return;
}

/* 0x22006 rotina_22006 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22006(void)

{
  if (_DAT_00ff910e == 0) {
    rotina_22AB8();
    _DAT_00ff910e = 0x78;
    if (_DAT_00ff914e == 4) {
      _DAT_00ff910e = 0x78;
      _cena_x2 = 5;
    }
    else {
      _cena_x2 = 0;
    }
  }
  return;
}

/* 0x2200A rotina_2200A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_2200A(void)

{
  if ((_DAT_00ff910e < 0x474) &&
     ((_DAT_00ff910e == 0 || (((p2_apertado | p1_apertado) & 0xf0) != 0)))) {
    rotina_220B6();
    _cena_x2 = 6;
    _DAT_00ff910e = 0x78;
  }
  return;
}

/* 0x2200E rotina_2200E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_2200E(void)

{
  if (_DAT_00ff910e == 0) {
    rotina_016EC();
    rotina_016E0();
    _cena_x2 = 2;
  }
  return;
}

/* 0x22012 rotina_22012 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22012(void)

{
  if (_DAT_00ff910e == 0) {
    _modo_pedido = 0x28;
    _cena_x2 = 0;
  }
  return;
}

/* 0x22072 rotina_22072 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22072(void)

{
  _DAT_00ff9142 = &UNK_00028f56;
  _DAT_00ff9146 = &UNK_0002eec6;
  _DAT_00ff914a = &UNK_0002f884;
  _DAT_00ff910e = 0x168;
  return;
}

/* 0x22076 rotina_22076 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22076(void)

{
  _DAT_00ff9142 = &UNK_00029faa;
  _DAT_00ff9146 = &UNK_0002f07c;
  _DAT_00ff914a = &UNK_0002f8a6;
  _DAT_00ff910e = 0x168;
  return;
}

/* 0x2207A rotina_2207A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_2207A(void)

{
  _DAT_00ff9142 = &UNK_0002aa04;
  _DAT_00ff9146 = &UNK_0002f222;
  _DAT_00ff914a = &UNK_0002f8c8;
  _DAT_00ff910e = 0x168;
  return;
}

/* 0x2207E rotina_2207E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_2207E(void)

{
  _DAT_00ff9142 = &UNK_0002bb5a;
  _DAT_00ff9146 = &UNK_0002f3b2;
  _DAT_00ff914a = &UNK_0002f8ea;
  _DAT_00ff910e = 0x168;
  return;
}

/* 0x22082 rotina_22082 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22082(void)

{
  _DAT_00ff9142 = &UNK_0002cb40;
  _DAT_00ff9146 = &UNK_0002f524;
  _DAT_00ff914a = &UNK_0002f90c;
  _DAT_00ff910e = 0x168;
  return;
}

/* 0x22086 rotina_22086 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22086(void)

{
  _DAT_00ff9142 = &UNK_0002ddb2;
  _DAT_00ff9146 = &UNK_0002f6d2;
  _DAT_00ff914a = &UNK_0002f92e;
  _DAT_00ff910e = 0x4b0;
  DAT_00ff9111 = 0xff;
  if (_dificuldade_x2 == 8) {
    rotina_220EA();
  }
  return;
}

/* 0x220B6 rotina_220B6 */
void rotina_220B6(void)

{
  rotina_22AB8();
  return;
}

/* 0x220EA rotina_220EA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_220EA(void)

{
  short sVar1;
  int *piVar2;
  
  sVar1 = _DAT_00ff914e * 4;
  _DAT_00ff914e = _DAT_00ff914e + 1;
  (*(rotina_221C0 + sVar1))();
  _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
  Ram00c00004 = _DAT_fffffdf6;
  sVar1 = 0x13;
  piVar2 = (int *)0xff9164;
  do {
    if (*piVar2 < 0) goto LAB_0002213c;
    if (*piVar2 == 0) break;
    _DAT_fffffc12 = *(undefined2 *)*piVar2;
    escreve_texto();
    sVar1 = sVar1 + -1;
    piVar2 = piVar2 + 1;
  } while (sVar1 != -1);
  goto LAB_0002214c;
  while( true ) {
    rotina_24634();
    sVar1 = sVar1 + -1;
    if (sVar1 == -1) break;
LAB_0002213c:
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0) break;
  }
LAB_0002214c:
  if (DAT_00ff9111 == '\0') {
    rotina_22A56();
    _DAT_00ff910e = 0x21c;
    _cena_x2 = 3;
  }
  return;
}

/* 0x221C0 rotina_221C0 */
void rotina_221C0(void)

{
  puRam00ff9164 = &UNK_000223e4;
  puRam00ff9168 = &UNK_0002240c;
  puRam00ff916c = &UNK_0002241a;
  puRam00ff9170 = &UNK_0002243a;
  puRam00ff9174 = &UNK_00022458;
  puRam00ff9178 = &UNK_00022476;
  puRam00ff917c = &UNK_00022492;
  puRam00ff9180 = &UNK_000224ba;
  puRam00ff9184 = &UNK_000223f8;
  puRam00ff9188 = &UNK_0002242a;
  puRam00ff918c = &UNK_000224a6;
  uRam00ff9190 = 0xffffffff;
  puRam00ff9194 = &UNK_000224d8;
  uRam00ff9198 = 0;
  return;
}

/* 0x221C4 rotina_221C4 */
void rotina_221C4(void)

{
  puRam00ff9164 = &UNK_000224f8;
  puRam00ff9168 = &UNK_00022520;
  puRam00ff916c = &UNK_00022540;
  puRam00ff9170 = &UNK_00022574;
  puRam00ff9174 = &UNK_00022594;
  puRam00ff9178 = &UNK_000225d0;
  puRam00ff917c = &UNK_000225e8;
  puRam00ff9180 = &UNK_000225fa;
  puRam00ff9184 = &UNK_0002250c;
  puRam00ff9188 = &UNK_0002255a;
  puRam00ff918c = &UNK_000225b2;
  uRam00ff9190 = 0xffffffff;
  puRam00ff9194 = &UNK_00022616;
  uRam00ff9198 = 0;
  return;
}

/* 0x221C8 rotina_221C8 */
void rotina_221C8(void)

{
  puRam00ff9164 = &UNK_0002262e;
  puRam00ff9168 = &UNK_0002265e;
  puRam00ff916c = &UNK_00022672;
  puRam00ff9170 = &UNK_0002268c;
  puRam00ff9174 = &UNK_000226b4;
  puRam00ff9178 = &UNK_000226c8;
  puRam00ff917c = &UNK_000226dc;
  puRam00ff9180 = &UNK_000226f0;
  puRam00ff9184 = &UNK_0002270c;
  puRam00ff9188 = &UNK_00022740;
  puRam00ff918c = &UNK_00022646;
  puRam00ff9190 = &UNK_000226a0;
  puRam00ff9194 = &UNK_00022726;
  uRam00ff9198 = 0xffffffff;
  puRam00ff919c = &UNK_0002274c;
  puRam00ff91a0 = &UNK_00022760;
  uRam00ff91a4 = 0;
  return;
}

/* 0x221CC rotina_221CC */
void rotina_221CC(void)

{
  puRam00ff9164 = &UNK_0002277e;
  puRam00ff9168 = &UNK_000227a2;
  puRam00ff916c = &UNK_000227c0;
  puRam00ff9170 = &UNK_000227d4;
  puRam00ff9174 = &UNK_000227ea;
  puRam00ff9178 = &UNK_000227fa;
  puRam00ff917c = &UNK_00022790;
  uRam00ff9180 = 0xffffffff;
  puRam00ff9184 = &UNK_00022806;
  uRam00ff9188 = 0;
  return;
}

/* 0x221D0 rotina_221D0 */
void rotina_221D0(void)

{
  puRam00ff9164 = &UNK_0002281c;
  puRam00ff9168 = &UNK_00022840;
  puRam00ff916c = &UNK_0002285e;
  puRam00ff9170 = &UNK_00022882;
  puRam00ff9174 = &UNK_000228a2;
  puRam00ff9178 = &UNK_000228be;
  puRam00ff917c = &UNK_000228da;
  puRam00ff9180 = &UNK_00022902;
  puRam00ff9184 = &UNK_0002292e;
  puRam00ff9188 = &UNK_0002282e;
  puRam00ff918c = &UNK_00022870;
  uRam00ff9190 = 0xffffffff;
  puRam00ff9194 = &UNK_0002294c;
  uRam00ff9198 = 0;
  return;
}

/* 0x221D4 rotina_221D4 */
void rotina_221D4(void)

{
  puRam00ff9164 = &UNK_00022962;
  puRam00ff9168 = &UNK_0002297e;
  puRam00ff916c = &UNK_0002298a;
  puRam00ff9170 = &UNK_00022996;
  puRam00ff9174 = &UNK_000229a2;
  puRam00ff9178 = &UNK_000229ae;
  uRam00ff917c = 0xffffffff;
  puRam00ff9180 = &UNK_000229bc;
  uRam00ff9184 = 0;
  return;
}

/* 0x221D8 rotina_221D8 */
void rotina_221D8(void)

{
  puRam00ff9164 = &UNK_000229e2;
  puRam00ff9168 = &UNK_00022a06;
  puRam00ff916c = &UNK_00022a2e;
  uRam00ff9170 = 0;
  return;
}

/* 0x22A56 rotina_22A56 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22A56(void)

{
  rotina_016C2();
  _DAT_fffffdf6 = _DAT_fffffdf6 | 0x40;
  Ram00c00004 = _DAT_fffffdf6;
  _DAT_00ff9154 = &UNK_00022aa8;
  DAT_00ff913e = DAT_00000007;
  DAT_00ff913f = 0;
  DAT_00ff9150 = 0xff;
  _DAT_00ff9152 = 8;
  return;
}

/* 0x22AB8 rotina_22AB8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22AB8(void)

{
  _DAT_fffffdf6 = _DAT_fffffdf6 | 0x40;
  Ram00c00004 = _DAT_fffffdf6;
  _DAT_00ff9154 = &UNK_00022aee;
  DAT_00ff913e = DAT_00000007;
  DAT_00ff913f = 0;
  DAT_00ff9150 = 0xff;
  _DAT_00ff9152 = 8;
  return;
}

/* 0x22AFE rotina_22AFE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22AFE(void)

{
  bool bVar1;
  short sVar2;
  short *psVar3;
  undefined2 *puVar4;
  
  if (DAT_00ff9150 != '\0') {
    psVar3 = _DAT_00ff9154 + 1;
    sVar2 = 0xf;
    Ram00c00004 = 0x75000000;
    puVar4 = (undefined2 *)((int)*_DAT_00ff9154 + (int)_DAT_00ff9154);
    do {
      Ram00c00000 = *puVar4;
      sVar2 = sVar2 + -1;
      puVar4 = puVar4 + 1;
    } while (sVar2 != -1);
    sVar2 = _DAT_00ff9152 + -1;
    bVar1 = _DAT_00ff9152 < 1;
    _DAT_00ff9152 = sVar2;
    _DAT_00ff9154 = psVar3;
    if (sVar2 == 0 || bVar1) {
      DAT_00ff9150 = '\0';
    }
  }
  return;
}

/* 0x22EC0 rotina_22EC0 */
void rotina_22EC0(void)

{
  descomprime_e_envia_vram();
  espera_quadros();
  descomprime_tiles();
  rotina_22F10();
  return;
}

/* 0x22F10 rotina_22F10 */
void rotina_22F10(void)

{
  short sVar1;
  short unaff_D4w;
  int unaff_D5;
  short unaff_D6w;
  short unaff_D7w;
  short *unaff_A6;
  short *psVar2;
  
  do {
    Ram00c00004 = unaff_D5;
    sVar1 = unaff_D7w;
    psVar2 = unaff_A6;
    do {
      unaff_A6 = psVar2 + 1;
      Ram00c00000 = unaff_D4w + *psVar2;
      sVar1 = sVar1 + -1;
      psVar2 = unaff_A6;
    } while (sVar1 != -1);
    unaff_D5 = unaff_D5 + 0x800000;
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}
