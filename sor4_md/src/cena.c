// Video: cenario em anel com cache de tiles, fundo distante, camera, poses, sprites, painel e cores
#include "jogo.h"
static u16 quadro_n;
const Cena *cn; const u8 *cb_, *d_fase; const s16 *l_ct, *l_cb, *l_wt, *l_wb; u16 nc_ult;
s16 camx, camy, cam_e, cam_d; u16 tremor, zona, s_luz, pal_base[64], sujo_pal; static u16 luz_ant, pal_sai[64];
static const s16 treme[8] = {0, 3, -2, 2, -3, 1, -1, 2};
// ---- copias para a VRAM, feitas no intervalo vertical. Junta copias seguidas e parte as que atravessam 128 KB (limite do DMA)
static u32 v_src; static u32 v_dst; static u16 v_tam;
static void fecha_copia(void)
{
    u32 k;
    if (!v_tam) return;
    k = 0x20000 - (v_src & 0x1FFFF);
    if (k < v_tam) { DMA_queueDmaFast(DMA_VRAM, (void *)v_src, v_dst, k >> 1, 2); v_src += k; v_dst += k; v_tam -= k; }
    DMA_queueDmaFast(DMA_VRAM, (void *)v_src, v_dst, v_tam >> 1, 2); v_tam = 0;
}
void vram(const void *src, u32 dst, u16 bytes, u16 passo)
{
    if (!bytes) return;
    if (passo != 2) { fecha_copia(); DMA_queueDmaFast(DMA_VRAM, (void *)src, dst, bytes >> 1, passo); return; }
    if (v_tam && v_src + v_tam == (u32)src && v_dst + v_tam == dst) { v_tam += bytes; return; }
    fecha_copia(); v_src = (u32)src; v_dst = dst; v_tam = bytes;
}
// ---- cores: pal_base com a luz de 0 a 15
void luz(void)
{
    u16 i, c, l = s_luz;
    if (l == luz_ant && !sujo_pal) return;
    luz_ant = l; sujo_pal = 0;
    if (l >= 15) { for (i = 0; i < 64; i++) pal_sai[i] = pal_base[i]; }
    else {
        u8 t[8]; for (i = 0; i < 8; i++) t[i] = (i * l + 7) / 15;
        for (i = 0; i < 64; i++) { c = pal_base[i]; pal_sai[i] = t[(c >> 1) & 7] << 1 | t[(c >> 5) & 7] << 5 | t[(c >> 9) & 7] << 9; }
    }
    DMA_queueDmaFast(DMA_CRAM, pal_sai, 0, 64, 2);
}
vu16 perf;      // linha da tela em que o quadro terminou de ser calculado (224 = no limite)
extern void flushQueue(u16 num);
// envia a fila sem parar o Z80 (a DMA_flushQueue da SGDK para, e a bateria ficaria com um zumbido de 60 Hz); ele so e avisado para nao ler a ROM enquanto isso
static void envia_fila(void) { u16 a = VDP_getAutoInc(); flushQueue(DMA_getQueueSize()); DMA_clearQueue(); VDP_setAutoInc(a); }
u16 controle[2]; s16 rolagem[4]; u16 rol_suja;     // rolagem do proximo quadro: horizontal A e B, vertical A e B
static void envia_rolagem(void)
{
    if (rol_suja & 1) { *(vu32 *)0xC00004 = VDP_WRITE_VRAM_ADDR((u32)TAB_HS); *(vu16 *)0xC00000 = rolagem[0]; }
    if (rol_suja & 2) { *(vu32 *)0xC00004 = VDP_WRITE_VRAM_ADDR((u32)TAB_HS + 2); *(vu16 *)0xC00000 = rolagem[1]; }
    if (rol_suja & 4) { *(vu32 *)0xC00004 = VDP_WRITE_VSRAM_ADDR(0); *(vu16 *)0xC00000 = rolagem[2]; }
    if (rol_suja & 8) { *(vu32 *)0xC00004 = VDP_WRITE_VSRAM_ADDR(2); *(vu16 *)0xC00000 = rolagem[3]; }
    rol_suja = 0;
}
// le os controles de 3 ou 6 botoes sem parar o Z80 (a JOY_update para); so e chamada com o Z80 avisado para nao ler a ROM, que no console atrapalharia a leitura
static void le_controles(void)
{
    u16 j, a, b, c, d; vu8 *p = (vu8 *)0xA10003;
    #define LE(v, th) *p = th; asm volatile ("nop\n nop\n nop\n nop"); v = *p
    for (j = 0; j < 2; j++, p += 2)
    {
        LE(a, 0x40); LE(b, 0); LE(c, 0x40); LE(c, 0); LE(c, 0x40); LE(c, 0); LE(d, 0x40);      // a terceira descida responde 0000 no de 6 botoes
        controle[j] = ((a & 63) | (b & 0x30) << 2 | ((c & 15) ? 15 : d & 15) << 8) ^ 0xFFF;
        if (b & 12) controle[j] = 0;                                                            // nada ligado nesta porta
    }
}
void espera_vb(void)
{
    u32 t; u16 avisou = 0, v;
    luz(); fecha_copia(); perf = GET_VCOUNTER; if (GET_VDP_STATUS(VDP_VBLANK_FLAG)) perf = 250;
    som_espera(1); t = vtimer;
    while (vtimer == t) { v = GET_VCOUNTER; if (!avisou && v >= 200 && v < 224) { som_dma(1); avisou = 1; } }
    if (!avisou) som_dma(1);
    envia_rolagem(); envia_fila(); le_controles(); som_dma(0); som_espera(0); som_passo(); quadro_n++;
}
void copia_ja(void) { fecha_copia(); som_dma(1); envia_fila(); som_dma(0); }       // com a tela desligada
#define ja copia_ja
void tela_apaga(void) { s_luz = 0; espera_vb(); VDP_setEnable(FALSE); }
static u16 ult;                                                     // quantos sprites a lista tinha no quadro anterior
void limpa_sprites(void)
{
    u16 i;
    ult = 1;
    for (i = 0; i < 80; i++) { vdpSpriteCache[i].y = 0; vdpSpriteCache[i].x = 1; vdpSpriteCache[i].size = 0; vdpSpriteCache[i].link = i + 1; vdpSpriteCache[i].attribut = 0; }
    vdpSpriteCache[0].link = 0;
}
void video_liga(void)
{
    u16 i;
    for (i = 1; i < 8; i++) BANCO(i, i);
    DMA_initEx(128, 0, 1024); DMA_setMaxTransferSize(0);
    VDP_setScreenWidth320(); VDP_setPlaneSize(64, 32, FALSE);
    VDP_setBGAAddress(A_PLANO); VDP_setBGBAddress(B_PLANO); VDP_setWindowAddress(JANELA); VDP_setSpriteListAddress(TAB_SPR); VDP_setHScrollTableAddress(TAB_HS);
    VDP_setScrollingMode(HSCROLL_PLANE, VSCROLL_PLANE); VDP_setBackgroundColor(0); VDP_setWindowOff();
    limpa_sprites(); luz_ant = 99;
}
// ---- conversao de cores das poses, com um cache na RAM: as poses de andar e parar se repetem muito
#define TAM_BUF 27000
#define N_ENT 40
u8 buf[TAM_BUF];
static struct { u32 ch; u16 ini, fim, qd; } ent[N_ENT]; static u16 e_pri, e_n, b_pos;
static s16 conv_orc;
static void zera_cache(void) { e_pri = 0; e_n = 0; b_pos = 0; }
// devolve os tiles ja convertidos, ou 0 se fica para o proximo quadro
static const u8 *convertido(const u8 *src, u32 chave, const u8 *lut, u16 n, u16 sempre)
{
    u16 i, k, t = n << 5, p;
    for (i = 0, k = e_pri; i < e_n; i++) { if (ent[k].ch == chave) { ent[k].qd = quadro_n; return buf + ent[k].ini; } if (++k == N_ENT) k = 0; }
    if (!sempre && conv_orc < (s16)n && conv_orc < 64) return 0;
    p = b_pos; if (p + t > TAM_BUF) p = 0;
    // tira os que estao no lugar; os usados neste quadro ainda vao ser copiados
    while (e_n) {
        k = e_pri;
        if (!(e_n == N_ENT || (ent[k].ini < p + t && ent[k].fim > p) || (p < b_pos && ent[k].ini >= b_pos))) break;
        if (ent[k].qd == quadro_n) return 0;
        if (++e_pri == N_ENT) e_pri = 0;
        e_n--;
    }
    k = e_pri + e_n; if (k >= N_ENT) k -= N_ENT; e_n++;
    ent[k].ch = chave; ent[k].ini = p; ent[k].fim = p + t; ent[k].qd = quadro_n; b_pos = p + t; conv_orc -= n;
    converte(src, buf + p, lut, n); return buf + p;
}
// ---- poses dos lutadores
const u8 *lut_de[NA]; static u16 t_ator[NA], t_cache, n_cache; static s16 g_orc; static u8 lut_obj[256];
const u8 *acha_lut(u16 tipo)
{
    const u8 *p = cb_ + cn->lut; u16 i;
    for (i = 0; i < cn->ntipos; i++) { if (p[0] == tipo) return p + 2; p += 258; }
    return cb_ + cn->lut + 2;
}
static void fila_uma(u16 i)
{
    Ator *a = &at[i]; const Pose *p; const u8 *s; u16 b;
    if (ae[i] == VAGO || a->pose == a->posev) return;
    if (a->pose == NADA) { a->posev = NADA; return; }
    p = &d_ficha[a->fam].poses[a->pose];
    if (p->nt) {
        b = p->nt << 5; if ((s16)b > g_orc) return;
        if (i == 0 && !dois) { BANCO(6, p->rom >> 19); s = (const u8 *)(0x300000 + (p->rom & 0x7FFFF)); }
        else { BANCO(7, p->rom >> 19); s = convertido((const u8 *)(0x380000 + (p->rom & 0x7FFFF)), p->rom | (u32)(i < ne0 ? 200 + i : a->tipo) << 24, lut_de[i], p->nt, 0); if (!s) return; }
        vram(s, TILE(t_ator[i]), b, 2); g_orc -= b;
    }
    a->posev = a->pose;
}
static void fila_poses(void)
{
    static u16 vez; u16 i, k;
    conv_orc = 64;
    if (dois && (g_tempo & 1)) { fila_uma(1); fila_uma(0); } else { fila_uma(0); if (dois) fila_uma(1); }
    if (++vez >= NA) vez = ne0; if (vez < ne0) vez = ne0;
    for (i = ne0, k = vez; i < NA; i++) { fila_uma(k); if (++k >= NA) k = ne0; }
}
// ---- cenario: cada desenho do dicionario da cena ganha um lugar na VRAM enquanto aparece na janela de 42 x 26
#define MAX_ID 5300
#define MAX_LUG 1100
static u16 lug_de[MAX_ID], id_de[MAX_LUG], fila_l[MAX_LUG], fl_i, fl_n; static u8 ref[MAX_LUG], nafila[MAX_LUG];
static u16 ce, lt, n_id, colb[32], linb[64]; static const s32 *m_col; static const u8 *m_til;
static u16 pega(u16 w)
{
    u16 id = w & 0x1FFF, s, v;
    if (!id || id >= n_id) return 0;
    s = lug_de[id];
    if (!s) {
        while (1) {
            if (!fl_n) return 0;                                    // janela cheia: fica vazio (nao acontece nas cenas medidas)
            s = fila_l[fl_i]; if (++fl_i == n_cache) fl_i = 0; fl_n--; nafila[s] = 0;
            if (!ref[s]) break;
        }
        v = id_de[s]; if (v) lug_de[v] = 0;
        id_de[s] = id; lug_de[id] = s + 1; vram(m_til + ((u32)id << 5), TILE(t_cache + s), 32, 2); g_orc -= 32;
    } else s--;
    ref[s]++;
    return (t_cache + s) | (w & 0x6000);
}
static void solta(u16 w)
{
    u16 id = w & 0x1FFF, s, k;
    if (!id || id >= n_id) return;
    s = lug_de[id]; if (!s--) return;
    if (ref[s] && !--ref[s] && !nafila[s]) { nafila[s] = 1; k = fl_i + fl_n; if (k >= n_cache) k -= n_cache; fila_l[k] = s; fl_n++; }
}
#define COLUNA(c) ((const u16 *)(cb_ + m_col[c]))
static void solta_col(u16 c) { const u16 *p; u16 l; if (c >= cn->nc) return; p = COLUNA(c) + lt; for (l = 0; l < 26; l++) if (lt + l < cn->nl) solta(*p++); }
static void poe_col(u16 c)
{
    const u16 *p; u16 l, r, k;
    if (c >= cn->nc) return;
    p = COLUNA(c) + lt;
    for (l = 0; l < 26; l++) colb[(lt + l) & 31] = lt + l < cn->nl ? pega(*p++) : 0;
    r = lt & 31; c = (c & 63) << 1; k = 32 - r; if (k > 26) k = 26;
    vram(colb + r, A_PLANO + (r << 7) + c, k << 1, 128); if (k < 26) vram(colb, A_PLANO + c, (26 - k) << 1, 128);
    g_orc -= 120;
}
static void solta_lin(u16 l) { u16 c; if (l >= cn->nl) return; for (c = ce; c < ce + 42 && c < cn->nc; c++) solta(COLUNA(c)[l]); }
static void poe_lin(u16 l)
{
    u16 c, r, k;
    if (l >= cn->nl) return;
    for (c = ce; c < ce + 42; c++) linb[c & 63] = c < cn->nc ? pega(COLUNA(c)[l]) : 0;
    r = ce & 63; k = 64 - r; if (k > 42) k = 42; l = (l & 31) << 7;
    vram(linb + r, A_PLANO + l + (r << 1), k << 1, 2); if (k < 42) vram(linb, A_PLANO + l, (42 - k) << 1, 2);
    g_orc -= 160;
}
// rola o anel ate a camera; no maximo uma coluna e uma linha por quadro
static void rola(void)
{
    u16 c = camx >> 3, l = camy >> 3;
    if (c > ce) { solta_col(ce); poe_col(ce + 42); ce++; } else if (c < ce) { solta_col(ce + 41); ce--; poe_col(ce); }
    if (l > lt) { solta_lin(lt); poe_lin(lt + 26); lt++; } else if (l < lt) { solta_lin(lt + 25); lt--; poe_lin(lt); }
}
// ---- fundo distante
static const Fundo *bg; static u16 bgpasso; static s16 b2x, b2y;
static void fundo_pos(void)
{
    s16 q;
    if (!cn->nbg) return;
    b2x = ((s32)camx * bg->m8 >> 3) + bg->bx;
    q = (camy * (s16)bg->m8 >> 3) + bg->by; if (q < 0) q = 0; if (q > 32) q = 32; b2y = q - 32;
}
static void troca_zona(void)
{
    u16 z, t;
    if (bgpasso) {
        if (g_orc < 2400) return;
        z = bgpasso - 1; t = bg->nt << 5;
        if (z < 14) { z <<= 9; if (z < t) { vram(cb_ + bg->til + z, TILE(T_BG2) + z, t - z > 512 ? 512 : t - z, 2); g_orc -= 540; bgpasso++; return; } bgpasso = 15; z = 14; }
        z -= 14; vram(cb_ + bg->map + (z << 9), B_PLANO + (z << 9), 512, 2); g_orc -= 540; bgpasso++; if (z == 7) bgpasso = 0;
        return;
    }
    if (zona + 1 < cn->nbg && camx >= (s16)bg[1].x) { zona++; bg++; bgpasso = 1; }
    else if (zona && camx < (s16)bg->x - 8) { zona--; bg--; bgpasso = 1; }
}
// ---- painel: 4 linhas na janela do alto da tela, com tiles opacos
static u16 pain[256]; u16 painel_sujo, go_liga;
#define ATP (TILE_ATTR(PAL3, 1, 0, 0))
void painel_texto(u16 p, const char *s) { while (*s) { pain[p++] = ATP + T_FONTE + *s - 32; s++; } painel_sujo = 1; }
void painel_limpa(u16 p, u16 n) { while (n--) pain[p++] = ATP + T_PRETO; painel_sujo = 1; }
void painel_tile(u16 p, u16 t) { pain[p] = ATP + t; painel_sujo = 1; }
void painel_num(u16 p, u16 v, u16 dig) { p += dig; while (dig--) { pain[--p] = ATP + T_FONTE + 16 + v % 10; v /= 10; } painel_sujo = 1; }
// barra de n tiles; v = pontos cheios (0 a 8n), v2 = pontos recuperaveis; cor 0 = jogador, 1 = inimigo
void painel_barra(u16 p, u16 v, u16 n, u16 v2, u16 cor)
{
    u16 q, t = ATP + T_BARRA + (cor ? 9 : 0);
    while (n--) {
        if (v >= 8) { q = 8; v -= 8; } else if (v) { q = v; v = 0; } else q = v2 ? 99 : 0;
        if (v2 >= 8) v2 -= 8; else v2 = 0;
        pain[p++] = q == 99 ? ATP + T_BARRA + 18 : t + q;
    }
    painel_sujo = 1;
}
// ---- mensagens no meio da tela, em sprites
static u8 msg[3][20]; static u16 msg_n[3];
void mensagem(u16 l, const char *s)
{
    u16 n = 0, c, k;
    while ((c = *s++) && n < 20) { if (c == '0') c = 'O'; for (k = 0; LETRAS[k] && LETRAS[k] != (char)c; k++); msg[l][n++] = LETRAS[k] ? k : 255; }
    msg_n[l] = n;
}
void mensagem_n(u16 l, const char *a, u16 n, const char *b) { char t[24], *p = t; while (*a) *p++ = *a++; if (n > 9) *p++ = '0' + n / 10; *p++ = '0' + n % 10; while (*b) *p++ = *b++; *p = 0; mensagem(l, t); }
// ---- lista de desenhos: atores, armas na mao, objetos e sombras, ordenados pela profundidade
#define ND 32
static struct { s16 k, x, y; u16 t, f; } ds[ND]; static u8 ord[ND]; static u16 d_n, n_sp;
#define AT_SPR (TILE_ATTR(PAL3, 0, 0, 0))
static inline void poe(s16 k, u16 t, s16 x, s16 y, u16 f) { if (d_n < ND) { ds[d_n].k = k; ds[d_n].t = t; ds[d_n].x = x; ds[d_n].y = y; ds[d_n].f = f; d_n++; } }
static const u16 tb_item[7] = {0, 0x100 + SP_MACA, 0x100 + SP_FRANGO, 0x100 + SP_DINHEIRO, 0x100 + SP_ESTRELA, 0x100 + SP_FACA0, 0x100 + SP_CANO0};
void desenha(void)
{
    u16 i, r, w; s16 x, y, z, k; Ator *a; Obj *o; s16 sx[NA], sy[NA]; u16 ns = 0;
    d_n = 0;
    for (i = 0; i < NA; i++) {
        if (ae[i] == VAGO) continue;
        x = ax[i] - camx; if (x < -60 || x > TELA_L + 60) continue;
        k = (ay[i] << 1) + 2; y = ay[i] - camy + 32; z = y - az[i]; a = &at[i];
        sx[ns] = x; sy[ns++] = y + 1;
        if (a->pisca && !(g_tempo & 2)) continue;
        if (!i) k++;                                                // empate: o jogador fica na frente
        poe(k, i, x, z, a->dir);
        if (a->arma && (a->pf & 4) && ae[i] != VOO && ae[i] != CHAO) {
            r = (a->rot + 1) >> 1; if (a->dir) r = 4 - r;
            poe(k + 1, 0x100 + (a->arma == 1 ? SP_CANO0 : SP_FACA0) + (r & 7), a->dir ? x - a->gx : x + a->gx, z - a->gz, 0);
        }
    }
    for (i = 0, o = ob; i < NO; i++, o++) {
        if (o->tipo == O_VAGO) continue;
        x = (s16)o->x - camx; if (x < -40 || x > TELA_L + 40) continue;
        k = o->y << 1; y = (s16)o->y - camy + 32 - o->z; w = 0;
        switch (o->tipo) {
        case O_DEST: if (o->t & 2) x++; r = 0x100 + SP_DEST0 + o->est; w = o->dir ? 1 : 0; break;
        case O_ITEM: if (o->est == IT_CANO) x -= 20; r = tb_item[o->est]; break;
        case O_VOA: k += 2; r = (o->t >> 1) & 7; if (o->vx >= 0) r = 7 - r; r += tb_item[o->est]; break;
        case O_TIRO: k++; r = 0x100 + o->item; break;
        default:
            k += 30;
            if (o->est == 8) { if (o->t & 1) continue; r = 0x100 + SP_POEIRA0 + (o->t >= 8); }
            else { r = o->t >> 2; if (r > 2) continue; r += 0x100 + SP_FAISCA0 + o->est; }
        }
        poe(k, r, x, y, w);
    }
    for (i = 0; i < d_n; i++) { s16 j = i; k = ds[i].k; while (j && ds[ord[j - 1]].k < k) { ord[j] = ord[j - 1]; j--; } ord[j] = i; }
    for (i = 0; i < ns; i++) { ord[d_n] = d_n; poe(0, 0x100 + SP_SOMBRA, sx[i], sy[i], 0); }
}
static VDPSprite *sp_;
static inline void sprites(const Spr *s, u16 n, u16 attr, s16 x, s16 y, u16 esp)
{
    s16 xx, yy;
    while (n--) {
        xx = x + (esp ? s->xf : s->x); yy = y + s->y;
        if (xx > -32 && xx < TELA_L && yy > 0 && yy < 224 && n_sp < 80) { sp_->y = yy + 128; sp_->size = s->tam; sp_->attribut = attr; sp_->x = xx + 128; sp_++; n_sp++; }
        attr += s->nt; s++;
    }
}
static void monta_sprites(void)
{
    static const Spr um1 = {0, 0, 0, 0, 1}, go3 = {0, 0, 0, 10, 9}; u16 i, k, t, x; Ator *a; const Pose *p; const Desenho *d;
    sp_ = vdpSpriteCache; n_sp = 0;
    if (ult) vdpSpriteCache[ult - 1].link = ult;                     // desfaz o fim da lista do quadro anterior
    for (i = 0; i < 3; i++) if (msg_n[i]) { x = (TELA_L >> 1) - (msg_n[i] << 2); for (k = 0; k < msg_n[i]; k++, x += 8) if (msg[i][k] != 255) sprites(&um1, 1, TILE_ATTR(PAL3, 1, 0, 0) + T_MSG + msg[i][k], x, 64 + (i << 4), 0); }
    if (go_liga) { sprites(&go3, 1, TILE_ATTR(PAL3, 1, 0, 0) + T_GO, 258, 44, 0); sprites(&go3, 1, TILE_ATTR(PAL3, 1, 0, 0) + T_GO + 9, 282, 44, 0); }
    for (i = 0; i < d_n; i++) {
        k = ord[i]; t = ds[k].t;
        if (t < 0x100) {
            a = &at[t]; if (a->posev == NADA) continue;
            p = &d_ficha[a->fam].poses[a->posev];
            sprites(p->s, p->ns, (t < ne0 ? TILE_ATTR(PAL2, 0, 0, 0) : AT_SPR) + t_ator[t] + (ds[k].f ? TILE_ATTR_HFLIP_MASK : 0), ds[k].x, ds[k].y, ds[k].f);
        } else {
            t -= 0x100; d = &d_obj[t];
            sprites(d->s, d->ns, AT_SPR + d->at + (t >= SP_DEST0 && t <= SP_DEST7 ? T_DEST + (ds[k].f ? 24 : 0) : 0), ds[k].x, ds[k].y, 0);
        }
    }
    ult = n_sp; if (!n_sp) { sp_->y = 0; sp_->x = 1; ult = 1; }
    vdpSpriteCache[ult - 1].link = 0;
    DMA_queueDmaFast(DMA_VRAM, vdpSpriteCache, TAB_SPR, ult << 2, 2);
}
// objeto do cenario t no lugar 0 ou 1 (24 tiles cada; o 4 ocupa tudo)
void poe_dest(u16 lug, u16 t)
{
    const u8 *s;
    if (t > 7) return;
    conv_orc = 64; s = convertido(d_dest + (d_dest_of[t << 1] << 5), 0xFE000000 + t, lut_obj, d_dest_of[(t << 1) + 1], 1);
    if (s) { vram(s, TILE(T_DEST + (lug && t != 4 ? 24 : 0)), d_dest_of[(t << 1) + 1] << 5, 2); g_orc -= 800; }
}
// ---- cena
void cena_le(u16 n)
{
    u32 a = d_cenas[n]; u16 k;
    BANCO(5, a >> 19); cb_ = (const u8 *)(0x280000 + (a & 0x7FFFF)); cn = (const Cena *)cb_;
    k = cn->nc + 4; l_ct = (const s16 *)(cb_ + cn->lim); l_cb = l_ct + k; l_wt = l_cb + k; l_wb = l_wt + k; nc_ult = cn->nc - 1;
    d_fase = cb_ + cn->rot; m_col = (const s32 *)(cb_ + cn->col); m_til = cb_ + cn->til;
}
static void retrato(u16 lug, u16 p, const u8 *lut)
{
    u16 i, j; const u8 *s = d_rostos + (p << 9); u8 *b = buf + (lug << 9);
    if (lut) { converte(s, b, lut, 16); s = b; }
    vram(s, TILE(T_ROSTO + (lug << 4)), 512, 2);
    for (i = 0; i < 4; i++) for (j = 0; j < 4; j++) pain[POS((lug ? 20 : 0) + j, i)] = TILE_ATTR(PAL2, 1, 0, 0) + T_ROSTO + (lug << 4) + (j << 2) + i;
}
void cena_comeca(void)
{
    u16 i, j, c; s16 t; const u8 *q; static const u8 par0[5] = {0, 5, 9, 12, 14};
    zera_cache(); v_tam = 0; DMA_clearQueue(); g_orc = 0;
    for (i = 0; i < 256; i++) pain[i] = ATP + T_PRETO;
    for (i = 0; i < 256; i++) lut_obj[i] = cn->lobj[i >> 4] << 4 | cn->lobj[i & 15];
    DMA_doVRamFill(0, 32, 0, 1); VDP_waitDMACompletion();
    vram(d_hud, TILE(T_FONTE), (T_PRETO + 1 - T_FONTE) << 5, 2); vram(d_msg, TILE(T_MSG), (sizeof(LETRAS) - 1) << 5, 2); ja();
    converte(d_fixos, buf, lut_obj, N_FIXOS); vram(buf, TILE(T_OBJ2), N_OBJ2 << 5, 2); vram(buf + (N_OBJ2 << 5), TILE(T_OBJ), (N_FIXOS - N_OBJ2) << 5, 2); ja();
    for (i = 0; i < 32; i++) pal_base[i] = cn->pal[i];
    for (i = 0; i < 16; i++) pal_base[48 + i] = cn->pal[32 + i];
    if (dois) {
        u16 a = jogador, b = jogador2, v = a > b; if (v) { a = jogador2; b = jogador; }
        q = d_pares + (par0[a] + b - a) * 544; for (i = 0; i < 16; i++) pal_base[32 + i] = ((const u16 *)q)[i];
        lut_de[0] = q + (v ? 288 : 32); lut_de[1] = q + (v ? 32 : 288);
        retrato(0, jogador, lut_de[0]); retrato(1, jogador2, lut_de[1]); ja();
    } else { for (i = 0; i < 16; i++) pal_base[32 + i] = d_paljog[(jogador << 4) + i]; retrato(0, jogador, 0); ja(); }
    t_cache = T_BG2 + cn->nt;
    for (i = 0; i < NA; i++) { t_ator[i] = t_cache; t_cache += i < ne0 ? 94 : cn->amax; }
    n_cache = FIM_TILES - t_cache; if (n_cache > MAX_LUG) n_cache = MAX_LUG;
    n_id = cn->ntil;
    for (i = 0; i < n_id; i++) lug_de[i] = 0;
    for (i = 0; i < n_cache; i++) { id_de[i] = 0; ref[i] = 0; nafila[i] = 1; fila_l[i] = i; } fl_i = 0; fl_n = n_cache;
    // camera ja no lugar do jogador
    t = (at[0].x >> 4) - (TELA_L >> 1); if (t > (s16)(cn->nc << 3) - TELA_L) t = (cn->nc << 3) - TELA_L; if (t < 0) t = 0; camx = t;
    c = (camx + (TELA_L >> 1)) >> 3; t = (at[0].y >> 4) - 134; if (t < l_ct[c]) t = l_ct[c]; if (t > l_cb[c]) t = l_cb[c]; camy = t;
    ce = camx >> 3; lt = camy >> 3; zona = 0; bgpasso = 0; tremor = 0; bg = cn->bg;
    DMA_doVRamFill(A_PLANO, 0x1000, 0, 1); VDP_waitDMACompletion(); DMA_doVRamFill(B_PLANO, 0x1000, 0, 1); VDP_waitDMACompletion();
    for (i = 0; i < 42; i++) { poe_col(ce + i); ja(); }
    if (cn->nbg) {
        while (zona + 1 < cn->nbg && camx >= (s16)bg[1].x) { zona++; bg++; }
        vram(cb_ + bg->til, TILE(T_BG2), bg->nt << 5, 2); vram(cb_ + bg->map, B_PLANO, 4096, 2); ja();
    }
    for (j = 0; j < 3; j++) msg_n[j] = 0; go_liga = 0; painel_sujo = 1; sujo_pal = 1;
    VDP_setWindowOnTop(4); b2x = b2y = 0; fundo_pos(); limpa_sprites(); d_n = 0; VDP_setEnable(TRUE);
}
void camera(void)
{
    s16 a, t, b, y; u16 c;
    if (dois && ae[0] != VAGO && ae[1] != VAGO) {                    // o meio dos dois
        a = ((ax[0] + ax[1]) >> 1) - (TELA_L >> 1); a += at[0].dir ? -10 : 10; a += at[1].dir ? -10 : 10;
        y = (ay[0] + ay[1]) >> 1;
    } else { c = dois && ae[0] == VAGO; a = (at[c].x >> 4) - (TELA_L >> 1); if (at[c].dir) a -= 20; else a += 20; y = at[c].y >> 4; }
    if (a < cam_e) a = cam_e;
    if (a > cam_d) a = cam_d;
    a -= camx;
    if (a) {
        t = a >> 4; if (t == 0) t = 1; if (a < 0 && t > -1) t = -1; if (t > 4) t = 4; if (t < -4) t = -4;
        if (dois && ae[0] != VAGO && ae[1] != VAGO) {                // ninguem fica para tras: a tela para quando o outro chega na borda
            b = camx + t;
            if (t > 0) { if (b > ax[0] - 12 || b > ax[1] - 12) t = 0; } else if (b < ax[0] - (TELA_L - 12) || b < ax[1] - (TELA_L - 12)) t = 0;
        }
        camx += t;
    }
    if (camx < 0) camx = 0;
    c = (camx + (TELA_L >> 1)) >> 3;
    t = l_ct[c]; b = l_cb[c]; a = y - 134;
    if (a < t) a = t;
    if (a > b) a = b;
    a -= camy;
    if (a) { t = a >> 3; if (t == 0) t = 1; if (a < 0 && t > -1) t = -1; if (t > 4) t = 4; if (t < -4) t = -4; camy += t; }
}
void cena_quadro(void)
{
    s16 t = 0;
    g_orc += 6400; if (g_orc > 6400) g_orc = 6400;       // g_orc negativo = gastos adiantados por poe_dest
    fundo_pos(); rola(); troca_zona();
    if (painel_sujo) { vram(pain, JANELA, 512, 2); painel_sujo = 0; g_orc -= 540; }
    fila_poses(); monta_sprites();
    if (tremor) { tremor--; t = treme[tremor & 7]; }
    rolagem[0] = -camx; rolagem[1] = -b2x; rolagem[2] = camy - 32 + t; rolagem[3] = b2y; rol_suja = 15;
}
