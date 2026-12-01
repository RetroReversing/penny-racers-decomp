#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
void guMtxL2F(f32 *, s32 *);
void guMtxXFMF(void *, f32, f32, f32, f32 *, f32 *, f32 *);
/* Transforms the point (x, y, z) by the fixed-point matrix m, writing the result to *ox, *oy, *oz. */
void guMtxXFML(s32 *m, f32 x, f32 y, f32 z, f32 *ox, f32 *oy, f32 *oz) {
    f32 mf[4][4];
    guMtxL2F(&mf[0][0], m);
    guMtxXFMF(mf, x, y, z, ox, oy, oz);
}

