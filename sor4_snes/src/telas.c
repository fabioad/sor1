// Titulo, escolha de personagem e sound test, em modo 3 (256 cores) com texto em BG2
#include "jogo.h"
u16 jogador, modo_auto, mapa2[1024], sujo2, menu, segredo, demo_n, dois, jogador2, sel_ok;
#define BRANCO 0x2000
#define AMARELO 0x2400
#define CINZA 0x2800
void fim_quadro(void)
{
    if (sujo2) { g_src = (u16)mapa2; g_bk = 0x807E; g_tam = 2048; g_vr = 0x7000; fila(); sujo2 = 0; }
    som_quadro(); WaitForVBlank();
}
void texto2(u16 x, u16 y, const char *s, u16 cor) { x += y << 5; while (*s) { mapa2[x] = cor + 128 - 32 + (*s & 0xff); x++; s++; } sujo2 = 1; }
void apaga2(u16 y0, u16 y1) { u16 i; for (i = y0 << 5; i < (y1 << 5); i++) mapa2[i] = 0x2000 + 128; sujo2 = 1; }
void clareia(void) { u16 i; for (i = 0; i < 16; i++) { s_luz = i; fim_quadro(); fim_quadro(); } }
void escurece(void) { u16 i; for (i = 16; i; i--) { s_luz = i - 1; fim_quadro(); fim_quadro(); } s_luz = 0x80; fim_quadro(); }
void monta_tela(u16 ea, u16 ba, u16 eb, u16 bb, const u8 *pal)
{
    u16 i;
    REG_HDMAEN = 0; s_luz = 0x80; setScreenOff();
    fq_n = 0; lt_n = 0; cg_n = 0;
    for (i = 0; i < 512; i += 4) *(u16 *)(oamMemory + i) = 0xE000;
    REG_BGMODE = 3; REG_BG1SC = 0x74; REG_BG2SC = 0x70; REG_BG12NBA = 0x70; REG_TM = 3; REG_TS = 0; REG_CGWSEL = 0; REG_CGADSUB = 0; REG_WOBJSEL = 0; REG_W12SEL = 0;
    *(vuint8 *)0x210F = 0; *(vuint8 *)0x210F = 0; *(vuint8 *)0x2110 = 0xFF; *(vuint8 *)0x2110 = 0xFF;
    s_bg1x = 0; s_bg1y = -1;
    g_dst = 0x1000; g_src = ea; g_bk = ba; abre_lz(); copia_b(0x1000, 0x7F, 32768, 0); descarrega();
    g_dst = 0x1000; g_src = eb; g_bk = bb; abre_lz(); copia_b(0x1000, 0x7F, 24576, 0x4000); copia(d_fonte4, 2048, 0x7800); descarrega();
    for (i = 0; i < 1024; i++) mapa2[i] = i < 896 ? i : 0;
    g_src = (u16)mapa2; g_bk = 0x807E; g_tam = 2048; g_vr = 0x7400; fila(); descarrega();
    apaga2(0, 32); sujo2 = 0; g_vr = 0x7000; g_src = (u16)mapa2; g_bk = 0x807E; g_tam = 2048; fila();
    cores(pal, 0, 512); descarrega();
}
const char *const nome_nivel[3] = {"EASY  ", "NORMAL", "HARD  "};
const char *const nome_est[12] = {"1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12"};
// 1 PLAYER, 2 PLAYERS, STAGE, LEVEL, SOUND TEST (menu de 0 a 4). STAGE so aparece depois do codigo (segredo == ABERTO)
void desenha_menu(void)
{
    u16 y;
    y = segredo == ABERTO ? 23 : 24; apaga2(23, 28);
    texto2(9, y, "1 PLAYER", menu == 0 ? AMARELO : CINZA); if (menu == 0) texto2(7, y, ">", BRANCO); y++;
    texto2(9, y, "2 PLAYERS", menu == 1 ? AMARELO : CINZA); if (menu == 1) texto2(7, y, ">", BRANCO); y++;
    if (segredo == ABERTO) { texto2(9, y, "STAGE", menu == 2 ? AMARELO : CINZA); texto2(16, y, nome_est[estagio], menu == 2 ? BRANCO : CINZA); if (menu == 2) texto2(7, y, ">", BRANCO); y++; }
    texto2(9, y, "LEVEL", menu == 3 ? AMARELO : CINZA); texto2(16, y, nome_nivel[nivel], menu == 3 ? BRANCO : CINZA); if (menu == 3) texto2(7, y, ">", BRANCO); y++;
    texto2(9, y, "SOUND TEST", menu == 4 ? AMARELO : CINZA); if (menu == 4) texto2(7, y, ">", BRANCO);
}
// escurece o rodape da arte (so o BG1), para o menu aparecer bem: cor fixa subtraida, uma faixa por linha
u8 ht_rod[40];
void rodape(void)
{
    u16 i, k, v;
    ht_rod[0] = 100; ht_rod[1] = 0xE0; ht_rod[2] = segredo == ABERTO ? 78 : 86; ht_rod[3] = 0xE0; k = 4;
    for (v = 3; v < 27; v += 3) { ht_rod[k] = 1; ht_rod[k + 1] = 0xE0 | v; k += 2; }
    ht_rod[k] = 1; ht_rod[k + 1] = 0xE0 | 27; ht_rod[k + 2] = 0;
    *(vuint8 *)0x4330 = 0; *(vuint8 *)0x4331 = 0x32; *(vuint16 *)0x4332 = (u16)ht_rod; *(vuint8 *)0x4334 = 0x7E;
    REG_CGWSEL = 0; REG_CGADSUB = 0x81; WaitForVBlank(); REG_HDMAEN = 8;
}
// cima cima baixo baixo esquerda direita esquerda direita B A
const u16 codigo[10] = {KEY_UP, KEY_UP, KEY_DOWN, KEY_DOWN, KEY_LEFT, KEY_RIGHT, KEY_LEFT, KEY_RIGHT, KEY_B, KEY_A};
// devolve 0 com o jogo escolhido, 1 depois de 20 segundos sem ninguem mexer; o sound test abre daqui mesmo
u16 tela_titulo(void)
{
    u16 k, t;
    com(0); k = 0; t = 0; dois = 0; if (segredo != ABERTO) { estagio = 0; if (menu == 2) menu = 0; }
    monta_tela(E_TITULO_0, B_TITULO_0, E_TITULO_1, B_TITULO_1, d_pal_titulo);
    musica(M_TITULO); desenha_menu(); rodape(); clareia(); pad = 0xFFFF;
    while (1) {
        le_controle();
        t++; if (pad) t = 0;
        if (t == 1200) { musica_some(); escurece(); return 1; }
        if (aperta && segredo != ABERTO) {
            if (aperta == codigo[k]) k++; else k = aperta == KEY_UP ? (k == 2 ? 2 : 1) : 0;
            if (k > 8) aperta = 0;                 // o B e o A do codigo nao comecam o jogo
            if (k == 10) { segredo = ABERTO; menu = 2; toca(S_DINHEIRO); desenha_menu(); ht_rod[2] = 78; }
        }
        if (aperta & KEY_DOWN) { menu = menu == 4 ? 0 : menu + 1; if (menu == 2 && segredo != ABERTO) menu = 3; toca(S_MENU); desenha_menu(); }
        if (aperta & KEY_UP) { menu = menu == 0 ? 4 : menu - 1; if (menu == 2 && segredo != ABERTO) menu = 1; toca(S_MENU); desenha_menu(); }
        if (menu == 2 && (aperta & (KEY_LEFT | KEY_RIGHT | KEY_A))) { if (aperta & KEY_LEFT) estagio = estagio ? estagio - 1 : 11; else estagio = estagio == 11 ? 0 : estagio + 1; toca(S_MENU); desenha_menu(); }
        else if (menu == 3 && (aperta & (KEY_LEFT | KEY_RIGHT | KEY_A | KEY_START))) { if (aperta & KEY_LEFT) nivel = nivel ? nivel - 1 : 2; else nivel = nivel == 2 ? 0 : nivel + 1; toca(S_MENU); desenha_menu(); }
        else if (aperta & (KEY_START | KEY_A | KEY_B | KEY_Y)) { toca(S_OK); if (menu == 4) { tela_sons(); musica(M_TITULO); apaga2(0, 28); desenha_menu(); rodape(); pad = 0xFFFF; k = 0; t = 0; } else break; }
        fim_quadro();
    }
    dois = menu == 1; musica_some(); escurece(); return 0;
}
const char *const nome_todo[5] = {"   AXEL STONE   ", " BLAZE FIELDING ", " CHERRY  HUNTER ", "  FLOYD  IRAIA  ", "  ADAM  HUNTER  "};
const char *const sobre[5] = {"STRONG AND STEADY COMBOS", "FAST FEET, LONG REACH   ", "LIGHT, QUICK, HIGH JUMP ", "SLOW GIANT, HEAVY HITS  ", "BALANCED, LONG SWORD HIT"};
const u8 col_p[5] = {2, 8, 15, 21, 27};
void marca(void)
{
    u16 x;
    if (dois) {                                  // cada um tem sua janela clara; 1P e 2P embaixo do retrato
        REG_WH0 = jogador * 51; REG_WH1 = jogador * 51 + 50; REG_WH2 = jogador2 * 51; REG_WH3 = jogador2 * 51 + 50;
        apaga2(20, 28); texto2(col_p[jogador], 20, "1P", AMARELO); texto2(col_p[jogador2], 21, "2P", BRANCO);
        texto2(4, 24, "1P", AMARELO); texto2(7, 24, nome_todo[jogador], sel_ok & 1 ? AMARELO : CINZA); if (sel_ok & 1) texto2(25, 24, "OK", AMARELO);
        texto2(4, 26, "2P", BRANCO); texto2(7, 26, nome_todo[jogador2], sel_ok & 2 ? BRANCO : CINZA); if (sel_ok & 2) texto2(25, 26, "OK", BRANCO);
        return;
    }
    x = (jogador << 5) + (jogador << 4) + (jogador << 1) + jogador;
    REG_WH0 = x; REG_WH1 = x + 50;
    texto2(8, 24, nome_todo[jogador], AMARELO); texto2(4, 26, sobre[jogador], CINZA);
}
// escolha de um dos dois; o controle dele ja foi lido. Devolve 1 se mudou algo
u16 escolhe_um(u16 j)
{
    u16 p, b;
    b = j + 1; p = j ? jogador2 : jogador;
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
    monta_tela(E_SELECAO_0, B_SELECAO_0, E_SELECAO_1, B_SELECAO_1, d_pal_selecao);
    REG_WOBJSEL = dois ? 0xA0 : 0x20; *(vuint8 *)0x212B = 0; REG_CGWSEL = 0x20; REG_CGADSUB = 0x81; REG_COLDATA = 0xE0 | 9;
    musica(M_SELECAO); texto2(6, 1, "SELECT YOUR FIGHTER", BRANCO); marca(); clareia(); pad = 0xFFFF; outro[0] = 0xFFFF;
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
    som_vozes(jogador); som_vozes2(jogador2); toca(S_OK);
    for (t = 0; t < 24; t++) { REG_COLDATA = 0xE0 | (9 + (t >> 1)); fim_quadro(); }
    musica_some(); escurece(); REG_WOBJSEL = 0; REG_CGWSEL = 0; REG_CGADSUB = 0;
}
const char *const nome_ef[23] = {"LIGHT SWING", "HEAVY SWING", "HIT", "HEAVY HIT", "PIPE SWING", "BODY FALL", "BREAK", "PICK UP", "MONEY", "JUMP VOICE", "STEP", "ENEMY SCREAM", "VOICE 1", "VOICE 2", "VOICE 3", "SPECIAL", "DASH", "IMPACT", "MENU", "OK", "KNIFE", "PLAYER DOWN", "WOMAN SCREAM"};
u16 topo;
void lista(u16 cur, u16 toc)
{
    u16 i, k;
    if (cur < topo) topo = cur; if (cur > topo + 12) topo = cur - 12;
    for (i = 0; i < 13; i++) { k = topo + i; texto2(5, 6 + i, k == cur ? ">" : " ", BRANCO); texto2(7, 6 + i, "                ", CINZA); texto2(7, 6 + i, nome_musica[ordem_mus[k]], k == toc ? AMARELO : k == cur ? BRANCO : CINZA); }
}
void tela_sons(void)
{
    u16 cur, toc, ef, vz;
    REG_HDMAEN = 0; REG_CGWSEL = 0; REG_CGADSUB = 0x81; REG_COLDATA = 0xE0 | 19;
    apaga2(0, 28); texto2(11, 2, "SOUND TEST", AMARELO); texto2(5, 4, "MUSIC", CINZA); texto2(5, 20, "EFFECT", CINZA); texto2(5, 21, "VOICES", CINZA);
    texto2(1, 24, "UP,DOWN,A: MUSIC  L,R: VOICES", CINZA); texto2(1, 25, "LEFT,RIGHT,Y: EFFECT  B: BACK", CINZA);
    topo = 0; cur = 0; toc = 0; ef = 1; vz = 0; lista(cur, toc); texto2(13, 20, nome_ef[0], BRANCO); texto2(13, 21, "AXEL  ", BRANCO); fim_quadro();
    pad = 0xFFFF;
    while (1) {
        le_controle();
        if (aperta & KEY_DOWN) { cur = cur == num_musicas - 1 ? 0 : cur + 1; lista(cur, toc); }
        if (aperta & KEY_UP) { cur = cur ? cur - 1 : num_musicas - 1; lista(cur, toc); }
        if (aperta & (KEY_A | KEY_START)) { toc = cur; lista(cur, toc); fim_quadro(); toca_mod(ordem_mus[toc] + 1); }
        if (aperta & KEY_RIGHT) ef = ef == 23 ? 1 : ef + 1;
        if (aperta & KEY_LEFT) ef = ef == 1 ? 23 : ef - 1;
        if (aperta & (KEY_LEFT | KEY_RIGHT)) { texto2(13, 20, "            ", BRANCO); texto2(13, 20, nome_ef[ef - 1], BRANCO); toca(ef); }
        if (aperta & KEY_Y) toca(ef);
        if (aperta & (KEY_L | KEY_R)) { if (aperta & KEY_R) vz = vz == 4 ? 0 : vz + 1; else vz = vz ? vz - 1 : 4; som_vozes(vz); texto2(13, 21, nome_p[vz], BRANCO); fim_quadro(); toca_mod(ordem_mus[toc] + 1); toca(S_GRITAO); }
        if (aperta & KEY_B) break;
        fim_quadro();
    }
    REG_CGADSUB = 0;
}
// ---------------------------------------------------------------- final: creditos sobre as ilustracoes do SoR4
const u16 fin_e[N_FINAL] = TAB_FINAL_E; const u8 fin_b[N_FINAL] = TAB_FINAL_B;
const u16 pal_texto[16] = {0, 0x7FFF, 0x7F5A, 0x6DAE, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
const char *const credito[] = {
    "THE Y SYNDICATE HAS FALLEN.", "WOOD OAK CITY IS SAFE", "ONCE MORE.", "",
    "STREETS OF RAGE 4", "", "DOTEMU", "LIZARDCUBE   GUARD CRUSH",
    "ART DIRECTION", "BEN FIQUET", "GAME DESIGN", "JORDI ASENSIO",
    "PROGRAMMING", "CYRILLE LAGARIGUE", "PRODUCTION", "CYRILLE IMBERT",
    "MUSIC", "OLIVIER DERIVIERE", "YUZO KOSHIRO", "MOTOHIRO KAWASHIMA",
    "MUSIC", "YOKO SHIMOMURA   HARUMI FUJITA", "KEIJI YAMAGISHI", "SCATTLE",
    "ORIGINAL SERIES", "SEGA", "", "SNES SOUND DRIVER: SNESMOD",
    "THE END", "", "THANK YOU FOR PLAYING!", ""};
u16 mapa1[1024];
u16 tam_txt(const char *s) { u16 n; n = 0; while (*s) { s++; n++; } return n; }
void tela_final(void)
{
    u16 k, i, x, y, e, b, n; const char *t;
    com(0);
    musica(M_CREDITOS); estagio = 0;
    for (k = 0; k < N_FINAL; k++) {
        REG_HDMAEN = 0; s_luz = 0x80; setScreenOff(); fq_n = 0; lt_n = 0; cg_n = 0;
        for (i = 0; i < 512; i += 4) *(u16 *)(oamMemory + i) = 0xE000;
        REG_BGMODE = 1; REG_BG1SC = 0x74; REG_BG2SC = 0x70; REG_BG12NBA = 0x70; REG_TM = 3; REG_TS = 0; REG_CGWSEL = 0; REG_CGADSUB = 0;
        *(vuint8 *)0x210F = 0; *(vuint8 *)0x210F = 0; *(vuint8 *)0x2110 = 0xFF; *(vuint8 *)0x2110 = 0xFF; s_bg1x = 0; s_bg1y = -1;
        g_dst = 0x1000; g_src = fin_e[k]; g_bk = fin_b[k]; abre_lz(); e = 0x1000; b = 0x7F;
        copia(d_fonte4, 2048, 0x7800); copia_b(e, b, 12480, 16); descarrega();
        g_src = e + 12480; g_bk = b; g_tam = 780; g_vr = (u16)mapa2; traz();
        for (i = 0; i < 1024; i++) mapa1[i] = 0;
        n = 0; for (y = 2; y < 17; y++) for (x = 3; x < 29; x++) { mapa1[(y << 5) + x] = mapa2[n] + 1; n++; }
        g_src = (u16)mapa1; g_bk = 0x807E; g_tam = 2048; g_vr = 0x7400; fila(); descarrega();
        *(vuint8 *)0x2116 = 0; cores_b(e + 13260, b, 16, 224); cores((const u8 *)pal_texto, 0, 32);
        g_src = (u16)(mapa1 + 31); g_bk = 0x807E; g_tam = 32; g_vr = 0; fila(); descarrega();
        apaga2(0, 32);
        for (i = 0; i < 4; i++) { t = credito[(k << 2) + i]; texto2((32 - tam_txt(t)) >> 1, 19 + (i << 1), t, BRANCO); }
        fim_quadro(); clareia(); pad = 0xFFFF;
        for (i = 0; i < (k == N_FINAL - 1 ? 1500 : 420); i++) { le_controle(); if (i > 60 && (aperta & (KEY_START | KEY_A))) break; fim_quadro(); }
        if (k == N_FINAL - 1) musica_some();
        escurece();
    }
}
