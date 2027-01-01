/* Streets of Rage 2 - Sound Test (SNES, PVSnesLib + SNESMOD) */
#include <snes.h>
#include "../soundbank.h"
#include "faixas.h"

/* um simbolo por banco de 32 KB de soundbank.asm: ao mudar as musicas, confira quantos sao */
extern char SOUNDBANK__0, SOUNDBANK__1, SOUNDBANK__2, SOUNDBANK__3, SOUNDBANK__4, SOUNDBANK__5;
extern char SOUNDBANK__6, SOUNDBANK__7, SOUNDBANK__8, SOUNDBANK__9, SOUNDBANK__10, SOUNDBANK__11;
extern u8 cidade_til, cidade_til_fim, cidade_map, cidade_pal, fonte_til, fonte_til_fim, fonte_pal;
extern u8 painel_til, painel_til_fim, painel_pal, pista_map, pista_pal, dancarinos_pal;
extern u8 abertura_til, abertura_til_fim, abertura_map, abertura_pal, incendio_til, incendio_til_fim, incendio_map, incendio_pal;
extern u8 dan_axel, dan_blaze, dan_skate, dan_max, disparos[];

/* VRAM (enderecos em palavras) */
#define V_BG1T 0x0000       /* painel (ate 256 tiles) ou logotipo (ate 512) */
#define V_BG2T 0x1000       /* cidade, tela principal */
#define V_BG2A 0x4000       /* cidade em chamas, abertura (no lugar dos sprites) */
#define V_BG1M 0x3000
#define V_BG2M 0x3400       /* 64x32 */
#define V_BG3M 0x3C00
#define V_OBJ 0x4000
#define V_BG3T 0x6000
#define NLIN 17             /* linhas visiveis da lista */
/* CGRAM: 0-15 texto (BG3), 48 equalizador/logotipo, 64 pista, 80-111 cidade, 128+ sprites */
#define R8(a) (*(vuint8 *)(a))
#define R16(a) (*(vuint16 *)(a))
#define TXT 0x2000          /* prioridade do BG3 */
#define AMARELO 0x0400
#define CIANO 0x0800
#define CINZA 0x0C00

u16 mapa1[1024], mapa3[1024];
u16 corpista[16];
u8 tabwin[16];
u8 nivel[8], pico[8], espera[8];
u16 aperta, cursor, faixa, tocando, repete;
u16 pos, posant, linha, acum, passo, padrao, inicio, sub, meio, nlin, tempo;
u16 batida, oitavo, quadro, pisca, rolo, brilho, tbrilho, brpista;
u16 espera0;
u16 sujo3, sujo1, sujopal, sujopista, voltas, sumindo;
u16 fila[3], quadroant[3], vira[3], posto[3];
u16 topo, lutador;
u8 *palcid;
u16 i, j, k, m, t;
char num[8];

const u8 altura[8] = {16, 14, 9, 14, 13, 11, 15, 10};
/* coreografias em colcheias: quadro*2 + espelho. 32 passos (4 compassos) por linha dupla */
const u8 cor_axel[] = {   /* e Max: as poses estao na mesma ordem */
 0,2,1,3, 0,2,1,3, 4,16,5,17, 4,16,5,17, 0,2,1,3, 0,2,1,3, 6,12,7,13, 10,6,8,8,
 14,18,15,19, 14,18,15,19, 10,2,11,3, 10,2,11,3, 6,4,7,5, 6,4,7,5, 12,14,13,15, 10,6,8,9};
const u8 cor_blaze[] = {
 0,18,1,19, 0,18,1,19, 4,10,5,11, 4,10,5,11, 12,14,13,15, 12,14,13,15, 6,2,7,3, 16,14,2,3,
 8,18,9,19, 8,18,9,19, 4,12,5,13, 4,12,5,13, 10,0,11,1, 10,0,11,1, 6,2,7,3, 4,16,2,2};
const u8 cor_skate[] = {
 0,8,1,9, 0,8,1,9, 2,18,3,19, 2,18,3,19, 6,8,7,9, 6,8,7,9, 4,10,5,11, 16,12,14,14,
 10,18,11,19, 10,18,11,19, 4,8,5,9, 4,8,5,9, 6,12,7,13, 6,12,7,13, 2,16,3,17, 18,12,14,15};
