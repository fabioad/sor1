/* Streets of Rage 4 - Sound Test (SNES, PVSnesLib + SNESMOD) */
#include <snes.h>
#include "../soundbank.h"
#include "faixas.h"

#include "bancos.h"           /* bancos do som, na ordem que o SNESMOD pede */

extern u8 palco_til, palco_til_fim, palco_map, palco_pal, fonte_til, fonte_til_fim, fonte_pal, fonte4_til;
extern u8 painel_til, painel_til_fim, painel_pal, dancarinos_pal, titulo_0, titulo_1, titulo_pal;
extern u8 dan_axel, dan_blaze, dan_cherry, dan_floyd, disparos0[], disparos1[], disparos2[];

/* VRAM (enderecos em palavras), tela principal */
#define V_BG2T 0x0000       /* palco do show: 837 tiles */
#define V_BG1M 0x3800
#define V_BG2M 0x3C00
#define V_OBJ 0x4000
#define V_BG1T 0x6000       /* medidores */
#define V_BG3M 0x6800
#define V_BG3T 0x7000
#define NLIN 17             /* linhas visiveis da lista */
/* CGRAM: 0-15 texto (BG3), 48 medidores, 64-127 palco, 128+ dancarinos */
#define R8(a) (*(vuint8 *)(a))
#define R16(a) (*(vuint16 *)(a))
#define TXT 0x2000          /* prioridade do BG3 */
#define AMARELO 0x0400
#define CIANO 0x0800
#define CINZA 0x0C00

u16 mapa1[1024], mapa3[1024];
u8 tabwin[16];
u8 nivel[8], pico[8], espera[8];
u16 aperta, cursor, faixa, tocando, repete;
u16 pos, ordem, ordant, junta, linha, acum, passo, padrao, inicio, sub;
u16 batida, oitavo, quadro, pisca, brilho, tbrilho;
u16 espera0;
u16 sujo3, sujo1, sujopal, voltas, sumindo;
u16 fila[3], quadroant[3], vira[3], posto[3];
u16 topo, lutador;
u8 *comp_ps;         /* canais que tocam em cada linha do compasso atual */
u16 i, j, k, m, t;
char num[8];

const u8 altura[8] = {16, 14, 9, 14, 13, 11, 15, 10};
/* coreografias em colcheias: quadro*2 + espelho. 64 passos = 8 compassos */
const u8 cor_axel[] = {
 0,2,14,2, 1,3,15,3, 0,2,14,2, 4,12,10,10, 0,2,14,2, 1,3,15,3, 12,2,13,3, 6,2,8,8,
 12,18,13,19, 12,18,13,19, 14,6,15,7, 4,2,5,3, 10,0,10,1, 10,0,10,1, 12,2,4,2, 8,2,16,17};
const u8 cor_blaze[] = {
 0,4,14,4, 1,5,15,5, 0,4,14,4, 10,12,11,13, 0,6,14,6, 1,7,15,7, 12,10,13,11, 2,16,8,8,
 18,14,19,15, 18,14,19,15, 4,6,5,7, 12,6,13,7, 10,0,11,1, 10,0,11,1, 16,2,12,4, 8,10,6,6};
const u8 cor_cherry[] = {
 2,8,2,8, 2,8,6,6, 3,9,3,9, 3,9,7,7, 2,8,4,8, 2,8,4,8, 16,0,17,1, 12,12,10,10,
 2,4,8,4, 3,5,9,5, 2,4,8,4, 12,2,6,6, 14,16,15,17, 14,16,15,17, 10,10,11,11, 12,8,6,6};
