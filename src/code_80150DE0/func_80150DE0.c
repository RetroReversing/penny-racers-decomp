#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern void liftCopyFlags(s32);
extern f32 D_8011F31C;
extern f64 D_80183790;

/* Copies lift flags for this object, then lowers its float field by 0.5 per call. */ void func_80150DE0(s32 objIndex) {
    s32 index = objIndex & 0xFFFF;
    s32 recordOffset;

    liftCopyFlags(index);
    recordOffset = index * 0x64;
    *(f32 *)((char *)&D_8011F31C + recordOffset) = (f32)((f64)*(f32 *)((char *)&D_8011F31C + recordOffset) - D_80183790);
}

