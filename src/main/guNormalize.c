#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to guNormalize in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* Scales the vector (x, y, z) in place to unit length. */
/* Scales the vector (x, y, z) in place to unit length. */ void guNormalize(f32 *x, f32 *y, f32 *z) {
    f32 vx;
    f32 vy;
    f32 vz;
    f32 invLength;

    vx = *x;
    vy = *y;
    vz = *z;
    invLength = 1.0f / sqrtf((vx * vx) + (vy * vy) + (vz * vz));
    *x *= invLength;
    *y *= invLength;
    *z *= invLength;
}

