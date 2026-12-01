#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_8011F2F0[];
extern f64 D_8021E0C8;
extern f64 D_8021E0D0;
f32 __cosf(f32);

/* Advances a racer's wobble angle by 1 degree per frame and sets its sway offset to cos(angle) * 30; a racer whose first byte is 0 starts at 180 degrees. */ /* Advances a racer's wobble angle by 1 degree per frame and sets its sway offset to cos(angle) * 30; the first call for a racer starts it at 180 degrees for racer 0. */ void func_80219A60(u16 racerIndex) {
    u8 *racer;
    f32 angle;

    racer = D_8011F2F0 + racerIndex * 100;
    if (*(u16 *)(racer + 0x3E) == 0) {
        *(f32 *)(racer + 0x48) = *(f32 *)(racer + 0x24);
        if (racer[0] == 0) {
            *(f32 *)(racer + 0x44) = 180.0f;
        }
        *(u16 *)(racer + 0x3E) = 1;
    }
    angle = *(f32 *)(racer + 0x44) + 1.0f;
    *(f32 *)(racer + 0x44) = angle;
    if (angle > 360.0f) {
        *(f32 *)(racer + 0x44) = angle - 360.0f;
    }
    *(f32 *)(racer + 0x2C) = __cosf((f32)((*(f32 *)(racer + 0x44) * D_8021E0C8) / D_8021E0D0)) * 30.0f;
    racer[0] = racer[0] + 1;
}

