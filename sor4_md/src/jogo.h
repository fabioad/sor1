// Streets of Rage 4 para Mega Drive - declaracoes comuns
#include <genesis.h>
#include "ator.h"
#include "dados.h"
enum { VAGO, LIVRE, PREPULO, PULO, GOLPE, DOR, VOO, CHAO, LEVANTA, MORTE, AGARRA, PRESO, PEGA, ENTRA, ESPERA, VENCE };
enum { AC_PARADO, AC_ANDA, AC_PREPULO, AC_PULO, AC_POUSO, AC_DORALTA, AC_DORMEIO, AC_VOO, AC_GIRO, AC_QUIQUE, AC_CHAO, AC_LEVANTA, AC_MORRE, AC_PRESO, AC_PEGA, AC_VENCE,
       J_ATAQUE, J_VOADORA, J_VOADORAN, J_MERGULHO, J_ESPECIAL, J_ESPECIALF, J_ESPECIALA, J_BLITZ, J_COSTAS, J_AGARRAF, J_AGARRAC, J_CANO, J_FACA, J_JOGA, J_CARGA, J_ESTRELA };
enum { T_AXEL, T_BLAZE, T_CHERRY, T_FLOYD, T_ADAM };
// ficha de cada tipo em d_tipo (32 bytes)
enum { D_VIDA = 10, D_ANDX = 12, D_ANDY, D_ESP, D_CHEFE, D_FAM, D_IA, D_PTS = 19, D_PAL };
enum { S_LEVE=1, S_FORTE, S_HIT, S_HITF, S_CANO, S_QUEDA, S_QUEBRA, S_PEGA, S_DINHEIRO, S_PULO, S_CHAO, S_MORTE, S_GRITO, S_SOCO, S_GRITAO, S_ESPECIAL, S_DASH, S_IMPACTO, S_MENU, S_OK, S_FACA, S_GRITOJ, S_GRITAF };
enum { M_TITULO = 1, M_SELECAO, M_RUA, M_VITORIA = 11, M_FIM, M_CREDITOS = 30 };
// botoes do jogo; KEY_Y = ataque (B), KEY_B = pulo (C), KEY_A = especial (A), KEY_X = pegar e jogar arma, KEY_L = golpe para tras, KEY_R = estrela
enum { KEY_UP = 1, KEY_DOWN = 2, KEY_LEFT = 4, KEY_RIGHT = 8, KEY_Y = 16, KEY_B = 32, KEY_A = 64, KEY_X = 128, KEY_L = 256, KEY_R = 512, KEY_START = 1024, KEY_SELECT = 2048 };
#define NA 5
#define NO 10
#define NADA 0xFFFF
#define TELA_L 320
typedef struct { u16 x, y; s16 z, vx, vz; u16 tipo, est, item, vida, dir, t, dono; } Obj;
// tabelas das familias (ferramentas/liga.py)
typedef struct { u16 passo, links, flags; u8 custo, prox, cair, tot, h0, nada; } Acao;
typedef struct { u8 dur, cx; u16 pose; s8 dx; u8 ev; s8 gx, gz; u8 rot, pf; } Passo;
typedef struct { s16 x1, x2, y1, y2; u16 golpe; } Caixa;
typedef struct { u8 dano, cong, ator, fl; s16 hx, vz, jx, jz; u8 prof, parede, queda, corpo; } Golpe;
typedef struct { u8 t, u; s16 v; } Evento;
typedef struct { u8 cond, acao, cmd, ini, fim, opc; } Link;
typedef struct { s16 y, x, xf; u8 tam, nt; } Spr;
typedef struct { u32 rom; const Spr *s; u16 nt, ns; } Pose;
typedef struct { const Acao *acoes; const u8 *passos; const Caixa *caixas; const Golpe *golpes; const Evento *eventos; const u8 *links; const Pose *poses; } Ficha;
typedef struct { const Spr *s; u16 ns, at; } Desenho;
typedef struct { u16 x, m8; s16 bx, by; u16 nt, nada; u32 til, map; } Fundo;
typedef struct { u16 nc, nl, x, y, mus, est, num, ult, nrot, nbg, gran, nt, ntipos, amax, ntil; u32 col, lim, rot, til, lut; u16 pal[48]; u8 lobj[16]; Fundo bg[6]; } Cena;
extern const Ficha d_ficha[]; extern const Desenho d_obj[];
extern Ator at[NA], *EU;
#define eu (*EU)
extern Obj ob[NO];
// --- nucleo.c
extern u16 g_i, g_acao, g_bot, g_cmd, g_cond, g_ev, g_evt, g_evu, g_gi, g_tempo, pousou; extern s16 g_evv;
extern const Caixa *cx_; extern const Golpe *gp_;
void pega_ator(void); void poe_acao(void); void anima(void); void acha_link(void); void le_evento(void); void le_caixa(void); void pose_presa(void); void move(void); void fecha_ator(void);
void troca(void); void le_controle(void); void solta_botoes(void); u16 le_joy(u16 j);
extern u16 pad_auto;
enum { O_VAGO, O_DEST, O_ITEM, O_VOA, O_FX, O_TIRO };
enum { IT_NADA, IT_MACA, IT_FRANGO, IT_DINHEIRO, IT_ESTRELA, IT_FACA, IT_CANO };
// --- luta.c
extern s16 ax[NA], ay[NA], az[NA], av[NA]; extern u16 ae[NA], aai[NA];
extern u16 parado, natk, maxatk, mostra, mostrat, sem;
// o que e' de cada jogador: J e' o do jogador cj; com(j) troca
typedef struct { u16 pad_, ap_, bY, bB, bA, bX, segura, carga, ff, ffd, ultdir, tdir, t_agarra, t_volta, combo, combot, pontos, pontos_m, vidas, estrelas, h_vida, h_rec, h_pts, h_comb, h_vid, h_est, h_ptm, esp; } Jog;
extern Jog jg[2], *J_; extern u16 cj, ne0;
#define pad J_->pad_
#define aperta J_->ap_
#define bY J_->bY
#define bB J_->bB
#define bA J_->bA
#define bX J_->bX
#define segura J_->segura
#define carga J_->carga
#define ff J_->ff
#define ffd J_->ffd
#define ultdir J_->ultdir
#define tdir J_->tdir
#define t_agarra J_->t_agarra
#define t_volta J_->t_volta
#define combo J_->combo
#define combot J_->combot
#define pontos J_->pontos
#define pontos_m J_->pontos_m
#define vidas J_->vidas
#define estrelas J_->estrelas
#define h_vida J_->h_vida
#define h_rec J_->h_rec
#define h_pts J_->h_pts
#define h_comb J_->h_comb
#define h_vid J_->h_vid
#define h_est J_->h_est
#define h_ptm J_->h_ptm
static inline void com(u16 j) { cj = j; J_ = &jg[j]; }
u16 perto_de(s16 x, s16 y); void controles(void);
#define APERTA (jg[0].ap_ | (dois ? jg[1].ap_ : 0))      // botao apertado por qualquer um dos dois
extern const u16 ia_chance[3];
void um(u16 i); void muda(u16 ac); u16 cria(u16 tipo, u16 est, s16 x, s16 y, s16 z); void objetos(void); void koobo_mira(void);
void explode(s16 x, s16 y, u16 dano, u16 todos); void atinge(u16 j, u16 dano, u16 dir, s16 vz); void solta_presa(u16 j);
u16 nasce(u16 tipo, u16 x, u16 y, u16 est, u16 arma); u16 rnd(void); void livre(void);
void arremessa(void); void conta_combo(void); void bate_parede(void); void ia(void); void entra(void); void renasce(void);
// --- telas.c
extern u16 jogador, modo_auto, segredo, demo_n, dois, jogador2;      // dois = 1 com dois jogadores
#define ABERTO 0x5E64
u16 tela_titulo(void); void tela_selecao(void); void tela_sons(void); void tela_final(void); void abertura(void);
void escurece(void); void clareia(void);
// --- som.c
extern u16 controle[2], rol_suja; extern s16 rolagem[4]; void som_liga(void); void som_dma(u16 v); void som_passo(void); void som_espera(u16 v); void musica(u16 n); void toca(u16 n); void toca_i(u16 n); void som_vozes(u16 personagem); void som_vozes2(u16 personagem); void toca_mod(u16 n); void som_quadro(void); void musica_some(void); void som_pausa(u16 p);
extern u16 toc_m; extern const char *const nome_musica[]; extern const u8 ordem_mus[]; extern const u16 num_musicas;
// --- cena.c
extern const Cena *cn; extern const u8 *cb_, *d_fase; extern const s16 *l_ct, *l_cb, *l_wt, *l_wb; extern u16 nc_ult;
extern s16 camx, camy, cam_e, cam_d; extern u16 tremor, zona, s_luz, pal_base[64], sujo_pal;
extern const u8 *lut_de[NA];
void video_liga(void); void copia_ja(void); void video_campo(void); void vram(const void *src, u32 tile_end, u16 bytes, u16 passo); void espera_vb(void); void luz(void); void tela_apaga(void); void limpa_sprites(void);
void cena_le(u16 n); void cena_comeca(void); void camera(void); void cena_quadro(void); void desenha(void); void poe_dest(u16 lug, u16 t); const u8 *acha_lut(u16 tipo);
void converte(const u8 *src, u8 *dst, const u8 *lut, u16 tiles);
#define POS(x, y) (((y) << 6) + (x))
void painel_texto(u16 pos, const char *s); void painel_limpa(u16 pos, u16 n); void painel_num(u16 pos, u16 v, u16 dig); void painel_barra(u16 pos, u16 v, u16 n, u16 v2, u16 cor); void painel_tile(u16 pos, u16 t);
void mensagem(u16 linha, const char *s); void mensagem_n(u16 linha, const char *a, u16 n, const char *b);
extern u16 go_liga, painel_sujo; extern u8 buf[];
#define A_PLANO 0xE000
#define B_PLANO 0xC000
#define JANELA 0xD000
#define TAB_SPR 0xD400
#define TAB_HS 0xD800
#define TILE(n) ((u32)(n) << 5)
#define BANCO(j, b) (*(vu8 *)(0xA130F1 + ((j) << 1)) = (b))
// --- jogo.c
extern u16 estagio, cena, fim_de_jogo, nivel, pausado; extern const char *const nome_p[5];
void jogo(void); void demonstra(void);
