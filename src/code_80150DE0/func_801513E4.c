#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerBaseHeights[];
extern s32 racerTexturePtrs[];
extern u8 racerFrameToTexture[];

#define GBI_CMD(w0, w1)                 \
    do {                                \
        s32 *cmd = *dlPtr;              \
        *dlPtr = cmd + 2;               \
        cmd[0] = (w0);                  \
        cmd[1] = (w1);                  \
    } while (0)

/* Appends the RDP texture and tile setup for racer racerIndex to the display list at *dlPtr, choosing the texture from the racer's current animation frame, then advances *dlPtr past the commands. */
void func_801513E4(void **dlPtr, s32 racerIndex)
{
    s32 *cmd = *dlPtr;
    f32 frame;
    u16 frameIdx;
    s32 *cmd0;

    *dlPtr = cmd + 2;
    cmd0 = cmd;
    cmd0[0] = 0xFD900000;
    frame = *(f32 *) (racerBaseHeights + (racerIndex & 0xFFFF) * 100);
    frameIdx = (u32) frame;
    cmd0[1] = racerTexturePtrs[racerFrameToTexture[frameIdx]];
    GBI_CMD(0xF5900000, 0x07094250);
    GBI_CMD(0xE6000000, 0);
    GBI_CMD(0xF3000000, 0x071FF200);
    GBI_CMD(0xE7000000, 0);
    GBI_CMD(0xF5880800, 0x00094250);
    GBI_CMD(0xF2000000, 0x0007C07C);
    GBI_CMD(0xFA000000, 0xF87800FF);
}

