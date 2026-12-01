#include "decompdecomp_sync_461454c3d42fc01f8e99.h"
#line 1 "func.c"
f32 sqrtf(f32);
void approxAtan2(f32, f32);

/* Normalizes the vector from (fromX,fromY,fromZ) to (toX,toY,toZ) and passes its x/z parts to approxAtan2; the angle is discarded in this build. */ void func_801FA240(f32 toX, f32 toY, f32 toZ, f32 fromX, f32 fromY, f32 fromZ) {
    f32 delta[3];
    f32 dist;
    f32 invDist;
    delta[0] = toX - fromX;
    delta[1] = toY - fromY;
    delta[2] = toZ - fromZ;
    dist = sqrtf(delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2]);
    if (dist != 0.0f) {
        invDist = 1.0f / dist;
        delta[0] = invDist * delta[0];
        delta[1] = invDist * delta[1];
        delta[2] = invDist * delta[2];
        approxAtan2(delta[0], delta[2]);
    }
}

