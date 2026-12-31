/* Streets of Rage 1 - Sound Test (SNES, PVSnesLib + SNESMOD) */
#include <snes.h>
#include "../soundbank.h"
#include "faixas.h"

extern char SOUNDBANK__0, SOUNDBANK__1, SOUNDBANK__2, SOUNDBANK__3, SOUNDBANK__4, SOUNDBANK__5;
extern char SOUNDBANK__6;
extern u8 cidade_til, cidade_til_fim, cidade_map, cidade_pal, fonte_til, fonte_til_fim, fonte_pal;
extern u8 painel_til, painel_til_fim, painel_pal, pista_map, pista_pal, dancarinos_pal;
extern u8 abertura_til, abertura_til_fim, abertura_map, abertura_pal, abobj_til, abobj_til_fim, abobj_pal;
extern u8 abobj_oam[];
extern u8 dan_adam, dan_blaze, dan_axel, disparos[];

/* VRAM (enderecos em palavras) */
#define V_BG1T 0x0000
#define V_BG2T 0x2000
#define V_BG1M 0x3000
#define V_BG2M 0x3400
#define V_BG3M 0x3800
#define V_OBJ 0x4000
#define V_BG3T 0x6000
/* CGRAM: 0-15 texto (BG3), 48 equalizador, 64 pista, 80-111 cidade, 128+ sprites */
#define R8(a) (*(vuint8 *)(a))
#define R16(a) (*(vuint16 *)(a))
#define TXT 0x2000          /* prioridade do BG3 */
#define AMARELO 0x0400
#define CIANO 0x0800
#define CINZA 0x0C00

u16 mapa1[1024], mapa3[1024];
u16 corpista[16];
u8 tabwin[12];
u8 nivel[8], pico[8], espera[8];
u16 aperta, cursor, faixa, tocando, repete;
u16 pos, posant, linha, acum, passo, padrao, inicio, sub, meio, nlin, tempo;
u16 batida, oitavo, quadro, pisca, rolo, brilho, tbrilho, brpista;
u16 espera0;
u16 sujo3, sujo1, sujopal, sujopista, voltas, sumindo;
u16 fila[3], quadroant[3], vira[3];
u16 i, j, k, m, t;
char num[8];

const u8 altura[8] = {16, 14, 9, 14, 13, 11, 15, 10};
/* coreografias em colcheias: quadro*2 + espelho. 32 passos (4 compassos) cada */
const u8 cor_adam[] = {
 0,2,1,3, 0,2,1,3, 4,6,5,7, 4,6,5,7, 0,2,1,3, 0,2,1,3, 8,10,9,11, 16,20,17,18,
 12,22,13,23, 14,10,15,11, 8,6,9,7, 8,6,9,7, 12,14,13,15, 12,14,13,15, 4,18,5,19, 16,20,17,24};
const u8 cor_blaze[] = {
 0,2,1,3, 0,2,1,3, 4,6,5,7, 8,10,9,11, 0,2,1,3, 0,12,1,13, 14,16,14,6, 18,20,19,3,
 12,2,13,3, 12,2,13,3, 4,16,4,2, 5,17,5,3, 0,12,1,13, 0,2,1,3, 8,10,9,11, 18,20,18,22};
const u8 cor_axel[] = {
 0,2,1,3, 0,2,1,3, 4,6,8,6, 5,7,9,7, 0,2,1,3, 0,2,1,3, 10,12,11,13, 16,18,17,19,
 14,2,15,3, 10,2,11,3, 16,18,16,18, 17,19,17,19, 4,6,8,6, 5,7,9,7, 0,22,1,23, 14,20,14,24};
const u8 cor_calmo[] = {6,6,6,6, 8,8,8,8, 7,7,7,7, 9,9,9,9};   /* axel nas musicas lentas */
const u8 cor_calma[] = {6,6,2,2, 6,6,12,12, 7,7,3,3, 7,7,13,13}; /* blaze */
const u8 cor_calm2[] = {20,20,22,22, 20,20,14,14, 21,21,23,23, 21,21,15,15}; /* adam */

