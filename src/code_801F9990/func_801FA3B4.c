#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Returns where segment (x0,y0)-(x1,y1) crosses the segment starting at (x2,y2) with direction (dx,dy); 0.5 when parallel or degenerate. */ f32 func_801FA3B4(f32 x0, f32 y0, f32 x1, f32 y1, f32 x2, f32 y2, f32 dx, f32 dy) {
    f32 denom;

    dx = dx - x2;
    dy = dy - y2;
    if (dx == 0.0f) {
        if (x0 == x1) {
        half:
            return 0.5f;
        }
        y1 = x2 - x0;
        if (y1 == 0.0f) {
            goto half;
        }
        return y1 / (x1 - x0);
    }
    if (dy == 0.0f) {
        if (x0 != x1) {
            goto half;
        }
        do { y2 = y2 - y0; } while (0);
        if (y2 == 0.0f) {
            goto half;
        }
        denom = y1 - y0;
        goto divide;
    }
    dx = 1.0f / dx;
    dy = 1.0f / dy;
    y2 = (y0 - y2) * dy;
    y2 = y2 - ((x0 - x2) * dx);
    denom = (x1 - x0) * dx;
    do { do { do { y1 = y1 - y0; } while (0); } while (0); } while (0);
    y1 = y1 * dy;
    denom = denom - y1;
divide:
    return y2 / denom;
}

