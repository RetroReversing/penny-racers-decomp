#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern f64 D_8004A438;
extern f64 D_8004A440;
extern f64 D_8004A448;
extern f64 D_8004A450;

/* Splits a position in [rangeMin, rangeMax] across segmentCount segments: returns the segment index and stores a 16-bit fraction in outFraction; a zero count returns a sentinel. */ s16 func_8002E9A4(f64 rangeMin, f64 rangeMax, s32 segmentCount, u16 *outFraction)
{
    f64 segmentScale;
    f64 scaledPos;
    f64 roundedPos;
    f64 fracScaled;
    s32 segIndex;
    s32 nextIndex;
    s32 t;
    s16 result;

    if (segmentCount == 0) {
        if (rangeMin <= rangeMax) {
            *outFraction = 0xFFFF;
            return 0x7FFF;
        }
        *outFraction = 0;
        return 0;
    }
    segmentScale = D_8004A438 / (f64) segmentCount;
    if (rangeMax < D_8004A438) {
        rangeMax = D_8004A438;
    }
    if (rangeMin <= 0.0) {
        rangeMin = D_8004A438;
    }
    scaledPos = ((rangeMax - rangeMin) * segmentScale) * D_8004A440;
    segIndex = (s32) scaledPos;
    roundedPos = (scaledPos - (f64) (s16) segIndex) + D_8004A438;
    nextIndex = (s32) roundedPos;
    fracScaled = (roundedPos - (f64) (s16) nextIndex) * D_8004A448;
    segIndex--;
    result = (s16) (segIndex + nextIndex);
    *outFraction = (u32) fracScaled;
    return result;
}