const u8 cor_floyd[] = {
 0,4,2,4, 1,5,3,5, 0,4,2,4, 12,0,13,1, 0,4,2,4, 1,5,3,5, 18,4,19,5, 12,14,12,12,
 2,14,3,15, 2,14,3,15, 12,4,13,5, 18,0,19,1, 0,14,1,15, 0,14,1,15, 18,18,19,19, 12,14,12,13};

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
void dois(u16 v) {
    num[0] = '0';
    while (v > 9) { v -= 10; num[0]++; }
    num[1] = '0' + v;
}
void tres(u16 v) {
    num[0] = '0';
    while (v > 99) { v -= 100; num[0]++; }
    num[1] = '0';
    while (v > 9) { v -= 10; num[1]++; }
    num[2] = '0' + v;
}
void item(u16 n) {
    u16 cor, y;
    if (n < topo || n >= topo + NLIN) return;
    y = 3 + n - topo;
    cor = CINZA;
    if (n == cursor) cor = 0;
    if (n == faixa && tocando) cor = AMARELO;
    dois(n + 1); num[2] = num[1]; num[1] = num[0]; num[0] = (n == cursor) ? '>' : ' ';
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
    limpa(17, 3, 15); limpa(17, 4, 15); limpa(17, 5, 15);
    if (!tocando) { escreve(17, 3, "PARADO", 6, CINZA); return; }
    escreve(17, 3, fx_tit + faixa * 15, 15, AMARELO);
    escreve(17, 4, fx_autor + faixa * 15, 15, 0);
    v = fx_bpm[faixa];
    num[0] = '0' + v / 1000; v = v % 1000;
    num[1] = '0' + v / 100; v = v % 100;
    num[2] = '0' + v / 10;
    escreve(17, 5, num, 3, CIANO);
    escreve(21, 5, "BPM", 3, CIANO);
}
void modo(void) {
    if (repete) escreve(1, 23, "SELECT:REPETE ", 14, CIANO);
    else escreve(1, 23, "SELECT:SEQUEN.", 14, CIANO);
}
/* compasso atual / total */
void compasso(void) {
    tres(pos + 1); num[3] = '/';
    escreve(25, 5, num, 4, 0);
    tres((u16)fx_comp[faixa]);
    escreve(29, 5, num, 3, CINZA);
}
const char papel[] = "BBCXPRBXMEA1A2A3";   /* bumbo, caixa, pratos, baixo, melodia, acordes (3 vozes) */
void rotulos(void) {
    for (k = 0; k < 8; k++) escreve(16 + (k << 1), 14, papel + (k << 1), 2, (k & 1) ? CINZA : 0);
}
void acha_compasso(void) {
    padrao = fx_ordem[inicio + pos];
    if (padrao < 2048) comp_ps = disparos0 + (padrao << 4);
    else if (padrao < 4096) comp_ps = disparos1 + ((padrao - 2048) << 4);
    else comp_ps = disparos2 + ((padrao - 4096) << 4);
}
/* carrega e toca; a transferencia para o SPC700 trava a CPU por um instante */
/* o "stop" do SNESMOD as vezes deixa uma nota presa (liga e desliga o KOF depressa demais para o DSP ver):
   zera o volume, deixa o driver aplicar e so entao para */
void cala(void) {
    u16 k;
    if (tocando) {
        spcSetModuleVolume(0);
        for (k = 0; k < 4; k++) { spcProcess(); WaitForVBlank(); }
    }
    spcStop();
}
void toca(u16 n) {
    faixa = n;
    cala();
    spcLoad(n);
    spcSetModuleVolume(255);
    spcPlay(0);
    tocando = 1; inicio = fx_ini[n]; passo = fx_passo[n];
    espera0 = 1; pos = 0; ordant = 0; junta = fx_junta[n]; linha = 0; acum = 0; voltas = 0; sumindo = 0;
    acha_compasso(); sub = 0;
    oitavo = 0; batida = 0; pisca = 1;
}
void para(void) { cala(); tocando = 0; }

