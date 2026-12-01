#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 __sinf(f32);
s32 liftCopyFlags(s32);
extern u8 D_8016D8C0[];
extern u8 D_8016D8C4[];
extern u8 D_8016D8C8[];
extern f64 D_80183840;
extern f64 D_80183848;
extern u8 D_802B2784[];

/* Steps the two wobble phases by their per-slot increments, wrapping at 360, then writes the scaled sine offsets for the slot. */ void func_80157BBC(s32 slot)
{
    s32 i;
    f32 wave;
    f64 k1;
    f64 k2;
    u16 *pa;
    u16 *pb;

    liftCopyFlags(slot & 0xFFFF);
    for (i = 0; i < 2; i++) {
        u16 *phasePtr = (u16 *)(D_8016D8C0 + i * 2);
        u16 *stepPtr = (u16 *)(D_8016D8C8 + i * 2);
        s32 sum = *phasePtr + *stepPtr;
        *phasePtr = sum;
        if (*phasePtr >= 0x169) {
            *phasePtr = sum - 0x168;
        }
    }
    i = 0;
    pa = (u16 *)D_8016D8C0;
    k1 = D_80183840;
    k2 = D_80183848;
    pb = (u16 *)D_8016D8C4;
    for (i = 0; i < 2; i++) {
        s32 outOffset = (i + 2) * 16;
        wave = __sinf((f32)((((f64)pa[i]) * k1) / k2));
        *(s16 *)(D_802B2784 + outOffset) = (s16)((s32)(wave * (f32)pb[i]));
    }
}

