#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
f32 __cosf(f32);
extern u32 oscFrameCounter;
extern f64 TWO_PI_F64;
/* Returns a smooth 0..amplitude oscillation with the given period in seconds (30 fps), advancing a shared frame counter; restart resets the counter first. */ s32 func_80205D48(f32 amplitude, f32 periodSec, u8 restart) {
    f32 result;
    f32 offset;

    if (restart == 0) {
        oscFrameCounter = 0;
    }
    result = amplitude / 2.0f;
    offset = -__cosf(TWO_PI_F64 / (periodSec * 30.0f) * oscFrameCounter) * result;
    offset += result;
    result = offset;
    oscFrameCounter++;
    return result;
}