/* acompanha a musica: ordem lida do driver + contagem das linhas no meio do padrao */
void ritmo(void) {
    pisca = 0;
    if (!tocando) return;
    ordem = spcGetMusicPosition();
    if (espera0) {              /* a porta ainda guarda a ordem da faixa anterior */
        if (ordem) return;
        espera0 = 0; pisca = 1;
    }
    if (ordem != ordant) {      /* cada ordem tem 1, 2 ou 4 compassos */
        if (ordem < ordant) voltas++;
        ordant = ordem; pos = ordem << junta; linha = 0; acum = 0; pisca = 1; sub = 0;
        acha_compasso();
        oitavo = (pos & 7) << 3;    /* 8 colcheias por compasso */
    } else if (!pisca) {
        acum += passo;
        if (acum < passo) {
            if (linha < 15) {
                linha++; pisca = 1;
                if (!(linha & 1)) oitavo++;
            } else if (((pos + 1) >> junta) == ordem && pos + 1 < fx_comp[faixa]) {
                pos++; linha = 0; pisca = 1;
                acha_compasso();
                oitavo = (pos & 7) << 3;
            }
            sub = linha & 3;
        }
    }
    if (pisca) {
        m = comp_ps[linha];
        if (m & 1) { brilho = 3; tbrilho = 0; sujopal = 1; }
        for (i = 0; i < 8; i++) {
            if (m & 1) pico[i] = altura[i];
            m >>= 1;
        }
        if (sub == 0) batida++;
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
    if (!pisca || (linha & 1)) return;
    k = oitavo & 63;
    fila[0] = lutador ? cor_floyd[k] : cor_axel[k]; fila[1] = cor_blaze[k]; fila[2] = cor_cherry[k];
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
    if (lutador) { manda_dan(&dan_floyd, q, 0); dmaCopyCGram(&dancarinos_pal + 96, 128, 32); }
    else { manda_dan(&dan_axel, q, 0); dmaCopyCGram(&dancarinos_pal, 128, 32); }
}
/* uma celula por quadro, dentro do vblank */
u16 envia_dancarino(void) {
    for (i = 0; i < 3; i++) if ((fila[i] >> 1) != (quadroant[i] >> 1)) break;
    if (i == 3) return 0;
    quadroant[i] = fila[i];
    if (i == 0) manda0(fila[0]);
    else if (i == 1) manda_dan(&dan_blaze, fila[1], 1);
    else manda_dan(&dan_cherry, fila[2], 2);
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
    if (sujopal) { sujopal = 0; dmaCopyCGram(&palco_pal + (brilho << 7), 64, 128); }
}
void limpa_mapas(void) { for (i = 0; i < 1024; i++) { mapa1[i] = 0; mapa3[i] = 0; } }

/* abertura em 256 cores (modo 3), texto no BG2 */
void texto2(u16 x, u16 y, const char *s, u16 cor) {
    x += y << 5;
    while (*s) { mapa3[x] = cor + 96 + (*s & 0xff); x++; s++; }
}
void abertura(void) {
    setScreenOff();
    setMode(BG_MODE3, 0);
    dmaCopyVram(&titulo_0, 0x0000, 32768);
    dmaCopyVram(&titulo_1, 0x4000, 24576);
    dmaCopyVram(&fonte4_til, 0x7800, 2048);
    dmaCopyCGram(&titulo_pal, 0, 512);
    for (i = 0; i < 1024; i++) { mapa1[i] = i < 896 ? i : 0; mapa3[i] = 0x2080; }
    for (i = 0; i < 128; i++) oamSetEx(i << 2, OBJ_SMALL, OBJ_HIDE);
    texto2(11, 24, "SOUND TEST", 0x2400);
    dmaCopyVram((u8 *)mapa1, 0x7400, 2048);
    dmaCopyVram((u8 *)mapa3, 0x7000, 2048);
    bgSetGfxPtr(0, 0x0000); bgSetMapPtr(0, 0x7400, SC_32x32);
    bgSetGfxPtr(1, 0x7000); bgSetMapPtr(1, 0x7000, SC_32x32);
    bgSetScroll(0, 0, -1); bgSetScroll(1, 0, -1);
    R8(0x212C) = 3; R8(0x212D) = 0;
    setScreenOn();
    aperta = 0;
    while (1) {
        quadro++;
        ritmo();
        if (pisca && sub == 0) {
            if (batida & 1) texto2(11, 26, "PRESS START", 0x2000);
            else for (i = 832; i < 864; i++) mapa3[i] = 0x2080;
            sujo3 = 1;
        }
        aperta = padsDown(0);
        spcProcess();
        WaitForVBlank();
        setBrightness(12 + brilho);      /* a arte pulsa com o bumbo */
        if (sujo3) { sujo3 = 0; dmaCopyVram((u8 *)(mapa3 + 832), 0x7000 + 832, 64); }
        if (aperta & (KEY_START | KEY_A)) break;
    }
}
void principal_video(void) {
    setScreenOff();
    for (i = 0; i < 1024; i++) { mapa1[i] = 0; mapa3[i] = 0; }
    dmaCopyVram(&fonte_til, V_BG3T, &fonte_til_fim - &fonte_til);
    dmaCopyVram(&palco_til, V_BG2T, &palco_til_fim - &palco_til);
    dmaCopyVram(&palco_map, V_BG2M, 2048);
    dmaCopyVram(&painel_til, V_BG1T, &painel_til_fim - &painel_til);
    dmaCopyCGram(&fonte_pal, 0, 32);
    dmaCopyCGram(&painel_pal, 48, 32);
    dmaCopyCGram(&palco_pal, 64, 128);
    bgSetGfxPtr(0, V_BG1T); bgSetMapPtr(0, V_BG1M, SC_32x32);
    bgSetGfxPtr(1, V_BG2T); bgSetMapPtr(1, V_BG2M, SC_32x32);
    bgSetGfxPtr(2, V_BG3T); bgSetMapPtr(2, V_BG3M, SC_32x32);
    setMode(BG_MODE1, BG3_MODE1_PRIORITY_HIGH);
    oamInitGfxSet(&dan_axel, 32, &dancarinos_pal, 96, 0, V_OBJ, OBJ_SIZE32_L64);
    for (i = 0; i < 3; i++) { fila[i] = 0; vira[i] = 0; quadroant[i] = 0; posto[i] = 9; }
    manda0(0);
    manda_dan(&dan_blaze, 0, 1);
    manda_dan(&dan_cherry, 0, 2);
    for (i = 0; i < 72; i += 4) { oamSet(i, 0, 240, 3, 0, 0, 0, 0); oamSetEx(i, OBJ_SMALL, OBJ_SHOW); }
    for (i = 72; i < 512; i += 4) oamSetEx(i, OBJ_SMALL, OBJ_HIDE);
    escreve(1, 1, "STREETS OF RAGE 4", 17, AMARELO);
    escreve(19, 1, "SOUND TEST", 10, CIANO);
    for (k = topo; k < topo + NLIN; k++) item(k);
    rotulos();
    escreve(1, 21, "A:TOCA  B:PARA", 14, CINZA);
    escreve(1, 22, "L:ANT.  R:PROX", 14, CINZA);
    modo(); info(); compasso();
    medidores(); quadro++; medidores();
    dmaCopyVram((u8 *)mapa1, V_BG1M, 2048);
    dmaCopyVram((u8 *)mapa3, V_BG3M, 2048);
    /* painel escuro atras dos textos: janela de cor com HDMA, metade do brilho so no BG2 */
    tabwin[0] = 6; tabwin[1] = 255; tabwin[2] = 0;
    tabwin[3] = 43; tabwin[4] = 3; tabwin[5] = 253;
    tabwin[6] = 100; tabwin[7] = 3; tabwin[8] = 126;
    tabwin[9] = 42; tabwin[10] = 3; tabwin[11] = 126;
    tabwin[12] = 1; tabwin[13] = 255; tabwin[14] = 0; tabwin[15] = 0;
    bgSetScroll(0, 0, -1); bgSetScroll(1, 0, -1); bgSetScroll(2, 0, -1);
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
    POE_BANCOS
    repete = 1; cursor = 0; topo = 0; brilho = 0; lutador = 0;
    toca(0);                    /* MAIN THEME na abertura */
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

        aperta = padsDown(0);
        ant = cursor;
        if (aperta & KEY_UP) { if (cursor) cursor--; else cursor = NFX - 1; }
        if (aperta & KEY_DOWN) { cursor++; if (cursor == NFX) cursor = 0; }
        if (aperta & KEY_LEFT) { if (cursor > NLIN) cursor -= NLIN; else cursor = 0; }
        if (aperta & KEY_RIGHT) { cursor += NLIN; if (cursor >= NFX) cursor = NFX - 1; }
        if (aperta & KEY_SELECT) { repete ^= 1; modo(); }
        if ((aperta & KEY_B) && tocando) { para(); item(faixa); info(); secant = 999; }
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
            limpa(17, 3, 15); limpa(17, 4, 15); limpa(17, 5, 15);
            escreve(17, 3, "CARREGANDO", 10, 0);
            WaitForVBlank();
            dmaCopyVram((u8 *)mapa3, V_BG3M, 1536); sujo3 = 0;
            toca(cursor);
            if ((faixa & 1) != lutador) { lutador = faixa & 1; quadroant[0] = 99; }   /* Axel e Floyd se revezam */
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
