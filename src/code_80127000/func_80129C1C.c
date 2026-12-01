#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8011F2F0[];
void sweepObjectModelWide(void *, u8 *, f32, f32, s32, f32, f32, f32);

/* Sweeps an object's move vector (dx, dy, dz) from (x, y, z) against the track section picked by the probe's index, with a 30-unit margin. */ void func_80129C1C(void *probe, f32 x, f32 y, s32 z, f32 dx, f32 dy, f32 dz)
{
    sweepObjectModelWide(probe, D_8011F2F0 + (*(u16 *)((u8 *)probe + 4) * 100), x, y, z, dx, dy, dz);
}

