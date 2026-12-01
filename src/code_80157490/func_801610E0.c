#include "decompdecomp_sync_8e97415cd29f22d6593e.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern u8 sPathNodes[];
extern u8 D_8011F350[];

/* Writes a G_SETPRIMCOLOR display-list command (0xFA) for an object when its timer flag is set and its path node is active. */ void func_801610E0(u32 **dlPtr, s32 objId) {
    s32 offset;
    u32 *dl;
    u8 *obj;

    offset = (objId & 0xFFFF) * 100;
    if (racerTimerFlags[offset] != 0 && *(u8 *)*(void **)(sPathNodes + offset) != 0) {
        obj = *(u8 **)(D_8011F350 + offset);
        dl = *dlPtr;
        *dlPtr = dl + 2;
        dl[0] = 0xFA000000;
        dl[1] = (obj[0x17] << 24) | (obj[0x18] << 16) | (obj[0x19] << 8) | racerTimerFlags[offset];
    }
}