void escreve(u16 x, u16 y, const char *s, u16 n, u16 cor) {
    t = (y << 5) + x;
    for (m = 0; m < n; m++) {
        if (s[m] == 0) break;
        mapa3[t + m] = TXT | cor | (u16)(s[m] - 32);
    }
    sujo3 = 1;
}
void limpa(u16 x, u16 y, u16 n) {
    t = (y << 5) + x;
    for (m = 0; m < n; m++) mapa3[t + m] = 0;
    sujo3 = 1;
}
void item(u16 n) {
    u16 cor;
    cor = CINZA;
    if (n == cursor) cor = 0;
    if (n == faixa && tocando) cor = AMARELO;
    num[0] = (n == cursor) ? '>' : ' ';
    num[1] = '0'; num[2] = '1' + n;
    if (n > 8) { num[1] = '1'; num[2] = '0' + n - 9; }
    num[3] = ' ';
    escreve(0, 3 + n, num, 4, cor);
    escreve(4, 3 + n, fx_nome + n * 12, 12, cor);
}
void info(void) {
    u16 v;
    limpa(17, 3, 15);
    limpa(17, 4, 15);
    if (!tocando) { escreve(17, 3, "PARADO", 6, CINZA); return; }
    escreve(17, 3, fx_nome + faixa * 12, 12, AMARELO);
    v = fx_bpm[faixa];
    num[0] = '0' + v / 1000; v = v % 1000;
    num[1] = '0' + v / 100; v = v % 100;
    num[2] = '0' + v / 10; num[3] = '.'; num[4] = '0' + v % 10;
    escreve(17, 4, num, 5, CIANO);
    escreve(23, 4, "BPM", 3, CIANO);
}
void modo(void) {
    if (repete) escreve(1, 23, "SELECT:REPETE ", 14, CIANO);
    else escreve(1, 23, "SELECT:SEQUEN.", 14, CIANO);
}
void tres(u16 v) {
    num[0] = '0'; num[1] = '0';
    while (v > 99) { v -= 100; num[0]++; }
    while (v > 9) { v -= 10; num[1]++; }
    num[2] = '0' + v;
}
/* compasso atual / total */
void compasso(void) {
    tres(pos + 1); num[3] = '/';
    escreve(17, 5, num, 4, 0);
    tres((u16)fx_comp[faixa]);
    escreve(21, 5, num, 3, CINZA);
    escreve(25, 5, "COMP.", 5, CINZA);
}
void rotulos(void) {
    for (k = 0; k < 8; k++) escreve(16 + (k << 1), 15, fx_papel + (faixa << 4) + (k << 1), 2, (k & 1) ? CINZA : 0);
}
/* carrega e toca; a transferencia para o SPC700 trava a CPU por um instante */
void toca(u16 n) {
    faixa = n;
    spcStop();
    spcLoad((u16)fx_mod[n]);
    spcSetModuleVolume(255);
    spcPlay(0);
    tocando = 1; inicio = fx_ini[n]; passo = fx_passo[n];
    tempo = fx_tempo[n]; meio = tempo >> 1;
    espera0 = 1; pos = 0; posant = 0; linha = 0; acum = 0; voltas = 0; sumindo = 0;
    padrao = fx_ordem[inicio]; nlin = fx_nlin[inicio]; sub = 0;
    oitavo = 0; batida = 0; pisca = 1;
}
void para(void) { spcStop(); tocando = 0; }

