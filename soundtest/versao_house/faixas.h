#ifndef FAIXAS_H
#define FAIXAS_H
#define NFX 17
extern const char fx_nome[];   /* 12 letras por faixa */
extern const u8 fx_mod[];      /* indice no soundbank */
extern const u16 fx_passo[];   /* avanco por quadro, 65536 = 1 linha */
extern const u16 fx_bpm[];     /* BPM x 10 */
extern const u16 fx_ini[];     /* inicio na tabela de ordens */
extern const u8 fx_laco[];     /* ordem em que o laco recomeca */
extern const u16 fx_ordem[];   /* padrao de cada ordem (indice em disparos) */
extern const u8 fx_sec[];      /* secao: 0/1 intro 2 groove 3 break 4 subida */
#endif
