#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern f64 D_801FB2C0;
extern f64 D_801FB2C8;
extern f64 D_801FB2D0;
extern f64 D_801FB2D8;
extern f64 D_801FB2E0;

/* Approximates atan(x) with a 24-term continued fraction; |x| > 1 uses pi/2 - atan(1/x). */
f32 func_801F9AC0(f32 arg0)
{
    f32 x;
    s32 sign;
    f64 series;
    s32 term;

    x = arg0;
    if (x > 1.0f) {
        sign = 1;
        x = 1.0f / x;
    } else if (x < -1.0f) {
        sign = -1;
        x = 1.0f / x;
    } else {
        sign = 0;
    }
    series = 0.0;
    for (term = 24; term > 0; term--) {
        f32 t;
        t = (f32) (term * term) * x * x;
        series = (f64) t / ((f64) (2 * term + 1) + series);
    }
    if (sign > 0) {
        return (f32) (D_801FB2C8 - ((f64) x / (series + D_801FB2C0)));
    }
    else if (sign < 0) {
        return (f32) (D_801FB2E0 - ((f64) x / (series + D_801FB2D8)));
    }
    else {
        return (f32) ((f64) x / (series + D_801FB2D0));
    }
}
