#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern void gfxSetup2DState(void **, s32);
extern u8 D_8011F2F0[];
extern u8 sNodeFlags[];
extern u8 recordPlayer;
extern u8 noticeBackgroundDl[];

/* Sets up 2D state and branches to the notice background display list for a slot unless the slot's hidden flag (0x10) is set. */ void func_801E180C(u32 **dlCursor, s32 slotIndex) {
    s32 slot;
    s32 slotOffset;
    u32 *dl;

    slot = slotIndex & 0xFFFF;
    slotOffset = slot * 0x64;
    if (!(*(u16 *)(sNodeFlags + slotOffset) & 0x10)) {
        gfxSetup2DState((void **)dlCursor, slot);
        dl = *dlCursor;
        *dlCursor = dl + 2;
        dl[0] = 0x06000000;
        dl[1] = (u32)noticeBackgroundDl;
        recordPlayer = D_8011F2F0[slotOffset];
    }
}

