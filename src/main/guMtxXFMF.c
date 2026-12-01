#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* Transforms the point (x, y, z) by the 4x4 float matrix m, writing the transformed x, y, z to *outX, *outY, *outZ. */
void guMtxXFMF(f32 *m, f32 x, f32 y, f32 z, f32 *outX, f32 *outY, f32 *outZ) {
    *outX = (m[0] * x) + (m[4] * y) + (m[8] * z) + m[12];
    *outY = (m[1] * x) + (m[5] * y) + (m[9] * z) + m[13];
    *outZ = (m[2] * x) + (m[6] * y) + (m[10] * z) + m[14];
}
