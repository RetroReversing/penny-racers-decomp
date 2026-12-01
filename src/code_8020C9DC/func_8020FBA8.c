#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_8011F2F0[];

void gfxSetup2DState(void);
void gfxSetPrimAlpha(s32, u8);
void gfxDrawSprite(s32, s32, s32, s32, s32);

/* Draws the fixed menu icon sprite (id 0x56) at (20, 70), with alpha taken from the object's first byte. */ /* Draws the fixed menu icon sprite (id 0x56) at (20, 70), with alpha taken from the object's first byte. */ void func_8020FBA8(s32 gfxp, s32 objId) {
    u16 objOff;

    objOff = objId;
    gfxSetup2DState();
    gfxSetPrimAlpha(gfxp, D_8011F2F0[objOff * 0x64]);
    gfxDrawSprite(gfxp, 0x14, 0x46, 0xB, 0x56);
}

