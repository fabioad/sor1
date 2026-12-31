/* Inicializacao, conferencia da soma da ROM, ranking inicial
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/00_vetores_e_inicializacao.asm */

/* 0x00200 reset */
void reset(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 0x00206 rotina_00206 */
void rotina_00206(void)

{
  return;
}

/* 0x00208 rotina_00208 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_00208(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  byte bVar4;
  byte *pbVar5;
  short *psVar6;
  short *psVar7;
  short sVar8;
  ushort uVar9;
  short sVar10;
  uint uVar11;
  short sVar12;
  short sVar13;
  undefined1 *puVar14;
  code *pcVar15;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined *puVar20;
  undefined4 *puVar21;
  bool bVar22;
  code *pcVar16;
  
  psVar7 = _UNK_000002ac;
  puVar17 = _UNK_000002a8;
  psVar6 = _UNK_000002a4;
  pbVar5 = _UNK_000002a0;
  puVar14 = _UNK_0000029c;
  sVar10 = _UNK_0000029a;
  sVar13 = _UNK_00000298;
  uVar1 = Ram00a10008;
  iVar2 = Ram00a10008;
  bVar22 = false;
  if (iVar2 == 0) {
    uVar3 = Ram00a1000c;
    sVar8 = Ram00a1000c;
    bVar22 = sVar8 == 0;
  }
  if (bVar22) {
    uVar11 = (uint)_UNK_00000296;
    if ((_UNK_000002a0[-0x10ff] & 0xf) != 0) {
      pbVar5[0x2f00] = 0x53;
      pbVar5[0x2f01] = 0x45;
      pbVar5[0x2f02] = 0x47;
      pbVar5[0x2f03] = 0x41;
    }
    puVar21 = (undefined4 *)0x0;
    sVar8 = 0x17;
    puVar18 = (undefined4 *)&UNK_000002b0;
    do {
      puVar19 = puVar18;
      sVar12 = (short)CONCAT31((int3)(uVar11 >> 8),*(undefined1 *)puVar19);
      *psVar7 = sVar12;
      uVar11 = (uint)(ushort)(sVar10 + sVar12);
      sVar8 = sVar8 + -1;
      puVar18 = (undefined4 *)((int)puVar19 + 1);
    } while (sVar8 != -1);
    *(undefined4 *)psVar7 = *(undefined4 *)((int)puVar19 + 1);
    *(undefined2 *)puVar17 = 0;
    *(short *)pbVar5 = sVar10;
    *psVar6 = sVar10;
    do {
    } while ((*pbVar5 & 1) != 0);
    sVar8 = 0x25;
    puVar18 = (undefined4 *)((int)puVar19 + 5);
    do {
      puVar19 = puVar18;
      *puVar14 = *(undefined1 *)puVar19;
      sVar8 = sVar8 + -1;
      puVar14 = puVar14 + 1;
      puVar18 = (undefined4 *)((int)puVar19 + 1);
    } while (sVar8 != -1);
    *psVar6 = 0;
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    *psVar6 = sVar10;
    do {
      puVar21 = puVar21 + -1;
      *puVar21 = 0;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    *(undefined4 *)psVar7 = *(undefined4 *)((int)puVar19 + 1);
    *(undefined4 *)psVar7 = *(undefined4 *)((int)puVar19 + 5);
    sVar13 = 0x1f;
    do {
      *puVar17 = 0;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    *(undefined4 *)psVar7 = *(undefined4 *)((int)puVar19 + 9);
    sVar13 = 0x13;
    do {
      *puVar17 = 0;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    sVar13 = 3;
    puVar20 = (undefined *)((int)puVar19 + 0xd);
    do {
      *(undefined *)((int)puVar17 + 0x11) = *puVar20;
      sVar13 = sVar13 + -1;
      puVar20 = puVar20 + 1;
    } while (sVar13 != -1);
    *psVar6 = 0;
  }
  uVar3 = Ram00c00004;
  uVar3 = Ram00c00004;
  do {
    uVar9 = Ram00c00004;
  } while ((uVar9 & 2) != 0);
  demo_toca();
  rotina_0164C();
  uVar11 = _UNK_000001a4 + -0x1ff >> 1;
  sVar10 = (short)uVar11 + -1;
  uVar11 = uVar11 >> 0x10;
  sVar13 = 0;
  pcVar15 = reset;
  do {
    do {
      pcVar16 = pcVar15 + 2;
      sVar13 = *(short *)pcVar15 + sVar13;
      sVar10 = sVar10 + -1;
      pcVar15 = pcVar16;
    } while (sVar10 != -1);
    uVar9 = (short)uVar11 - 1;
    uVar11 = (uint)uVar9;
  } while (uVar9 != 0xffff);
  if (sVar13 == _DAT_0000018e) {
    bVar4 = DAT_00a1000d;
    if ((bVar4 & 0x40) == 0) {
      _opt_level = 4;
      _opt_players = 2;
      _DAT_fffffd08 = 0;
      _DAT_fffffd0a = 0;
      _DAT_fffffd0c = 0;
      _fase_inicial = 0;
      _DAT_fffffd28 = 0;
      _DAT_fffffd12 = 0;
      DAT_fffffd14 = 0;
      DAT_fffffd11 = 0;
      sVar13 = 0x27;
      puVar17 = (undefined4 *)&UNK_00000360;
      puVar18 = (undefined4 *)&ranking;
      do {
        *puVar18 = *puVar17;
        sVar13 = sVar13 + -1;
        puVar17 = puVar17 + 1;
        puVar18 = puVar18 + 1;
      } while (sVar13 != -1);
    }
    sVar13 = 0x553;
    puVar17 = (undefined4 *)&DAT_ffffe7b0;
    do {
      *puVar17 = 0;
      sVar13 = sVar13 + -1;
      puVar17 = puVar17 + 1;
    } while (sVar13 != -1);
    rotina_01998();
    som_inicia();
    do {
      uVar9 = _modo_pedido;
      if (_modo_pedido != 0xffff) {
        _modo_pedido = 0xffff;
        _modo_atual = uVar9;
      }
      (**(code **)(&tabela_modos + (short)(_modo_atual & 0x7c)))();
    } while( true );
  }
  do {
    Ram00c00004 = 0xc0000000;
    Ram00c00000 = 0xe;
  } while( true );
}
