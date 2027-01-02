#ifndef FAIXAS_H
#define FAIXAS_H
#define NFX 48
extern const char fx_nome[];   /* 12 letras por faixa */
extern const char fx_tit[];    /* 15 letras */
extern const char fx_autor[];  /* 15 letras */
extern const u16 fx_passo[];   /* avanco por quadro, 65536 = 1 linha */
extern const u16 fx_bpm[];     /* BPM x 10 */
extern const u16 fx_ini[];     /* inicio na tabela de ordens */
extern const u16 fx_comp[];    /* total de compassos de 16 linhas */
extern const u8 fx_junta[];    /* compassos por ordem do modulo: 1 << junta */
extern const u16 fx_ordem[];   /* numero do desenho de cada compasso em disparos0/1/2 (16 bytes cada, 2048 por banco) */
#endif
