#include "decompdecomp_sync_8e97415cd29f22d6593e.h"
#line 1 "func.c"
/* Returns the signed difference from fromAngle to toAngle in degrees, wrapped into the -180..180 range. */ f32 func_801F9BE8(f32 fromAngle, f32 toAngle) {
    f32 delta;

    delta = toAngle - fromAngle;
    if (delta > 0.0f) {
        if (delta > 180.0f) {
            goto block_6;
        }
    } else {
        if (-delta > 180.0f) {
block_6:
            if (delta > 0.0f) {
                delta -= 360.0f;
            } else {
                delta += 360.0f;
            }
        }
    }
    return delta;
}

