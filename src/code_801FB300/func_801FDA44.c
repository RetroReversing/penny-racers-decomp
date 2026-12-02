#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force; } Gfx;
#define _S(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma(pkt, w0v, w1v) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (w0v); _g->words.w1 = (u32)(w1v); }
#define gDPNoParam(pkt, cmd) gDma(pkt, _S(cmd, 24, 8), 0)
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xe7)
#define gDPSetFillColor(pkt, c) gDma(pkt, _S(0xf7, 24, 8), c)
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) gDma(pkt, _S(0xf6, 24, 8) | _S(lrx, 14, 10) | _S(lry, 2, 10), _S(ulx, 14, 10) | _S(uly, 2, 10))
#define GPACK(r, g, b, a) ((((r) << 8) & 0xf800) | (((g) << 3) & 0x7c0) | (((b) >> 2) & 0x3e) | ((a) & 0x1))
#define W(w0v, w1v) gDma((*gfxp)++, w0v, w1v)

typedef struct { u8 f0; u8 f1; u8 pad2[4]; s16 f6; u8 f8; u8 f9; u8 fA; u8 fB; u8 fC; u8 fD; u8 fE; u8 padF[0x0D]; } Rec;
extern s32 testScreenFrame;
extern s32 soundTestPane;
extern u16 D_80203AB6;
extern u16 D_80203ACE;
extern u8 channelRow;
extern s32 playingTrack;
extern s16 D_802038DE;
extern s16 D_802038E4;
extern Rec seqChannelRecs[];
extern u8 fontPalette[];
typedef struct { u8 *p; } Name; extern Name D_80202580[];
extern u8 D_80203744[], D_80203760[], D_8020376C[], D_80203774[], D_8020377C[], D_80203784[], D_8020378C[], D_80203794[], D_8020379C[], D_802037A4[];
void gfxSetup2DState(Gfx **);
void gfxSetPrimAlpha(Gfx **, s32);
void drawText();
void drawNumber();

/* Draws the sequence test screen: a highlight box behind the selected row,
   the channel record table (one row per channel), and the labels with the
   tempo, volume and program values. */
