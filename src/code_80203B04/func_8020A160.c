#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 b1;
    u8 pad2[2];
    void *unk4;
    u8 pad8[0x2C];
} Def;
typedef struct {
    u8 pad0[0x14];
    u16 child;
    u8 pad16[0x3A];
    Def *def;
    u8 pad54[0x10];
} Obj;
typedef struct {
    s8 sel;
    s8 pad1;
    s8 car[0x10E];
} Ply;
typedef struct { u8 b[0xC]; } Gx;
extern Obj D_8011F2F0[];
extern Ply randomSequenceTable[];
extern s8 D_8021E231[];
extern Gx D_80237DC0[];
extern Def D_8021E680[][8];
extern Def D_80238EC0[];
extern u16 D_8021EFF0[];
extern u16 D_8021F090[];
extern u16 D_8021E146;
extern u16 D_8021F024;
extern u16 D_8021F026;
extern u16 D_8021EFF8;
extern s16 skipFirstRowFlag;
extern f32 carouselX[];
extern f32 carouselY[];
extern f32 carouselZ[];
extern f32 D_8021B2D8[];
extern f32 D_8021B2E8[];
extern void func_8020AAB0();
extern void func_8020B3CC();
extern void captureViewThumbnail();
extern void updateCarouselEntryIfIdle();
extern void addThumbnailLoadCommands();
s32 objCreate(u8 arg0, u8 arg1, u8 arg2, u16 arg3, u8 arg4, u8 arg5, void *arg6, void *arg7, void *arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, f32 arg15, f32 arg16, f32 arg17);

void func_8020A160(s32 arg0) {
    s32 i;
    s32 j;
    f32 y;


    D_8021EFF0[arg0] = objCreate(0, arg0, 3, 0, 0x6E, 0, 0, func_8020AAB0, func_8020B3CC, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    if (skipFirstRowFlag == 0) {
        for (i = 0; i < 5; i++) {
            for (j = 0; j < 8; j++) {
                D_8021E680[i][j] = D_80238EC0[j];
            }
        }
        objCreate(0, 0, 3, 0, 0xA1, 0xFF, 0, 0, captureViewThumbnail, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        D_8021F090[0] = objCreate(0, 0, 1, 0, 0x64, 0xFF, D_8021E680[0], updateCarouselEntryIfIdle, addThumbnailLoadCommands, carouselX[0], carouselY[0], carouselZ[0], 15.0f, 0.0f, 0.0f, 0.3f, 0.3f, 0.3f);
        D_8011F2F0[D_8011F2F0[D_8021F090[arg0]].child].def->unk4 = &D_80237DC0[D_8021E231[arg0 * 0x110 + randomSequenceTable[arg0].sel]];
        D_8021E146 = objCreate(0, 0, 1, 0, 0x64, 0xFF, D_8021E680[1], 0, addThumbnailLoadCommands, carouselX[1], 0.0f, carouselZ[1], 15.0f, 0.0f, 0.0f, 0.3f, 0.3f, 0.3f);
        D_8011F2F0[D_8011F2F0[D_8021E146].child].def->unk4 = &D_80237DC0[D_8021E231[arg0 * 0x110 + randomSequenceTable[arg0].sel]];
        D_8021F024 = objCreate(0, 0, 1, 0, 0x64, 0xFF, D_8021E680[2], 0, addThumbnailLoadCommands, carouselX[2], 0.0f, carouselZ[2], 15.0f, 0.0f, 0.0f, 0.3f, 0.3f, 0.3f);
        D_8011F2F0[D_8011F2F0[D_8021F024].child].def->unk4 = &D_80237DC0[D_8021E231[arg0 * 0x110 + randomSequenceTable[arg0].sel]];
        D_8021F026 = objCreate(0, 0, 1, 0, 0x64, 0xFF, D_8021E680[3], 0, addThumbnailLoadCommands, carouselX[3], 0.0f, carouselZ[3], 15.0f, 0.0f, 0.0f, 0.3f, 0.3f, 0.3f);
        D_8011F2F0[D_8011F2F0[D_8021F026].child].def->unk4 = &D_80237DC0[D_8021E231[arg0 * 0x110 + randomSequenceTable[arg0].sel]];
        D_8021EFF8 = objCreate(0, 0, 1, 0, 0x64, 0xFF, D_8021E680[4], 0, addThumbnailLoadCommands, carouselX[4], 0.0f, carouselZ[4], 15.0f, 0.0f, 0.0f, 0.3f, 0.3f, 0.3f);
        D_8011F2F0[D_8011F2F0[D_8021EFF8].child].def->unk4 = &D_80237DC0[D_8021E231[arg0 * 0x110 + randomSequenceTable[arg0].sel]];
    } else {
        if (skipFirstRowFlag == 1) {
            y = 5.0f;
        } else {
            y = 0.0f;
        }
        for (j = 0; j < 8; j++) {
            D_8021E680[arg0][j] = D_80238EC0[j];
        }
        objCreate(0, 0, 3, 0, 0xA1, 0xFF, 0, 0, captureViewThumbnail, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        D_8021F090[arg0] = objCreate(0, arg0, 1, 0, 0x64, 0xFF, D_8021E680[arg0], updateCarouselEntryIfIdle, addThumbnailLoadCommands, 12.0f, y + D_8021B2D8[arg0], 0.0f, D_8021B2E8[arg0], 0.0f, 0.0f, 0.4f, 0.4f, 0.4f);
        D_8011F2F0[D_8011F2F0[D_8021F090[arg0]].child].def->unk4 = &D_80237DC0[D_8021E231[arg0 * 0x110 + randomSequenceTable[arg0].sel]];
    }
}