/* acompanha a musica: ordem lida do driver + contagem das linhas no meio do padrao */
void ritmo(void) {
    pisca = 0;
    if (!tocando) return;
    pos = spcGetMusicPosition();
    if (espera0) {              /* a porta ainda guarda a ordem da faixa anterior */
        if (pos) { pos = 0; return; }
        espera0 = 0; pisca = 1;
    }
    if (pos != posant) {
        if (pos < posant) voltas++;
        posant = pos; linha = 0; acum = 0; pisca = 1; sub = 0;
        padrao = fx_ordem[inicio + pos]; nlin = fx_nlin[inicio + pos];
        oitavo = (pos & 7) << 3;    /* 8 colcheias por compasso */
    } else if (!pisca) {
        acum += passo;
        if (acum < passo && linha + 1 < nlin) {
            linha++; pisca = 1;
            sub++;
            if (sub == tempo) { sub = 0; oitavo++; }
            else if (sub == meio) oitavo++;
        }
    }
    if (pisca) {
        m = disparos[padrao + linha];
        if (m & 1) { brilho = 3; tbrilho = 0; sujopal = 1; }
        for (i = 0; i < 8; i++) {
            if (m & 1) pico[i] = altura[i];
            m >>= 1;
        }
        if (sub == 0) { batida++; brpista = 2; sujopista = 1; }
        else if (sub == (meio >> 1)) { brpista = 1; sujopista = 1; }
        else if (sub == meio) { brpista = 0; sujopista = 1; }
    }
    if (brilho) {
        tbrilho++;
        if (tbrilho == 4) { tbrilho = 0; brilho--; sujopal = 1; }
    }
}
/* medidores: sobe na hora, desce aos poucos */
void medidores(void) {
    u16 n, z, l, cel;
    for (i = 0; i < 8; i++) {
        if (pico[i]) { nivel[i] = pico[i]; pico[i] = 0; espera[i] = 0; }
        else if (nivel[i]) {
            espera[i]++;
            if (espera[i] > 1) { espera[i] = 0; nivel[i]--; }
        }
    }
    /* metade das barras por quadro: poupa CPU */
    for (i = quadro & 1; i < 8; i += 2) {
        n = nivel[i];
        t = (14 << 5) + 16 + (i << 1);
        for (l = 0; l < 8; l++) {
            z = 0; if (l > 3) z = 6; if (l > 5) z = 12;
            cel = 0; if (n) { cel = 2; n--; } if (n) { cel = 4; n--; }
            cel += z + 1 + (3 << 10);
            mapa1[t] = cel; mapa1[t + 1] = cel + 1;
            t -= 32;
        }
    }
    sujo1 = 1;
}
void danca(void) {
    const u8 *c;
    if (!tocando) { fila[0] = 24; fila[1] = 24; fila[2] = 24; return; }
    if (!pisca || (sub && sub != meio)) return;
    k = oitavo & 63;
    if (fx_calma[faixa]) {
        k &= 15;
        fila[0] = cor_calm2[k]; fila[1] = cor_calma[k]; fila[2] = cor_calmo[k];
    } else {
        fila[0] = cor_adam[k]; fila[1] = cor_blaze[k]; fila[2] = cor_axel[k];
    }
}
void manda_dan(u8 *orig, u16 q, u16 dest) {
    orig += (q >> 1) << 11;
    for (j = 0; j < 8; j++) { dmaCopyVram(orig, dest, 256); orig += 256; dest += 0x100; }
}
/* uma celula de 2 KB por quadro, dentro do vblank */
u16 envia_dancarino(void) {
    for (i = 0; i < 3; i++) if ((fila[i] >> 1) != (quadroant[i] >> 1)) break;
    if (i == 3) return 0;
    quadroant[i] = fila[i];
    if (i == 0) manda_dan(&dan_adam, fila[0], V_OBJ);
    else if (i == 1) manda_dan(&dan_blaze, fila[1], V_OBJ + 0x80);
    else manda_dan(&dan_axel, fila[2], V_OBJ + 0x800);
    vira[i] = fila[i] & 1;
    return 1;
}
void poe_dancarinos(void) {
    /* o espelhamento de cada um muda no mesmo quadro em que os tiles chegam */
    u16 v0, v1, v2;
    v0 = vira[0]; v1 = vira[1]; v2 = vira[2];
    if ((fila[0] >> 1) != (quadroant[0] >> 1)) v0 = fila[0] & 1;
    else {
        if (fila[0] != quadroant[0]) { quadroant[0] = fila[0]; vira[0] = fila[0] & 1; v0 = vira[0]; }
        if ((fila[1] >> 1) != (quadroant[1] >> 1)) v1 = fila[1] & 1;
        else {
            if (fila[1] != quadroant[1]) { quadroant[1] = fila[1]; vira[1] = fila[1] & 1; v1 = vira[1]; }
            if ((fila[2] >> 1) != (quadroant[2] >> 1)) v2 = fila[2] & 1;
            else if (fila[2] != quadroant[2]) { quadroant[2] = fila[2]; vira[2] = fila[2] & 1; v2 = vira[2]; }
        }
    }
    oamSet(0, 160, 146, 3, v1, 0, 8, 1);
    oamSet(4, 122, 142, 3, v0, 0, 0, 0);
    oamSet(8, 198, 142, 3, v2, 0, 128, 2);
}
void envia_comum(void) {
    if (sujopal) { sujopal = 0; dmaCopyCGram(&cidade_pal + (brilho << 6), 80, 64); }
    if (sujopista) {
        sujopista = 0;
        dmaCopyCGram((u8 *)corpista, 65, 16);
    }
}
void prepara_pista(void) {
    u16 *o;
    if (!sujopista) return;
    o = (u16 *)(&pista_pal + (brpista << 4));
    for (i = 0; i < 8; i++) corpista[i] = o[(i + batida) & 7];
}
void limpa_mapas(void) { for (i = 0; i < 1024; i++) { mapa1[i] = 0; mapa3[i] = 0; } }

