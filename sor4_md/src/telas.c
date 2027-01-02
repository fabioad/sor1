// Abertura, titulo, escolha de personagem, sound test e final. Arte no plano B (4 paletas), texto no plano A com a fonte de 3 cores na PAL3
#include "jogo.h"
u16 jogador, modo_auto, segredo, demo_n, dois, jogador2; static u16 menu, sel_ok, sujo1, sujo2, topo;
vu16 na_tela;                // 1 titulo, 2 escolha, 3 sound test, 4 final, 5 abertura (ferramentas/robo.py espera por ele)
#define TXT ((u16 *)buf)            // as duas copias dos planos usam a RAM do cache de poses, livre fora da luta
#define ARTE ((u16 *)buf + 64 * 28)
#define BRANCO 0
#define AMARELO 64
#define CINZA 128
typedef struct { u16 nc, nl, nt, nada, pal[64], map[]; } Arte;
static void fim_quadro(void)
{
    if (sujo2) { vram(TXT, A_PLANO, 64 * 28 * 2, 2); sujo2 = 0; }
    else if (sujo1) { vram(ARTE, B_PLANO, 64 * 28 * 2, 2); sujo1 = 0; }
    som_quadro(); espera_vb();
}
static void texto2(u16 x, u16 y, const char *s, u16 cor)
{
    u16 *p = TXT + (y << 6) + x;
    while (*s) { *p++ = *s == ' ' ? 0 : TILE_ATTR(PAL3, 1, 0, 0) + T_LETRA + cor + *s - 32; s++; } sujo2 = 1;
}
static void apaga2(u16 y0, u16 y1) { u16 *p = TXT + (y0 << 6), n = (y1 - y0) << 6; while (n--) *p++ = 0; sujo2 = 1; }
void clareia(void) { u16 i; for (i = 0; i < 16; i++) { s_luz = i; fim_quadro(); fim_quadro(); } }
void escurece(void) { u16 i; for (i = s_luz; i; i--) { s_luz = i - 1; fim_quadro(); fim_quadro(); } }
// apaga a tela e deixa os dois planos vazios, com a fonte no lugar
static void tela_limpa(void)
{
    u16 i;
    tela_apaga(); DMA_clearQueue(); VDP_setWindowOff(); VDP_setHilightShadow(FALSE); limpa_sprites();
    for (i = 0; i < 64 * 56; i++) TXT[i] = 0;
    DMA_doVRamFill(0, 32, 0, 1); VDP_waitDMACompletion(); DMA_doVRamFill(A_PLANO, 0x1000, 0, 1); VDP_waitDMACompletion(); DMA_doVRamFill(B_PLANO, 0x1000, 0, 1); VDP_waitDMACompletion();
    vram(vdpSpriteCache, TAB_SPR, 8, 2); vram(d_letras, TILE(T_LETRA), 192 << 5, 2); copia_ja();
    VDP_setHorizontalScroll(BG_A, 0); VDP_setHorizontalScroll(BG_B, 0); VDP_setVerticalScroll(BG_A, 0); VDP_setVerticalScroll(BG_B, 0); sujo1 = sujo2 = 0;
}
static u16 art_nc;
static void poe_arte(u16 n, u16 x, u16 y)
{
    u32 a = d_artes[n]; const Arte *t; const u16 *m; u16 i, j, *p;
    BANCO(5, a >> 19); t = (const Arte *)(0x280000 + (a & 0x7FFFF)); m = t->map; art_nc = t->nc;
    for (i = 0; i < 64; i++) pal_base[i] = t->pal[i];
    sujo_pal = 1;
    for (i = 0; i < t->nl; i++) { p = ARTE + ((y + i) << 6) + x; for (j = 0; j < t->nc; j++, m++) *p++ = *m & 0x1FFF ? *m : 0; }
    vram(m, TILE(1), t->nt << 5, 2); vram(ARTE, B_PLANO, 64 * 28 * 2, 2); copia_ja();
}
static void acende(void) { VDP_setEnable(TRUE); }
// ---------------------------------------------------------------- abertura: SEGA, credito e os quadros da abertura do SoR4
static u16 pulou(void) { le_controle(); return aperta & (KEY_START | KEY_A | KEY_B | KEY_Y); }
static u16 logotipo(const u8 *d)
{
    const u16 *h = (const u16 *)d, *p = (const u16 *)(d + 12 + (h[4] << 5)); u16 i, j, k = 1, t;
    tela_limpa(); for (i = 0; i < 64; i++) pal_base[i] = 0;
    for (i = 0; i < h[1]; i++) for (j = 0; j < h[0]; j++) ARTE[((h[3] + i) << 6) + h[2] + j] = k++;
    vram(d + 12, TILE(1), h[4] << 5, 2); vram(ARTE, B_PLANO, 64 * 28 * 2, 2); copia_ja(); s_luz = 15; sujo_pal = 1; acende();
    for (i = 0; i < h[5]; i++, p += 17) {
        for (j = 0; j < 16; j++) pal_base[j] = p[j + 1];
        sujo_pal = 1;
        for (t = p[0]; t; t--) { fim_quadro(); if (pulou()) return 1; }
    }
    return 0;
}
// quadro da abertura: entra rapido, desliza 16 pontos e sai
static const s8 desl[N_OP] = {0, 1, -1, 0, 1, -1, 0, 0, -1, 1, 0, 1, -1};
static u16 mostra_op(u16 k)
{
    u16 t, d = k == 0 ? 190 : k == 6 || k == 7 ? 150 : k == N_OP - 1 ? 130 : 96;
    tela_limpa(); poe_arte(A_OP + k, 0, 3); VDP_setVerticalScroll(BG_B, -4); acende();
    for (t = 0; t < d; t++) {
        s_luz = t < 7 ? 1 + (t << 1) : d - t < 8 ? (d - t) << 1 : 15; if (s_luz > 15) s_luz = 15;
        rolagem[1] = desl[k] == 0 ? -8 : desl[k] > 0 ? -(s16)((t << 4) / d) : (s16)((t << 4) / d) - 16; rol_suja = 2;
        fim_quadro(); if (pulou()) return 1;
    }
    return 0;
}
void abertura(void)
{
    u16 k;
    com(0); pad = 0xFFFF; na_tela = 5;
    if (!logotipo(d_sega) && !logotipo(d_credito)) { musica(M_TITULO); for (k = 0; k < N_OP; k++) if (mostra_op(k)) break; }
    s_luz = 0; fim_quadro(); na_tela = 0;
}
// ---------------------------------------------------------------- titulo
static const char *const nome_nivel[3] = {"EASY  ", "NORMAL", "HARD  "};
static const char *const nome_est[12] = {"1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12"};
static void linha(u16 y, u16 m, const char *a, const char *b)
{
    texto2(13, y, a, menu == m ? AMARELO : CINZA); if (b) texto2(20, y, b, menu == m ? BRANCO : CINZA); if (menu == m) texto2(11, y, ">", BRANCO);
}
// 1 PLAYER, 2 PLAYERS, STAGE, LEVEL, SOUND TEST (menu de 0 a 4). STAGE so aparece depois do codigo (segredo == ABERTO)
static void desenha_menu(void)
{
    u16 y = segredo == ABERTO ? 23 : 24;
    apaga2(23, 28); linha(y++, 0, "1 PLAYER", 0); linha(y++, 1, "2 PLAYERS", 0);
    if (segredo == ABERTO) linha(y++, 2, "STAGE", nome_est[estagio]);
    linha(y++, 3, "LEVEL", nome_nivel[nivel]); linha(y, 4, "SOUND TEST", 0);
}
// cima cima baixo baixo esquerda direita esquerda direita B A
static const u16 codigo[10] = {KEY_UP, KEY_UP, KEY_DOWN, KEY_DOWN, KEY_LEFT, KEY_RIGHT, KEY_LEFT, KEY_RIGHT, KEY_Y, KEY_A};
// devolve 0 com o jogo escolhido, 1 depois de 20 segundos sem ninguem mexer; o sound test abre daqui mesmo
u16 tela_titulo(void)
{
    u16 k = 0, t = 0;
    com(0); dois = 0; if (segredo != ABERTO) { estagio = 0; if (menu == 2) menu = 0; }
    tela_limpa(); poe_arte(A_TITULO, 0, 0); acende();
    if (toc_m != M_TITULO) musica(M_TITULO);
    desenha_menu(); clareia(); pad = 0xFFFF; na_tela = 1;
    while (1) {
        le_controle();
        t++; if (pad) t = 0;
        if (t == 1200) { na_tela = 0; musica_some(); escurece(); return 1; }
        if (aperta && segredo != ABERTO) {
            if (aperta == codigo[k]) k++; else k = aperta == KEY_UP ? (k == 2 ? 2 : 1) : 0;
            if (k > 8) aperta = 0;                 // o B e o A do codigo nao comecam o jogo
            if (k == 10) { segredo = ABERTO; menu = 2; toca(S_DINHEIRO); desenha_menu(); }
        }
        if (aperta & KEY_DOWN) { menu = menu == 4 ? 0 : menu + 1; if (menu == 2 && segredo != ABERTO) menu = 3; toca(S_MENU); desenha_menu(); }
        if (aperta & KEY_UP) { menu = menu == 0 ? 4 : menu - 1; if (menu == 2 && segredo != ABERTO) menu = 1; toca(S_MENU); desenha_menu(); }
        if (menu == 2 && (aperta & (KEY_LEFT | KEY_RIGHT | KEY_A))) { if (aperta & KEY_LEFT) estagio = estagio ? estagio - 1 : 11; else estagio = estagio == 11 ? 0 : estagio + 1; toca(S_MENU); desenha_menu(); }
        else if (menu == 3 && (aperta & (KEY_LEFT | KEY_RIGHT | KEY_A | KEY_START))) { if (aperta & KEY_LEFT) nivel = nivel ? nivel - 1 : 2; else nivel = nivel == 2 ? 0 : nivel + 1; toca(S_MENU); desenha_menu(); }
        else if (aperta & (KEY_START | KEY_A | KEY_B | KEY_Y)) { toca(S_OK); if (menu == 4) { tela_sons(); na_tela = 1; musica(M_TITULO); apaga2(0, 28); desenha_menu(); pad = 0xFFFF; k = 0; t = 0; } else break; }
        fim_quadro();
    }
    na_tela = 0; dois = menu == 1; musica_some(); escurece(); return 0;
}
// ---------------------------------------------------------------- escolha: as colunas escolhidas em prioridade alta, o resto em sombra
static const char *const nome_todo[5] = {"   AXEL STONE   ", " BLAZE FIELDING ", " CHERRY  HUNTER ", "  FLOYD  IRAIA  ", "  ADAM  HUNTER  "};
static const char *const sobre[5] = {"STRONG AND STEADY COMBOS", "FAST FEET, LONG REACH   ", "LIGHT, QUICK, HIGH JUMP ", "SLOW GIANT, HEAVY HITS  ", "BALANCED, LONG SWORD HIT"};
static void realca(u16 pisca)
{
    u16 x, y, *p;
    for (y = 3; y < 23; y++) { p = ARTE + (y << 6); for (x = 0; x < 40; x++, p++) { if (!pisca && (x >> 3 == jogador || (dois && x >> 3 == jogador2))) *p |= TILE_ATTR_PRIORITY_MASK; else *p &= ~TILE_ATTR_PRIORITY_MASK; } }
    sujo1 = 1;
}
static void marca(void)
{
    realca(0);
    if (dois) {                                  // 1P e 2P embaixo do retrato
        apaga2(20, 28); texto2((jogador << 3) + 3, 21, "1P", AMARELO); texto2((jogador2 << 3) + 3, 22, "2P", BRANCO);
        texto2(8, 24, "1P", AMARELO); texto2(11, 24, nome_todo[jogador], sel_ok & 1 ? AMARELO : CINZA); if (sel_ok & 1) texto2(29, 24, "OK", AMARELO);
        texto2(8, 26, "2P", BRANCO); texto2(11, 26, nome_todo[jogador2], sel_ok & 2 ? BRANCO : CINZA); if (sel_ok & 2) texto2(29, 26, "OK", BRANCO);
        return;
    }
    texto2(12, 24, nome_todo[jogador], AMARELO); texto2(8, 26, sobre[jogador], CINZA);
}
// escolha de um dos dois; o controle dele ja foi lido. Devolve 1 se mudou algo
static u16 escolhe_um(u16 j)
{
    u16 b = j + 1, p = j ? jogador2 : jogador;
    if (sel_ok & b) { if (!(aperta & KEY_B)) return 0; sel_ok -= b; toca(S_MENU); return 1; }
    if (aperta & (KEY_START | KEY_A | KEY_B | KEY_Y)) { sel_ok += b; toca(S_OK); return 1; }
    if (aperta & KEY_RIGHT) p = p == 4 ? 0 : p + 1; else if (aperta & KEY_LEFT) p = p ? p - 1 : 4; else return 0;
    if (j) jogador2 = p; else jogador = p;
    toca(S_MENU); return 1;
}
void tela_selecao(void)
{
    u16 t;
    com(0); sel_ok = 0; if (dois && jogador2 == jogador) jogador2 = jogador == 4 ? 0 : jogador + 1;
    tela_limpa(); poe_arte(A_SELECAO, 0, 0); VDP_setHilightShadow(TRUE); acende();
    musica(M_SELECAO); texto2(10, 1, "SELECT YOUR FIGHTER", BRANCO); marca(); clareia(); pad = 0xFFFF; jg[1].pad_ = 0xFFFF; na_tela = 2;
    while (dois) {
        le_controle(); t = escolhe_um(0); com(1); le_controle(); t += escolhe_um(1); com(0);
        if (t) marca();
        if (sel_ok == 3) break;
        fim_quadro();
    }
    while (!dois) {
        le_controle();
        if (aperta & KEY_RIGHT) { jogador = jogador == 4 ? 0 : jogador + 1; toca(S_MENU); marca(); }
        if (aperta & KEY_LEFT) { jogador = jogador ? jogador - 1 : 4; toca(S_MENU); marca(); }
        if (aperta & (KEY_START | KEY_A | KEY_B | KEY_Y)) break;
        fim_quadro();
    }
    na_tela = 0; som_vozes(jogador); som_vozes2(jogador2); toca(S_OK);
    for (t = 0; t < 30; t++) { if (!(t & 3)) realca(t & 4 && t < 24); fim_quadro(); }
    musica_some(); escurece(); tela_apaga(); VDP_setHilightShadow(FALSE);
}
// ---------------------------------------------------------------- sound test, sobre a arte do titulo escurecida
static const char *const nome_ef[23] = {"LIGHT SWING", "HEAVY SWING", "HIT", "HEAVY HIT", "PIPE SWING", "BODY FALL", "BREAK", "PICK UP", "MONEY", "JUMP VOICE", "STEP", "ENEMY SCREAM", "VOICE 1", "VOICE 2", "VOICE 3", "SPECIAL", "DASH", "IMPACT", "MENU", "OK", "KNIFE", "PLAYER DOWN", "WOMAN SCREAM"};
#define LISTA 13
static void lista(u16 cur, u16 toc)
{
    u16 i, k;
    if (cur < topo) topo = cur;
    if (cur > topo + LISTA - 1) topo = cur - LISTA + 1;
    for (i = 0; i < LISTA; i++) { k = topo + i; texto2(9, 6 + i, k == cur ? ">" : " ", BRANCO); texto2(11, 6 + i, "                ", CINZA); texto2(11, 6 + i, nome_musica[ordem_mus[k]], k == toc ? AMARELO : k == cur ? BRANCO : CINZA); }
}
void tela_sons(void)
{
    u16 cur = 0, toc = 0, ef = 1, vz = 0, i, c, guarda[64];
    for (i = 0; i < 64; i++) { c = guarda[i] = pal_base[i]; if (i > 48 && i < 55) continue; pal_base[i] = ((c >> 1 & 7) * 3 >> 3) << 1 | ((c >> 5 & 7) * 3 >> 3) << 5 | ((c >> 9 & 7) * 3 >> 3) << 9; }
    sujo_pal = 1;
    apaga2(0, 28); texto2(15, 2, "SOUND TEST", AMARELO); texto2(9, 4, "MUSIC", CINZA); texto2(9, 20, "EFFECT", CINZA); texto2(9, 21, "VOICES", CINZA);
    texto2(5, 24, "UP,DOWN,A: MUSIC  START: VOICES", CINZA); texto2(5, 25, "LEFT,RIGHT,B: EFFECT   C: BACK", CINZA);
    topo = 0; lista(cur, toc); texto2(17, 20, nome_ef[0], BRANCO); texto2(17, 21, nome_p[0], BRANCO); som_vozes(0); fim_quadro();
    pad = 0xFFFF; na_tela = 3;
    while (1) {
        le_controle();
        if (aperta & KEY_DOWN) { cur = cur == num_musicas - 1 ? 0 : cur + 1; lista(cur, toc); }
        if (aperta & KEY_UP) { cur = cur ? cur - 1 : num_musicas - 1; lista(cur, toc); }
        if (aperta & KEY_A) { toc = cur; lista(cur, toc); fim_quadro(); musica(ordem_mus[toc] + 1); }
        if (aperta & KEY_RIGHT) ef = ef == 23 ? 1 : ef + 1;
        if (aperta & KEY_LEFT) ef = ef == 1 ? 23 : ef - 1;
        if (aperta & (KEY_LEFT | KEY_RIGHT)) { texto2(17, 20, "            ", BRANCO); texto2(17, 20, nome_ef[ef - 1], BRANCO); toca(ef); }
        if (aperta & KEY_Y) toca(ef);
        if (aperta & (KEY_START | KEY_L | KEY_R)) { if (aperta & KEY_L) vz = vz ? vz - 1 : 4; else vz = vz == 4 ? 0 : vz + 1; som_vozes(vz); texto2(17, 21, nome_p[vz], BRANCO); toca(S_GRITAO); }
        if (aperta & KEY_B) break;
        fim_quadro();
    }
    for (i = 0; i < 64; i++) pal_base[i] = guarda[i];
    sujo_pal = 1; na_tela = 0;
}
// ---------------------------------------------------------------- final: creditos embaixo das ilustracoes do SoR4
#define N_FINAL 8
static const char *const credito[] = {
    "THE Y SYNDICATE HAS FALLEN.", "WOOD OAK CITY IS SAFE", "ONCE MORE.", "",
    "STREETS OF RAGE 4", "", "DOTEMU", "LIZARDCUBE   GUARD CRUSH",
    "ART DIRECTION", "BEN FIQUET", "GAME DESIGN", "JORDI ASENSIO",
    "PROGRAMMING", "CYRILLE LAGARIGUE", "PRODUCTION", "CYRILLE IMBERT",
    "MUSIC", "OLIVIER DERIVIERE", "YUZO KOSHIRO", "MOTOHIRO KAWASHIMA",
    "MUSIC", "YOKO SHIMOMURA   HARUMI FUJITA", "KEIJI YAMAGISHI", "SCATTLE",
    "ORIGINAL SERIES", "SEGA", "", "MADE WITH SGDK",
    "THE END", "", "THANK YOU FOR PLAYING!", ""};
static u16 tam_txt(const char *s) { u16 n = 0; while (*s++) n++; return n; }
void tela_final(void)
{
    u16 k, i; const char *t;
    com(0); na_tela = 4; musica(M_CREDITOS); estagio = 0;
    for (k = 0; k < N_FINAL; k++) {
        tela_limpa(); poe_arte(A_FINAL + k, 4, 1); acende();
        for (i = 0; i < 4; i++) { t = credito[(k << 2) + i]; texto2((40 - tam_txt(t)) >> 1, 20 + (i << 1), t, BRANCO); }
        fim_quadro(); clareia(); pad = 0xFFFF;
        for (i = 0; i < (k == N_FINAL - 1 ? 1500 : 420); i++) { if (pulou() && i > 60) break; fim_quadro(); }
        if (k == N_FINAL - 1) musica_some();
        escurece();
    }
    na_tela = 0;
}