void func_801FDA44(Gfx **gfxp) {
    u16 lineIdx;
    u16 recIdx;
    u16 textY;
    u16 colX;
    u32 phase;
    u32 gPhase;
    u32 bPhase;
    u32 rPhase;
    u32 gPhase2;
    u32 bPhase2;

    testScreenFrame++;
    gDPPipeSync((*gfxp)++);
    W(0xBA001402, 0x300000);
    gDPSetFillColor((*gfxp)++, 0x00210021);
    switch (soundTestPane) {
    case 0:
        gDPFillRectangle((*gfxp)++, 40, 56, 255, 95);
        break;
    case 1:
        gDPFillRectangle((*gfxp)++, 40, 104, 271, 191);
        break;
    }
    gDPSetFillColor((*gfxp)++, 0x80218021);
    for (lineIdx = 0; lineIdx < 5; lineIdx++) {
        recIdx = D_80203AB6 + lineIdx;
        if (recIdx < 16) {
            if (seqChannelRecs[recIdx].fC != 0) {
                W(_S(0xf6, 24, 8) | _S(lineIdx * 40 + 111, 14, 10) | 0x27C, _S(lineIdx * 40 + 88, 14, 10) | 0x260);
            }
            if (seqChannelRecs[recIdx].fB != 0) {
                W(_S(0xf6, 24, 8) | _S(lineIdx * 40 + 111, 14, 10) | 0xB5C, _S(lineIdx * 40 + 88, 14, 10) | 0x280);
            }
            if (seqChannelRecs[recIdx].fA != 0) {
                W(_S(0xf6, 24, 8) | _S(lineIdx * 40 + 111, 14, 10) | 0x2BC, _S(lineIdx * 40 + 88, 14, 10) | 0x2A0);
            }
            if (seqChannelRecs[recIdx].fD != 0) {
                W(_S(0xf6, 24, 8) | _S(lineIdx * 40 + 111, 14, 10) | 0x2DC, _S(lineIdx * 40 + 88, 14, 10) | 0x2C0);
            }
            if (seqChannelRecs[recIdx].fE != 0) {
                W(_S(0xf6, 24, 8) | _S(lineIdx * 40 + 111, 14, 10) | 0x2FC, _S(lineIdx * 40 + 88, 14, 10) | 0x2E0);
            }
        }
    }
    gDPPipeSync((*gfxp)++);
    phase = testScreenFrame * 2;
    gPhase = phase + 0x20;
    bPhase = phase + 0x40;
    rPhase = phase + 0x60;
    gPhase2 = phase - 0x80;
    bPhase2 = phase - 0x60;
    gDPSetFillColor((*gfxp)++, (GPACK(phase & 0x7F, gPhase & 0x7F, bPhase & 0x7F, 1) << 16) | GPACK(rPhase & 0x7F, gPhase2 & 0x7F, bPhase2 & 0x7F, 1));
    gDPFillRectangle((*gfxp)++, 88, (channelRow + 19) * 8, 111, channelRow * 8 + 159);
    gDPPipeSync((*gfxp)++);
    gfxSetup2DState(gfxp);
    gfxSetPrimAlpha(gfxp, 0xFF);
    if (testScreenFrame & 0x10) {
        drawText(gfxp, 0x38, 0x28, 8, fontPalette, D_80203744);
    }
    drawText(gfxp, 0x28, 0x38, 8, fontPalette, D_80203760);
    for (lineIdx = 0; lineIdx < 5; lineIdx++) {
        recIdx = lineIdx + D_80203ACE;
        if (recIdx < 26) {
            textY = (lineIdx + 7) * 8;
            drawNumber(gfxp, 0x88, textY, 8, fontPalette, 2, (s16)recIdx);
            drawText(gfxp, 0xA0, textY, 8, fontPalette, D_80202580[recIdx].p);
        }
    }
    drawText(gfxp, 0x28, 0x68, 8, fontPalette, D_80203760);
    if (playingTrack != -1) {
        drawNumber(gfxp, 0x88, 0x68, 8, fontPalette, 2, (s16)playingTrack);
        drawText(gfxp, 0xA0, 0x68, 8, fontPalette, D_80202580[playingTrack].p);
    }
    drawText(gfxp, 0x28, 0x78, 8, fontPalette, D_8020376C);
    drawNumber(gfxp, 0x70, 0x78, 8, fontPalette, 5, D_802038DE);
    drawText(gfxp, 0x28, 0x80, 8, fontPalette, D_80203774);
    drawNumber(gfxp, 0x70, 0x80, 8, fontPalette, 5, D_802038E4);
    drawText(gfxp, 0x28, 0x90, 8, fontPalette, D_8020377C);
    drawText(gfxp, 0x28, 0x98, 8, fontPalette, D_80203784);
    drawText(gfxp, 0x28, 0xA0, 8, fontPalette, D_8020378C);
    drawText(gfxp, 0x28, 0xA8, 8, fontPalette, D_80203794);
    drawText(gfxp, 0x28, 0xB0, 8, fontPalette, D_8020379C);
    drawText(gfxp, 0x28, 0xB8, 8, fontPalette, D_802037A4);
    for (lineIdx = 0; lineIdx < 5; lineIdx++) {
        recIdx = lineIdx + D_80203AB6;
        if (recIdx < 16) {
            colX = lineIdx * 40 + 0x48;
            drawNumber(gfxp, colX, 0x90, 8, fontPalette, 5, (s16)recIdx);
            drawNumber(gfxp, colX, 0x98, 8, fontPalette, 5, seqChannelRecs[recIdx].f6);
            drawNumber(gfxp, colX, 0xA0, 8, fontPalette, 5, seqChannelRecs[recIdx].f1);
            drawNumber(gfxp, colX, 0xA8, 8, fontPalette, 5, seqChannelRecs[recIdx].f0);
            drawNumber(gfxp, colX, 0xB0, 8, fontPalette, 5, seqChannelRecs[recIdx].f8);
            drawNumber(gfxp, colX, 0xB8, 8, fontPalette, 5, seqChannelRecs[recIdx].f9);
        }
    }
}
