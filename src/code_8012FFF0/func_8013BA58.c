#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_8011F2FD[];
extern u8 D_8011F308[];
extern u8 sPrimColorG[];
extern u8 racerBaseHeights[];

/* Steps a racer's height down toward its base height; once it reaches the base, sets its state byte to 2. */ void func_8013BA58(s32 racerIndex) {
    s32 racerOffset = (racerIndex & 0xFFFF) * 100;

    if (*(f32 *)(racerBaseHeights + racerOffset) < *(f32 *)(sPrimColorG + racerOffset)) {
        *(f32 *)(sPrimColorG + racerOffset) = *(f32 *)(sPrimColorG + racerOffset) - 3.0f;
        *(f32 *)(D_8011F308 + racerOffset) = *(f32 *)(D_8011F308 + racerOffset) - 1.0f;
    } else {
        D_8011F2FD[(racerIndex & 0xFFFF) * 100] = 2;
    }
}

