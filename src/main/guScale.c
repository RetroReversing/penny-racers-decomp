#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

/* Builds a scale matrix from x, y and z and writes it to out as a fixed-point Mtx. */ void guScale(void *out, f32 x, f32 y, f32 z)
{
    f32 floatMtx[4][4];
    f32 *elems;

    elems = &floatMtx[0][0];
    guMtxIdentF(elems);
    elems[0] = x;
    elems[5] = y;
    elems[10] = z;
    elems[15] = 1.0f;
    guMtxF2L(elems, out);
}