void comum_video(void) {
    dmaCopyVram(&cidade_til, V_BG2T, &cidade_til_fim - &cidade_til);
    dmaCopyVram(&cidade_map, V_BG2M, 2048);
    dmaCopyVram(&fonte_til, V_BG3T, &fonte_til_fim - &fonte_til);
    dmaCopyCGram(&fonte_pal, 0, 32);
    dmaCopyCGram(&cidade_pal, 80, 64);
    bgSetGfxPtr(0, V_BG1T); bgSetMapPtr(0, V_BG1M, SC_32x32);
    bgSetGfxPtr(1, V_BG2T); bgSetMapPtr(1, V_BG2M, SC_32x32);
    bgSetGfxPtr(2, V_BG3T); bgSetMapPtr(2, V_BG3M, SC_32x32);
    setMode(BG_MODE1, BG3_MODE1_PRIORITY_HIGH);
}
void abertura(void) {
    setScreenOff();
    limpa_mapas();
    comum_video();
    dmaCopyVram(&abertura_til, V_BG1T, &abertura_til_fim - &abertura_til);
    dmaCopyVram(&abertura_map, V_BG1M, 2048);
    dmaCopyCGram(&abertura_pal, 48, 64);
    oamInitGfxSet(&abobj_til, &abobj_til_fim - &abobj_til, &abobj_pal, 96, 0, V_OBJ, OBJ_SIZE16_L64);
    k = 0;
    for (i = 0; i < 128; i++) {
        if (abobj_oam[k] == 0xff && abobj_oam[k + 1] == 0xff && abobj_oam[k + 2] == 0) break;
        j = i << 2;
        m = abobj_oam[k + 4];
        t = abobj_oam[k] | (abobj_oam[k + 1] << 8);
        oamSet(j, t, (u16)abobj_oam[k + 2], 2, 0, 0, abobj_oam[k + 3] | ((m & 1) << 8), (m >> 1) & 7);
        oamSetEx(j, OBJ_SMALL, OBJ_SHOW);
        k += 6;
    }
    escreve(1, 23, "SOUND TEST", 10, AMARELO);
    escreve(1, 24, "SUPER NES", 9, AMARELO);
    dmaCopyVram((u8 *)mapa3, V_BG3M, 2048);
    bgSetScroll(0, 0, -1); bgSetScroll(1, 0, 0); bgSetScroll(2, 0, -1);
    setScreenOn();
    aperta = 0; rolo = 0;
    while (1) {
        quadro++;
        ritmo();
        if (pisca && sub == 0) {
            if (batida & 1) escreve(1, 26, "PRESS START", 11, 0);
            else limpa(1, 26, 11);
        }
        if ((quadro & 3) == 0) rolo++;
        bgSetScroll(1, rolo, 0);
        aperta = padsDown(0);
        spcProcess();
        WaitForVBlank();
        sujopista = 0; envia_comum();
        if (sujo3) { sujo3 = 0; dmaCopyVram((u8 *)(mapa3 + 768), V_BG3M + 768, 256); }
        if (aperta & (KEY_START | KEY_A)) break;
    }
    for (i = 0; i < 128; i++) oamSetEx(i << 2, OBJ_SMALL, OBJ_HIDE);
}
void principal_video(void) {
    setScreenOff();
    limpa_mapas();
    comum_video();
    dmaCopyVram(&painel_til, V_BG1T, &painel_til_fim - &painel_til);
    dmaCopyCGram(&painel_pal, 48, 32);
    oamInitGfxSet(&dan_adam, 32, &dancarinos_pal, 96, 0, V_OBJ, OBJ_SIZE16_L64);
    dmaCopyVram(&pista_map, V_BG1M + 768, 256);
    for (i = 0; i < 3; i++) { fila[i] = 24; vira[i] = 0; quadroant[i] = 24; }
    manda_dan(&dan_adam, 24, V_OBJ);
    manda_dan(&dan_blaze, 24, V_OBJ + 0x80);
    manda_dan(&dan_axel, 24, V_OBJ + 0x800);
    for (i = 0; i < 12; i += 4) { oamSet(i, 0, 240, 3, 0, 0, 0, 0); oamSetEx(i, OBJ_LARGE, OBJ_SHOW); }
    for (i = 12; i < 512; i += 4) oamSetEx(i, OBJ_SMALL, OBJ_HIDE);
    escreve(1, 1, "STREETS OF RAGE", 15, AMARELO);
    escreve(17, 1, "SOUND TEST", 10, CIANO);
    for (k = 0; k < NFX; k++) item(k);
    rotulos();
    escreve(1, 21, "A:TOCA  B:PARA", 14, CINZA);
    escreve(1, 22, "L:ANT.  R:PROX", 14, CINZA);
    modo(); info(); compasso();
    sujopista = 1; prepara_pista(); dmaCopyCGram((u8 *)corpista, 65, 16);
    dmaCopyCGram(&pista_pal + 28, 78, 2);
    medidores(); quadro++; medidores();
    dmaCopyVram((u8 *)mapa1, V_BG1M, 1536);
    dmaCopyVram((u8 *)mapa3, V_BG3M, 2048);
    /* painel escuro atras da lista: janela de cor com HDMA, metade do brilho so no BG2 */
    tabwin[0] = 20; tabwin[1] = 255; tabwin[2] = 0;
    tabwin[3] = 100; tabwin[4] = 3; tabwin[5] = 130;
    tabwin[6] = 71; tabwin[7] = 3; tabwin[8] = 130;
    tabwin[9] = 1; tabwin[10] = 255; tabwin[11] = 0;
    bgSetScroll(0, 0, -1); bgSetScroll(1, rolo, 17); bgSetScroll(2, 0, -1);
    WaitForVBlank();
    R8(0x4330) = 1; R8(0x4331) = 0x26; R16(0x4332) = (u16)tabwin; R8(0x4334) = 0x7e;
    R8(0x2125) = 0x20;   /* janela 1 na janela de cor */
    R8(0x2130) = 0x10;   /* conta de cor so dentro da janela */
    R8(0x2131) = 0xC2;   /* subtrai e divide por 2, so BG2 */
    R8(0x2132) = 0xE0;
}
int main(void) {
    u16 ant, secant;
    spcBoot();
    spcSetBank(&SOUNDBANK__6);
    spcSetBank(&SOUNDBANK__5); spcSetBank(&SOUNDBANK__4); spcSetBank(&SOUNDBANK__3);
    spcSetBank(&SOUNDBANK__2); spcSetBank(&SOUNDBANK__1); spcSetBank(&SOUNDBANK__0);
    repete = 1; cursor = 9; brilho = 0;
    toca(9);                    /* TITLE na abertura */
    abertura();
    principal_video();
    setScreenOn();
    secant = 999;
    while (1) {
        quadro++;
        ritmo();
        if (pos != secant && tocando) { secant = pos; compasso(); }
        medidores();
        danca();
        poe_dancarinos();
        prepara_pista();
        if ((quadro & 7) == 0) rolo++;
        bgSetScroll(1, rolo, 17);

        aperta = padsDown(0);
        ant = cursor;
        if (aperta & KEY_UP) { if (cursor) cursor--; else cursor = NFX - 1; }
        if (aperta & KEY_DOWN) { cursor++; if (cursor == NFX) cursor = 0; }
        if (aperta & KEY_SELECT) { repete ^= 1; modo(); }
        if ((aperta & KEY_B) && tocando) { para(); item(faixa); info(); limpa(17, 5, 14); secant = 999; }
        k = 0;
        if (aperta & (KEY_A | KEY_START)) k = 1;
        if (aperta & KEY_R) { cursor = faixa + 1; if (cursor == NFX) cursor = 0; k = 1; }
        if (aperta & KEY_L) { if (faixa) cursor = faixa - 1; else cursor = NFX - 1; k = 1; }
        /* sequencia: depois de um laco inteiro, some aos poucos e passa a proxima */
        if (tocando && !repete && voltas && !sumindo) { sumindo = 1; spcFadeModuleVolume(0, 2); }
        if (sumindo) { sumindo++; if (sumindo > 250) { cursor = faixa + 1; if (cursor == NFX) cursor = 0; k = 1; } }
        if (ant != cursor) { j = cursor; i = ant; item(ant); item(cursor); }
        if (k) {
            i = faixa; tocando = 0; item(i);
            limpa(17, 3, 15); limpa(17, 4, 15); limpa(17, 5, 14);
            escreve(17, 3, "CARREGANDO", 10, 0);
            WaitForVBlank();
            dmaCopyVram((u8 *)mapa3, V_BG3M, 1536); sujo3 = 0;
            toca(cursor);
            item(faixa); info(); rotulos(); secant = 999;
        }
        spcProcess();
        WaitForVBlank();
        R8(0x420C) = 0x08;
        envia_comum();
        if (!envia_dancarino() && sujo3) { sujo3 = 0; dmaCopyVram((u8 *)mapa3, V_BG3M, 1536); }
        else if (sujo1) { sujo1 = 0; dmaCopyVram((u8 *)(mapa1 + 224), V_BG1M + 224, 512); }
    }
    return 0;
}
