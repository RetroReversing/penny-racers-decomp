#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern u8 D_8011F2F0[];
extern u8 racerTimerFlags[];
extern f32 savedPoses[];
extern f32 savedRotY[];
extern f32 savedRotZ[];
extern f32 savedPosX[];
extern f32 savedPosY[];
extern f32 savedPosZ[];

/* Copies a racer's position and rotation into its saved-pose slot, once per racer, and marks the slot as saved. */ void func_80149A80(s32 racerIdx) {
    s32 objOffset;
    s32 saveOffset;
    u8 *obj;
    u16 saveIdx;

    objOffset = (racerIdx & 0xFFFF) * 0x64;
    obj = D_8011F2F0 + objOffset;
    saveIdx = racerTimerFlags[objOffset];
    if (*(u16 *)(obj + 0x3E) == 0) {
        saveOffset = saveIdx * 0x24;
        *(f32 *)((u8 *)savedPosX + saveOffset) = *(f32 *)(obj + 0x18);
        *(f32 *)((u8 *)savedPosY + saveOffset) = *(f32 *)(obj + 0x1C);
        *(f32 *)((u8 *)savedPosZ + saveOffset) = *(f32 *)(obj + 0x20);
        *(f32 *)((u8 *)savedPoses + saveOffset) = *(f32 *)(obj + 0x24);
        *(f32 *)((u8 *)savedRotY + saveOffset) = *(f32 *)(obj + 0x28);
        *(f32 *)((u8 *)savedRotZ + saveOffset) = *(f32 *)(obj + 0x2C);
        *(u16 *)(obj + 0x3E) = 1;
    }
}

