#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 D_8011F2F0[];
void resolveTrackCollision(void *, u8 *, f32, f32, s32, s32, f32, f32, f32, s32);

/* Sweeps an object's move vector (dx, dy, dz) from (x, y, z) against the track section picked by the probe's index, with a 12-unit radius. */ void func_80129BAC(void *probe, f32 x, s32 y, s32 z, f32 dx, f32 dy, f32 dz)
{
    resolveTrackCollision(probe, D_8011F2F0 + (*(u16 *)((u8 *)probe + 4) * 100), 12.0f, x, y, z, dx, dy, dz, 0);
}

