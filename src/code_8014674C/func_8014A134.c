#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
extern f32 D_8011F308[];
extern f32 sPrimColorG[];
extern f32 slotOffsetZ[];

/* Moves one slot's X, Y and Z values a 1/frames step toward the target slot's values, once per call. */
void func_8014A134(u16 targetSlot, u16 slot, s32 frames) {
    s32 k = slot * 100;
    s32 i = targetSlot * 100;
    *(f32 *)((u8 *)D_8011F308 + k) += (*(f32 *)((u8 *)D_8011F308 + i) - *(f32 *)((u8 *)D_8011F308 + k)) / (f32)frames;
    *(f32 *)((u8 *)sPrimColorG + k) += (*(f32 *)((u8 *)sPrimColorG + i) - *(f32 *)((u8 *)sPrimColorG + k)) / (f32)frames;
    *(f32 *)((u8 *)slotOffsetZ + k) += (*(f32 *)((u8 *)slotOffsetZ + i) - *(f32 *)((u8 *)slotOffsetZ + k)) / (f32)frames;
}

