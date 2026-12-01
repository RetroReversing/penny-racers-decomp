#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* adapted from similar verified C in appendTrackMarkerGfx (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char racerTimerFlags[];
extern char D_803147E8[];

/* Appends the menu cursor's display list: resets the RDP state, sets the primitive color from the racer's timer flag, binds the cursor texture and draws it. */ /* Appends the menu cursor's display list: resets the RDP state, sets the primitive color from the cursor's timer flag, binds the cursor texture and draws it. */ void func_801B3CB0(void **gfxPtr, s32 racerIndex) {
    void *gfx6;
    void *gfx5;
    void *gfx10;
    void *gfx0;
    void *gfx1;
    void *gfx2;
    void *gfx3;
    void *gfx4;
    void *gfx7;
    void *gfx8;
    void *gfx9;

    gfx0 = *gfxPtr;
    *gfxPtr = gfx0 + 8;
    M2C_FIELD(gfx0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(gfx0, s32 *, 4) = 0;
    gfx1 = *gfxPtr;
    *gfxPtr = gfx1 + 8;
    M2C_FIELD(gfx1, s32 *, 0) = 0xBA001402;
    M2C_FIELD(gfx1, s32 *, 4) = 0;
    gfx2 = *gfxPtr;
    *gfxPtr = gfx2 + 8;
    M2C_FIELD(gfx2, s32 *, 0) = 0xB6000000;
    M2C_FIELD(gfx2, s32 *, 4) = 0x2001;
    gfx3 = *gfxPtr;
    *gfxPtr = gfx3 + 8;
    M2C_FIELD(gfx3, s32 *, 0) = 0xB900031D;
    M2C_FIELD(gfx3, s32 *, 4) = 0x5049C8;
    gfx4 = *gfxPtr;
    *gfxPtr = gfx4 + 8;
    M2C_FIELD(gfx4, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(gfx4, s32 *, 4) = 0xFFFDF6FB;
    gfx5 = *gfxPtr;
    *gfxPtr = gfx5 + 8;
    M2C_FIELD(gfx5, s32 *, 0) = 0xE7000000;
    M2C_FIELD(gfx5, s32 *, 4) = 0;
    gfx6 = *gfxPtr;
    *gfxPtr = gfx6 + 8;
    M2C_FIELD(gfx6, s32 *, 0) = 0xFA000000;
    M2C_FIELD(gfx6, s32 *, 4) = (s32) (*(racerTimerFlags + ((racerIndex & 0xFFFF) * 0x64)) | 0xFF000000);
    gfx7 = *gfxPtr;
    *gfxPtr = gfx7 + 8;
    M2C_FIELD(gfx7, s32 *, 0) = 0xF9000000;
    M2C_FIELD(gfx7, s32 *, 4) = 1;
    gfx8 = *gfxPtr;
    *gfxPtr = gfx8 + 8;
    M2C_FIELD(gfx8, s32 *, 0) = 0x0400103F;
    M2C_FIELD(gfx8, s32 *, 4) = (s32) &D_803147E8;
    gfx9 = *gfxPtr;
    *gfxPtr = gfx9 + 8;
    M2C_FIELD(gfx9, s32 *, 0) = 0xB1000204;
    M2C_FIELD(gfx9, s32 *, 4) = 0x406;
    gfx10 = *gfxPtr;
    *gfxPtr = gfx10 + 8;
    M2C_FIELD(gfx10, s32 *, 0) = 0xE7000000;
    M2C_FIELD(gfx10, s32 *, 4) = 0;
}

