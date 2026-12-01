#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Evaluates a piecewise-linear curve (up to 5 curves, 3 segments each) at xIn, with xIn clamped to at least 10. */ f32 func_80221230(void *state, s32 curveIndex, f32 xIn) {
    f32 *points;
    s32 tableBase;
    s32 pointOffset;
    s32 index;
    f32 xa;
    f32 ya;
    f32 xb;
    f32 yb;
    f32 xc;
    f32 yc;
    f32 result;

    if ((u16) curveIndex >= 5) {
        curveIndex = 4;
    }
    if (xIn < 10.0f) {
        xIn = 10.0f;
    }
    index = (u16) curveIndex;
    curveIndex = index * 6;
    pointOffset = (u16) curveIndex;
    tableBase = *(s32 *) ((char *) state + 0x23C);
    points = (f32 *) (pointOffset * 4 + tableBase);
    ya = points[1];
    yb = points[3];
    yc = points[5];
    xa = points[0];
    xb = points[2];
    xc = points[4];
    if (xIn < xa) {
        result = ya / (xa - xIn);
        if (ya < result) {
            result = ya;
        }
    } else if (xIn < xb) {
        result = (((yb - ya) / (xb - xa)) * (xIn - xa)) + ya;
    } else if (xIn < xc) {
        result = (((yc - yb) / (xc - xb)) * (xIn - xb)) + yb;
    } else {
        result = yc;
    }
    return result;
}

