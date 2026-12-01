#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to guMtxL2F in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Converts a 4x4 fixed-point matrix (integer and fraction halves packed per word) into floats, scaling by 1/65536. */ void guMtxL2F(f32 *mtxF, s32 *mtxFixed)
{
    volatile s32 sp0;
    volatile s32 sp4;
    s32 row;
    s32 col;
    s32 fixedA;
    s32 fixedB;
    s32 *intWords;
    u16 *fractions;
    f32 *dest;

    fractions = (u16 *) ((char *) mtxFixed + 0x20);
    row = 0;
    intWords = mtxFixed;
    do {
        col = 0;
        dest = mtxF;
        do {
            fixedA = (*intWords & 0xFFFF0000) | fractions[0];
            sp0 = fixedA;
            fixedB = ((*intWords << 0x10) & 0xFFFF0000) | fractions[1];
            sp4 = fixedB;
            dest[0] = (f32) fixedA * 0.000015258789f;
            dest[1] = (f32) fixedB * 0.000015258789f;
            col += 1;
            fractions += 2;
            intWords += 1;
            dest += 2;
        } while (col < 2);
        row += 1;
        mtxF += 4;
    } while (row < 4);
}