const u8 cor_calm0[] = {0,0,2,2, 0,0,14,14, 1,1,3,3, 1,1,15,15};     /* musicas lentas */
const u8 cor_calm1[] = {0,0,10,10, 0,0,18,18, 1,1,11,11, 1,1,19,19};
const u8 cor_calm2[] = {0,0,8,8, 0,0,4,4, 1,1,9,9, 1,1,5,5};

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
    u16 cor, y;
    if (n < topo || n >= topo + NLIN) return;
    y = 3 + n - topo;
    cor = CINZA;
    if (n == cursor) cor = 0;
    if (n == faixa && tocando) cor = AMARELO;
    num[0] = (n == cursor) ? '>' : ' ';
    num[1] = '0'; num[2] = '1' + n;
    if (n > 8) { num[1] = '1'; num[2] = '0' + n - 9; }
    if (n > 18) { num[1] = '2'; num[2] = '0' + n - 19; }
    num[3] = ' ';
    escreve(0, y, num, 4, cor);
    escreve(4, y, fx_nome + n * 12, 12, cor);
}
/* rola a lista ate o cursor aparecer */
u16 ajusta(void) {
    u16 a, n;            /* k nao serve aqui: o laco principal usa */
    a = topo;
    if (cursor < topo) topo = cursor;
    if (cursor >= topo + NLIN) topo = cursor - NLIN + 1;
    if (a == topo) return 0;
    for (n = topo; n < topo + NLIN; n++) item(n);
    return 1;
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
    for (k = 0; k < 8; k++) escreve(16 + (k << 1), 14, fx_papel + (faixa << 4) + (k << 1), 2, (k & 1) ? CINZA : 0);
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
        t = (13 << 5) + 16 + (i << 1);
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
    if (!tocando) { fila[0] = 0; fila[1] = 0; fila[2] = 0; return; }
    if (!pisca || (sub && sub != meio)) return;
    k = oitavo & 63;
    if (fx_calma[faixa]) {
        k &= 15;
        fila[0] = cor_calm0[k]; fila[1] = cor_calm1[k]; fila[2] = cor_calm2[k];
    } else {
        fila[0] = cor_axel[k]; fila[1] = cor_blaze[k]; fila[2] = cor_skate[k];
    }
}
/* celula de 3 KB: 4 linhas inteiras de tiles + 4 meias linhas */
void manda_dan(u8 *orig, u16 q, u16 n) {
    u16 dest;
    q >>= 1;
    orig += (q << 11) + (q << 10);
    dmaCopyVram(orig, V_OBJ + (n << 10), 2048);
    orig += 2048;
    dest = V_OBJ + 0xC00; if (n == 1) dest += 0x80; if (n == 2) dest = V_OBJ + 0x1000;
    for (j = 0; j < 4; j++) { dmaCopyVram(orig, dest, 256); orig += 256; dest += 0x100; }
}
void manda0(u16 q) {
    if (lutador) { manda_dan(&dan_max, q, 0); dmaCopyCGram(&dancarinos_pal + 96, 128, 32); }
    else { manda_dan(&dan_axel, q, 0); dmaCopyCGram(&dancarinos_pal, 128, 32); }
}
/* uma celula por quadro, dentro do vblank */
u16 envia_dancarino(void) {
    for (i = 0; i < 3; i++) if ((fila[i] >> 1) != (quadroant[i] >> 1)) break;
    if (i == 3) return 0;
    quadroant[i] = fila[i];
    if (i == 0) manda0(fila[0]);
    else if (i == 1) manda_dan(&dan_blaze, fila[1], 1);
    else manda_dan(&dan_skate, fila[2], 2);
    vira[i] = fila[i] & 1;
    return 1;
}
const u16 danx[3] = {118, 160, 200};
const u16 dany[3] = {114, 117, 114};
const u16 danb[3] = {192, 200, 256};    /* tiles dos blocos de baixo */
const u8 dano[3] = {24, 0, 48};         /* Blaze na frente */
void poe_um(u16 n, u16 v) {
    u16 o, x, y, a, b, q;
    if (posto[n] == v) return;
    posto[n] = v;
    o = dano[n]; x = danx[n]; y = dany[n]; q = n << 6;
    a = x; b = x + 32; if (v) { a = b; b = x; }
    oamSet(o, a, y, 3, v, 0, q, n); oamSet(o + 4, b, y, 3, v, 0, q + 4, n);
    y += 32; q += 8;
    oamSet(o + 8, a, y, 3, v, 0, q, n); oamSet(o + 12, b, y, 3, v, 0, q + 4, n);
    y += 32; q = danb[n];
    oamSet(o + 16, a, y, 3, v, 0, q, n); oamSet(o + 20, b, y, 3, v, 0, q + 4, n);
}
void poe_dancarinos(void) {
    /* o espelhamento de cada um muda no mesmo quadro em que os tiles chegam */
    u16 vai;
    vai = 1;
    for (i = 0; i < 3; i++) {
        if ((fila[i] >> 1) != (quadroant[i] >> 1)) {
            if (vai) { vai = 0; poe_um(i, fila[i] & 1); } else poe_um(i, vira[i]);
        } else {
            quadroant[i] = fila[i]; vira[i] = fila[i] & 1; poe_um(i, vira[i]);
        }
    }
}
void envia_comum(void) {
    if (sujopal) { sujopal = 0; dmaCopyCGram(palcid + (brilho << 6), 80, 64); }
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
    dmaCopyVram(&fonte_til, V_BG3T, &fonte_til_fim - &fonte_til);
    dmaCopyCGram(&fonte_pal, 0, 32);
    dmaCopyCGram(palcid, 80, 64);
    bgSetGfxPtr(0, V_BG1T); bgSetMapPtr(0, V_BG1M, SC_32x32);
    bgSetGfxPtr(2, V_BG3T); bgSetMapPtr(2, V_BG3M, SC_32x32);
    setMode(BG_MODE1, BG3_MODE1_PRIORITY_HIGH);
}
void abertura(void) {
    setScreenOff();
    limpa_mapas();
    palcid = &incendio_pal;
    comum_video();
    dmaCopyVram(&incendio_til, V_BG2A, &incendio_til_fim - &incendio_til);
    dmaCopyVram(&incendio_map, V_BG2M, 2048);
    bgSetGfxPtr(1, V_BG2A); bgSetMapPtr(1, V_BG2M, SC_32x32);
    dmaCopyVram(&abertura_til, V_BG1T, &abertura_til_fim - &abertura_til);
    dmaCopyVram(&abertura_map, V_BG1M, 2048);
    dmaCopyCGram(&abertura_pal, 48, 32);
    for (i = 0; i < 128; i++) oamSetEx(i << 2, OBJ_SMALL, OBJ_HIDE);
    escreve(11, 20, "SOUND TEST", 10, AMARELO);
    dmaCopyVram((u8 *)mapa3, V_BG3M, 2048);
    bgSetScroll(0, 0, -1); bgSetScroll(1, 0, -1); bgSetScroll(2, 0, -1);
    setScreenOn();
    aperta = 0; rolo = 0;
    while (1) {
        quadro++;
        ritmo();
        if (pisca && sub == 0) {
            if (batida & 1) escreve(11, 26, "PRESS START", 11, 0);
            else limpa(11, 26, 11);
        }
        aperta = padsDown(0);
        spcProcess();
        WaitForVBlank();
        sujopista = 0; envia_comum();
        if (sujo3) { sujo3 = 0; dmaCopyVram((u8 *)(mapa3 + 768), V_BG3M + 768, 256); }
        if (aperta & (KEY_START | KEY_A)) break;
    }
}
void principal_video(void) {
    setScreenOff();
    limpa_mapas();
    palcid = &cidade_pal;
    comum_video();
    dmaCopyVram(&cidade_til, V_BG2T, &cidade_til_fim - &cidade_til);
    dmaCopyVram(&cidade_map, V_BG2M, 4096);
    bgSetGfxPtr(1, V_BG2T); bgSetMapPtr(1, V_BG2M, SC_64x32);
    dmaCopyVram(&painel_til, V_BG1T, &painel_til_fim - &painel_til);
    dmaCopyCGram(&painel_pal, 48, 32);
    oamInitGfxSet(&dan_axel, 32, &dancarinos_pal, 96, 0, V_OBJ, OBJ_SIZE32_L64);
    dmaCopyVram(&pista_map, V_BG1M + 768, 256);
    for (i = 0; i < 3; i++) { fila[i] = 0; vira[i] = 0; quadroant[i] = 0; posto[i] = 9; }
    manda0(0);
    manda_dan(&dan_blaze, 0, 1);
    manda_dan(&dan_skate, 0, 2);
    for (i = 0; i < 72; i += 4) { oamSet(i, 0, 240, 3, 0, 0, 0, 0); oamSetEx(i, OBJ_SMALL, OBJ_SHOW); }
    for (i = 72; i < 512; i += 4) oamSetEx(i, OBJ_SMALL, OBJ_HIDE);
    escreve(1, 1, "STREETS OF RAGE 2", 17, AMARELO);
    escreve(19, 1, "SOUND TEST", 10, CIANO);
    for (k = topo; k < topo + NLIN; k++) item(k);
    rotulos();
    escreve(1, 21, "A:TOCA  B:PARA", 14, CINZA);
    escreve(1, 22, "L:ANT.  R:PROX", 14, CINZA);
    modo(); info(); compasso();
    sujopista = 1; prepara_pista(); dmaCopyCGram((u8 *)corpista, 65, 16);
    dmaCopyCGram(&pista_pal + 28, 78, 2);
    medidores(); quadro++; medidores();
    dmaCopyVram((u8 *)mapa1, V_BG1M, 1536);
    dmaCopyVram((u8 *)mapa3, V_BG3M, 2048);
    /* painel escuro atras dos textos: janela de cor com HDMA, metade do brilho so no BG2 */
    tabwin[0] = 6; tabwin[1] = 255; tabwin[2] = 0;
    tabwin[3] = 43; tabwin[4] = 3; tabwin[5] = 253;
    tabwin[6] = 100; tabwin[7] = 3; tabwin[8] = 126;
    tabwin[9] = 42; tabwin[10] = 3; tabwin[11] = 126;
    tabwin[12] = 1; tabwin[13] = 255; tabwin[14] = 0; tabwin[15] = 0;
    bgSetScroll(0, 0, -1); bgSetScroll(1, rolo, 0); bgSetScroll(2, 0, -1);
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
    /* do ultimo para o primeiro, como o SNESMOD pede */
    spcSetBank(&SOUNDBANK__11); spcSetBank(&SOUNDBANK__10); spcSetBank(&SOUNDBANK__9);
    spcSetBank(&SOUNDBANK__8); spcSetBank(&SOUNDBANK__7); spcSetBank(&SOUNDBANK__6);
    spcSetBank(&SOUNDBANK__5); spcSetBank(&SOUNDBANK__4); spcSetBank(&SOUNDBANK__3);
    spcSetBank(&SOUNDBANK__2); spcSetBank(&SOUNDBANK__1); spcSetBank(&SOUNDBANK__0);
    repete = 1; cursor = 0; topo = 0; brilho = 0; lutador = 0; palcid = &incendio_pal;
    toca(0);                    /* OPENING na abertura */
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
        bgSetScroll(1, rolo, 0);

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
        if (ant != cursor && !ajusta()) { item(ant); item(cursor); }
        if (k) {
            i = faixa; tocando = 0; item(i);
            limpa(17, 3, 15); limpa(17, 4, 15); limpa(17, 5, 14);
            escreve(17, 3, "CARREGANDO", 10, 0);
            WaitForVBlank();
            dmaCopyVram((u8 *)mapa3, V_BG3M, 1536); sujo3 = 0;
            toca(cursor);
            if ((faixa & 1) != lutador) { lutador = faixa & 1; quadroant[0] = 99; }   /* Axel e Max se revezam */
            item(faixa); info(); rotulos(); secant = 999;
        }
        spcProcess();
        WaitForVBlank();
        R8(0x420C) = 0x08;
        envia_comum();
        if (!envia_dancarino() && sujo3) { sujo3 = 0; dmaCopyVram((u8 *)mapa3, V_BG3M, 1536); }
        else if (sujo1) { sujo1 = 0; dmaCopyVram((u8 *)(mapa1 + 192), V_BG1M + 192, 512); }
    }
    return 0;
}
