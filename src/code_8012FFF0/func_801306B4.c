#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { unsigned int w0, w1; } GfxW;
typedef union { GfxW words; long long force; } Gfx;
typedef union { long m[4][4]; long long force; } Mtx;
typedef struct { u8 car; u8 pad[0x63]; } Entry;
typedef struct { f32 unk0; u8 pad[0x8EC]; } CarF;
typedef struct { u8 unk0; u8 pad[0x8EF]; } CarB;
extern s32 trailMtxIndex;
extern Entry racerTimerFlags[];
extern CarF D_8022AEB8[];
extern CarB D_8022AEE8[];
extern Mtx D_8018D460[][4];
extern u8 D_80167ED8[];
f32 waveTableLookup(s32);
void guTranslate(Mtx *, f32, f32, f32);
void guRotate(Mtx *, f32, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);

#define GCMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (unsigned int)(b); }

/* Builds the car's model matrix (tilted by the wave table) into the current matrix slot and appends the display-list commands that draw the car. */
void func_801306B4(Gfx **gfx, u16 entryIndex)
{
    Mtx offset;
    s32 carIdx = racerTimerFlags[entryIndex].car;
    f32 tilt;

    tilt = 102.0f - (waveTableLookup(D_8022AEE8[carIdx].unk0 * 10) * 100.0f + D_8022AEB8[carIdx].unk0) * 0.019f;
    guTranslate(&offset, 472.0f, -318.0f, -637.0f);
    guRotate(&D_8018D460[trailMtxIndex][carIdx], tilt, 0.0f, 0.0f, 1.0f);
    guMtxCatL(&D_8018D460[trailMtxIndex][carIdx], &offset, &D_8018D460[trailMtxIndex][carIdx]);

    GCMD((*gfx)++, 0xE7000000, 0);
    GCMD((*gfx)++, 0x01020040, (u32)&D_8018D460[trailMtxIndex][carIdx] - 0x80000000);
    GCMD((*gfx)++, 0xB6000000, 0xF3205);
    GCMD((*gfx)++, 0xB7000000, 0x204);
    GCMD((*gfx)++, 0xFCFFFFFF, 0xFFFE793C);
    GCMD((*gfx)++, 0xB900031D, 0x552048);
    GCMD((*gfx)++, 0xBA000E02, 0x8000);
    GCMD((*gfx)++, 0xB9000002, 0);
    GCMD((*gfx)++, 0xFA000000, -1);
    GCMD((*gfx)++, 0x04000C2F, D_80167ED8);
    GCMD((*gfx)++, 0xBF000000, 0x204);
}
