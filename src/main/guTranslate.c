#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* adapted from similar verified C in guScale in PENNY RACERS (matched), with its names changed by decompdecomp */
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

/* Builds a translation matrix from x, y, z and writes it to the fixed-point Mtx at mtx. */ void guTranslate(void *mtx, f32 x, f32 y, f32 z)
{
    f32 matF[4][4];
    f32 *elems;

    elems = &matF[0][0];
    guMtxIdentF(elems);
    elems[12] = x;
    elems[13] = y;
    elems[14] = z;
    guMtxF2L(elems, mtx);
}

