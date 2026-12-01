#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void gfxSetup2DState(void *);
extern void gfxSetPrimColor(void *, s32, s32, s32, s32);
extern void gfxDrawSprite(void *, s16, s16, s32, s32);
extern u8 D_8021F032[];
typedef struct { f32 x; f32 y; u8 pad[0x5C]; } Rec;
extern Rec D_8011F320[];

/* Draws a 7x6 grid of sprites centred on a record's x/y, after setting up the 2D state and colour. */
void func_802155CC(void *gfx, u16 recIdx) {
    u8 col;
    u8 row;
    gfxSetup2DState(gfx);
    gfxSetPrimColor(gfx, D_8021F032[0], D_8021F032[1], D_8021F032[2], 0xFF);

    for (col = 0; col < 7; col++) {
        for (row = 0; row < 6; row++) {
            gfxDrawSprite(gfx, (s32)D_8011F320[recIdx].x + (s16)((col << 6) - 0x40), (s32)D_8011F320[recIdx].y + (s16)((row << 6) - 0x40), 0xB, 0);
        }
    }
}
