#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 gfxDrawSprite();
s32 gfxSetup2DState();
s32 gfxSetPrimAlpha();
s32 gfxSetPrimColor();
s32 gfxDrawClippedTex8b();
extern char menuBgTex[];
extern char menuBgTlut[];

/* Appends the menu background texture and two title sprites to a display list. */ void func_80215CCC(s32 dl) {
    gfxSetup2DState();
    gfxSetPrimAlpha(dl, 0xFF);
    gfxSetPrimColor(dl, 0x78, 0x78, 0x78, 0xFF);
    gfxDrawClippedTex8b(dl, 0, 0, 0, 0, 0x140, 0xF0, 0x140, 0xF0, 0x40, 0x20, 0, 0, 0x13F, 0xEF, &menuBgTex, &menuBgTlut);
    gfxSetPrimColor(dl, 0xFF, 0xFF, 0xFF, 0xFF);
    gfxDrawSprite(dl, 0x50, 0x18, 0xA, 0x1F);
    gfxDrawSprite(dl, 0x61, 0x1A, 0xA, 6);
}

