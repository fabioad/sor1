/* Tabelas das cenas, paletas e nametables
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x3F284  */
void sub_3f284(void)

{
  _DAT_00c00004 = 0x9011;
  return;
}

/* 0x3F65E  */
void sub_3f65e(void)

{
  short in_D0w;
  short sVar1;
  
  sVar1 = in_D0w << 3;
  script_total = *(undefined1 *)(sVar1 + 0x3f680);
  script_modo_final = *(undefined1 *)(sVar1 + 0x3f681);
  script_flag = *(undefined1 *)(sVar1 + 0x3f682);
  _script_ponteiro = *(undefined4 *)(sVar1 + 0x3f684);
  return;
}
