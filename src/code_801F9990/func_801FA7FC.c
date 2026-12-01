#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 __cosf(f32);
f32 __sinf(f32);
s32 guMtxF2L(f32 *, s32);
extern f32 D_801FB2B4;

/* Builds a 4x4 rotation matrix from X, Y and Z angles in degrees (applied Z, then Y, then X) and writes it to the Mtx at dest in fixed point. */
/* Builds a 4x4 rotation matrix from X, Y and Z angles in degrees and writes it to the Mtx at dest in fixed point. */ void func_801FA7FC(s32 dest, f32 rotX, f32 rotY, f32 rotZ)
{
    f32 rot[4][4];
    f32 sinX, cosX, sinY, cosY, sinZ, cosZ;

    rotX *= D_801FB2B4;
    rotY *= D_801FB2B4;
    rotZ *= D_801FB2B4;
    sinX = __sinf(rotX);
    cosX = __cosf(rotX);
    sinY = __sinf(rotY);
    cosY = __cosf(rotY);
    sinZ = __sinf(rotZ);
    cosZ = __cosf(rotZ);
    rot[0][0] = cosY * cosZ - sinX * sinY * sinZ;
    rot[0][1] = cosY * sinZ + sinX * sinY * cosZ;
    rot[0][2] = -cosX * sinY;
    rot[0][3] = 0.0f;
    rot[1][0] = -cosX * sinZ;
    rot[1][1] = cosX * cosZ;
    rot[1][2] = sinX;
    rot[1][3] = 0.0f;
    rot[2][0] = sinY * cosZ + sinX * cosY * sinZ;
    rot[2][1] = sinY * sinZ - sinX * cosY * cosZ;
    rot[2][2] = cosX * cosY;
    rot[2][3] = 0.0f;
    rot[3][0] = 0.0f;
    rot[3][1] = 0.0f;
    rot[3][2] = 0.0f;
    rot[3][3] = 1.0f;
    guMtxF2L(&rot[0][0], dest);
}
