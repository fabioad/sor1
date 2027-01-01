#ifndef FAIXAS_H
#define FAIXAS_H
#define NFX 26
extern const char fx_nome[];   /* 12 letras por faixa */
extern const char fx_papel[];  /* 8 rotulos de 2 letras por faixa: instrumento de cada canal */
extern const u8 fx_mod[];      /* indice no soundbank */
extern const u16 fx_passo[];   /* avanco por quadro, 65536 = 1 linha */
extern const u16 fx_bpm[];     /* BPM x 10 */
extern const u16 fx_ini[];     /* inicio na tabela de ordens */
extern const u8 fx_comp[];     /* total de compassos (1 ordem = 1 compasso) */
extern const u8 fx_tempo[];    /* linhas por tempo */
extern const u8 fx_calma[];    /* 1 = danca calma */
extern const u16 fx_ordem[];   /* posicao de cada compasso em disparos */
extern const u8 fx_nlin[];     /* linhas de cada compasso */
#endif
