// Streets of Rage 4 para SNES - declaracoes comuns
#include <snes.h>
// #define PERF        // medicao do tempo de cada etapa (ferramentas/teste.py)
#include "ator.h"
#include "dados.h"
#include "objetos.h"
enum { VAGO, LIVRE, PREPULO, PULO, GOLPE, DOR, VOO, CHAO, LEVANTA, MORTE, AGARRA, PRESO, PEGA, ENTRA, ESPERA, VENCE };
enum { AC_PARADO, AC_ANDA, AC_PREPULO, AC_PULO, AC_POUSO, AC_DORALTA, AC_DORMEIO, AC_VOO, AC_GIRO, AC_QUIQUE, AC_CHAO, AC_LEVANTA, AC_MORRE, AC_PRESO, AC_PEGA, AC_VENCE,
       J_ATAQUE, J_VOADORA, J_VOADORAN, J_MERGULHO, J_ESPECIAL, J_ESPECIALF, J_ESPECIALA, J_BLITZ, J_COSTAS, J_AGARRAF, J_AGARRAC, J_CANO, J_FACA, J_JOGA, J_CARGA, J_ESTRELA };
enum { T_AXEL, T_BLAZE, T_CHERRY, T_FLOYD, T_ADAM, T_GALSIA, T_BT, T_DONOVAN, T_SIGNALY, T_SIGNALG, T_KOOBO };
enum { S_LEVE=1, S_FORTE, S_HIT, S_HITF, S_CANO, S_QUEDA, S_QUEBRA, S_PEGA, S_DINHEIRO, S_PULO, S_CHAO, S_MORTE, S_GRITO, S_SOCO, S_GRITAO, S_ESPECIAL, S_DASH, S_IMPACTO, S_MENU, S_OK, S_FACA };
enum { M_TITULO, M_SELECAO, M_FASE, M_CHEFE, M_VITORIA, M_FIM };
#define NA 5
#define NO 10
#define NE 6
#define ND 40
#define NL 5
typedef struct { u16 x, y; s16 z, vx, vz; u16 tipo, est, item, vida, dir, t, dono; } Obj;
extern Ator at[NA], eu;
extern Obj ob[NO]; extern u16 lo_ob[NO], n_lo;
// --- nucleo.asm
extern u16 g_i, g_acao, g_bot, g_cmd, g_cond, g_ev, g_evt, g_evu, g_gi, g_src, g_bk, g_tam, g_vr, g_orc, g_tempo, g_col, g_lt, g_lin, g_ce, g_noam, g_ltc;
extern s16 g_evv, c_x1, c_x2, c_y1, c_y2, gp_hx, gp_vz, gp_jx, gp_jz;
extern u16 gp_dano, gp_cong, gp_ator, gp_fl, gp_prof, gp_parede, gp_queda, gp_corpo;
extern u16 fq[40 * 4], fq_n, lt_n, cg_tam, cg_src, cg_bk, cg_ad, s_luz;
extern s16 s_bg1x, s_bg1y, s_bg2x, s_bg2y;
extern u16 d_n, d_k[ND], d_t[ND], d_x[ND], d_y[ND], d_f[ND];
void pega_ator(void); void guarda_ator(void); void poe_acao(void); void anima(void); void acha_link(void); void le_evento(void); void le_caixa(void); void le_golpe(void); void pose_giro(void);
void fila(void); void fila_poses(void); void coluna(void); void linha(void); void monta_oam(void); void descarrega(void); void nmi_jogo(void); void objetos_rapido(void); void move(void); void fecha_ator(void);
enum { O_VAGO, O_DEST, O_ITEM, O_VOA, O_FX };
enum { IT_NADA, IT_MACA, IT_FRANGO, IT_DINHEIRO, IT_ESTRELA, IT_FACA, IT_CANO };
// --- luta.c
extern s16 ax[NA], ay[NA], az[NA], av[NA]; extern u16 ae[NA], aai[NA];
extern u16 parado, natk, maxatk, mostra, mostrat, combo, combot, pontos, vidas, estrelas, gasto, pad, aperta, bY, bB, bA, bX, segura, carga, sem;
extern const s16 v_vida[11]; extern const u16 ia_chance[3];
void le_controle(void); void um(u16 i); void muda(u16 ac); u16 cria(u16 tipo, u16 est, s16 x, s16 y, s16 z); void objetos(void); void desenha(void); void koobo_mira(void);
u16 nasce(u16 tipo, u16 x, u16 y, u16 est, u16 arma); u16 rnd(void); void livre(void);
void arremessa(void); void conta_combo(void); void bate_parede(void); void ia(void); void entra(void); void renasce(void);
// --- telas.c
extern u16 jogador, modo_auto;
void tela_titulo(void); void tela_selecao(void); void tela_sons(void);
void escurece(void); void clareia(void); void espera(u16 n);
void texto2(u16 x, u16 y, const char *s, u16 cor);
// --- som.c
void som_liga(void); void musica(u16 n); void toca(u16 n); void toca_i(u16 n); void som_vozes(u16 personagem); void som_fase(void); void toca_mod(u16 n); void som_quadro(void); void musica_some(void);
extern const char *const nome_musica[]; extern const u16 num_musicas;
// --- cena.c
extern s16 camx, camy, cam_e, cam_d; extern u16 tremor, zona;
void cena_comeca(void); void camera(void); void cena_quadro(void);
void painel_texto(u16 pos, const char *s, u16 pal); void painel_limpa(u16 pos, u16 n); void painel_num(u16 pos, u16 v, u16 dig, u16 pal); void painel_barra(u16 pos, u16 v, u16 n, u16 v2, u16 pal); void painel_go(u16 liga);
u16 banco(const u8 *p); void copia(const u8 *src, u16 tam, u16 vram);
extern u16 mapa3[256 + 128], painel_sujo, msg_suja;
// --- jogo.c
extern u16 fim_de_jogo, nivel, pausado, voz_p, ult_ef, ult_t; extern const char *const nome_p[5];
void jogo(void);

#ifdef PERF
void mede(u16 n);
#endif
