// Titulo, escolha de personagem e sound test, em modo 3 (256 cores) com texto em BG2
#include "jogo.h"
u16 jogador, modo_auto, mapa2[1024], sujo2, menu;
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
void monta_tela(const u8 *a, const u8 *b, const u8 *pal)
{
    u16 i;
    REG_HDMAEN = 0; s_luz = 0x80; setScreenOff();
    fq_n = 0; lt_n = 0; cg_tam = 0;
    for (i = 0; i < 512; i += 4) *(u16 *)(oamMemory + i) = 0xE000;
    REG_BGMODE = 3; REG_BG1SC = 0x74; REG_BG2SC = 0x70; REG_BG12NBA = 0x70; REG_TM = 3; REG_TS = 0; REG_CGWSEL = 0; REG_CGADSUB = 0; REG_WOBJSEL = 0; REG_W12SEL = 0;
    *(vuint8 *)0x210F = 0; *(vuint8 *)0x210F = 0; *(vuint8 *)0x2110 = 0xFF; *(vuint8 *)0x2110 = 0xFF;
    s_bg1x = 0; s_bg1y = -1;
    copia(a, 32768, 0); copia(b, 24576, 0x4000); copia(d_fonte4, 2048, 0x7800); descarrega();
    for (i = 0; i < 1024; i++) mapa2[i] = i < 896 ? i : 0;
    g_src = (u16)mapa2; g_bk = 0x807E; g_tam = 2048; g_vr = 0x7400; fila(); descarrega();
    apaga2(0, 32); sujo2 = 0; g_vr = 0x7000; g_src = (u16)mapa2; g_bk = 0x807E; g_tam = 2048; fila();
    cg_src = (u16)pal; cg_bk = banco(pal); cg_ad = 0; cg_tam = 512; descarrega();
}
const char *const nome_nivel[3] = {"EASY  ", "NORMAL", "HARD  "};
void desenha_menu(void)
{
    texto2(9, 24, "GAME START", menu == 0 ? AMARELO : CINZA);
    texto2(9, 25, "LEVEL", menu == 1 ? AMARELO : CINZA); texto2(16, 25, nome_nivel[nivel], menu == 1 ? BRANCO : CINZA);
    texto2(9, 26, "SOUND TEST", menu == 2 ? AMARELO : CINZA);
    texto2(7, 24, menu == 0 ? ">" : " ", BRANCO); texto2(7, 25, menu == 1 ? ">" : " ", BRANCO); texto2(7, 26, menu == 2 ? ">" : " ", BRANCO);
}
// escurece o rodape da arte (so o BG1), para o menu aparecer bem: cor fixa subtraida, uma faixa por linha
u8 ht_rod[40];
void rodape(void)
{
    u16 i, k, v;
    ht_rod[0] = 100; ht_rod[1] = 0xE0; ht_rod[2] = 78; ht_rod[3] = 0xE0; k = 4;
    for (v = 3; v < 27; v += 3) { ht_rod[k] = 1; ht_rod[k + 1] = 0xE0 | v; k += 2; }
    ht_rod[k] = 1; ht_rod[k + 1] = 0xE0 | 27; ht_rod[k + 2] = 0;
    *(vuint8 *)0x4330 = 0; *(vuint8 *)0x4331 = 0x32; *(vuint16 *)0x4332 = (u16)ht_rod; *(vuint8 *)0x4334 = 0x7E;
    REG_CGWSEL = 0; REG_CGADSUB = 0x81; WaitForVBlank(); REG_HDMAEN = 8;
}
// devolve com o jogo escolhido; o sound test abre daqui mesmo
void tela_titulo(void)
{
    monta_tela(d_titulo_0, d_titulo_1, d_pal_titulo);
    musica(M_TITULO); desenha_menu(); rodape(); clareia(); pad = 0xFFFF;
    while (1) {
        le_controle();
        if (aperta & KEY_DOWN) { menu = menu == 2 ? 0 : menu + 1; toca(S_MENU); desenha_menu(); }
        if (aperta & KEY_UP) { menu = menu == 0 ? 2 : menu - 1; toca(S_MENU); desenha_menu(); }
        if (menu == 1 && (aperta & (KEY_LEFT | KEY_RIGHT | KEY_A | KEY_START))) { if (aperta & KEY_LEFT) nivel = nivel ? nivel - 1 : 2; else nivel = nivel == 2 ? 0 : nivel + 1; toca(S_MENU); desenha_menu(); }
        else if (aperta & (KEY_START | KEY_A | KEY_B | KEY_Y)) { toca(S_OK); if (menu == 2) { tela_sons(); musica(M_TITULO); apaga2(0, 28); desenha_menu(); rodape(); pad = 0xFFFF; } else if (menu == 0) break; }
        fim_quadro();
    }
    musica_some(); escurece();
}
const char *const nome_todo[5] = {"   AXEL STONE   ", " BLAZE FIELDING ", " CHERRY  HUNTER ", "  FLOYD  IRAIA  ", "  ADAM  HUNTER  "};
const char *const sobre[5] = {"STRONG AND STEADY COMBOS", "FAST FEET, LONG REACH   ", "LIGHT, QUICK, HIGH JUMP ", "SLOW GIANT, HEAVY HITS  ", "BALANCED, LONG SWORD HIT"};
void marca(void)
{
    u16 x; x = (jogador << 5) + (jogador << 4) + (jogador << 1) + jogador;
    REG_WH0 = x; REG_WH1 = x + 50;
    texto2(8, 24, nome_todo[jogador], AMARELO); texto2(4, 26, sobre[jogador], CINZA);
}
void tela_selecao(void)
{
    u16 t;
    monta_tela(d_selecao_0, d_selecao_1, d_pal_selecao);
    REG_WOBJSEL = 0x20; REG_CGWSEL = 0x20; REG_CGADSUB = 0x81; REG_COLDATA = 0xE0 | 9;
    musica(M_SELECAO); texto2(6, 1, "SELECT YOUR FIGHTER", BRANCO); marca(); clareia(); pad = 0xFFFF;
    while (1) {
        le_controle();
        if (aperta & KEY_RIGHT) { jogador = jogador == 4 ? 0 : jogador + 1; toca(S_MENU); marca(); }
        if (aperta & KEY_LEFT) { jogador = jogador ? jogador - 1 : 4; toca(S_MENU); marca(); }
        if (aperta & (KEY_START | KEY_A | KEY_B | KEY_Y)) break;
        fim_quadro();
    }
    som_vozes(jogador); toca(S_OK);
    for (t = 0; t < 24; t++) { REG_COLDATA = 0xE0 | (9 + (t >> 1)); fim_quadro(); }
    musica_some(); escurece(); REG_WOBJSEL = 0; REG_CGWSEL = 0; REG_CGADSUB = 0;
}
const char *const nome_ef[21] = {"LIGHT SWING", "HEAVY SWING", "HIT", "HEAVY HIT", "PIPE SWING", "BODY FALL", "BREAK", "PICK UP", "MONEY", "JUMP VOICE", "STEP", "ENEMY SCREAM", "VOICE 1", "VOICE 2", "VOICE 3", "SPECIAL", "DASH", "IMPACT", "MENU", "OK", "KNIFE"};
void lista(u16 cur, u16 toc)
{
    u16 i;
    for (i = 0; i < num_musicas; i++) { texto2(5, 6 + i, i == cur ? ">" : " ", BRANCO); texto2(7, 6 + i, nome_musica[i], i == toc ? AMARELO : i == cur ? BRANCO : CINZA); }
}
void tela_sons(void)
{
    u16 cur, toc, ef, vz;
    REG_HDMAEN = 0; REG_CGWSEL = 0; REG_CGADSUB = 0x81; REG_COLDATA = 0xE0 | 19;
    apaga2(0, 28); texto2(11, 2, "SOUND TEST", AMARELO); texto2(5, 4, "MUSIC", CINZA); texto2(5, 20, "EFFECT", CINZA); texto2(5, 21, "VOICES", CINZA);
    texto2(1, 24, "UP,DOWN,A: MUSIC  L,R: VOICES", CINZA); texto2(1, 25, "LEFT,RIGHT,Y: EFFECT  B: BACK", CINZA);
    cur = 0; toc = 0; ef = 1; vz = 0; lista(cur, toc); texto2(13, 20, nome_ef[0], BRANCO); texto2(13, 21, "AXEL  ", BRANCO); fim_quadro();
    pad = 0xFFFF;
    while (1) {
        le_controle();
        if (aperta & KEY_DOWN) { cur = cur == num_musicas - 1 ? 0 : cur + 1; lista(cur, toc); }
        if (aperta & KEY_UP) { cur = cur ? cur - 1 : num_musicas - 1; lista(cur, toc); }
        if (aperta & (KEY_A | KEY_START)) { toc = cur; lista(cur, toc); fim_quadro(); toca_mod(toc + 1); }
        if (aperta & KEY_RIGHT) ef = ef == 21 ? 1 : ef + 1;
        if (aperta & KEY_LEFT) ef = ef == 1 ? 21 : ef - 1;
        if (aperta & (KEY_LEFT | KEY_RIGHT)) { texto2(13, 20, "            ", BRANCO); texto2(13, 20, nome_ef[ef - 1], BRANCO); toca(ef); }
        if (aperta & KEY_Y) toca(ef);
        if (aperta & (KEY_L | KEY_R)) { if (aperta & KEY_R) vz = vz == 4 ? 0 : vz + 1; else vz = vz ? vz - 1 : 4; som_vozes(vz); texto2(13, 21, nome_p[vz], BRANCO); fim_quadro(); toca_mod(toc + 1); toca(S_GRITAO); }
        if (aperta & KEY_B) break;
        fim_quadro();
    }
    REG_CGADSUB = 0;
}
