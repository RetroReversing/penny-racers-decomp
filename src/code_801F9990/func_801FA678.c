#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
f32 func_80033640(f32);
f32 func_80032320(f32);
void guMtxF2L(f32 *, s32);
extern f32 degToRad;

/* Builds a column-major rotation matrix from Euler angles in degrees (applied X, then Y, then Z) and writes it to dst as a fixed-point matrix. */
/* Builds a 4x4 rotation matrix from Euler angles in degrees (X, then Y, then Z) and writes it to dst as a fixed-point matrix via guMtxF2L. */ void func_801FA678(s32 dst, f32 angleX, f32 angleY, f32 angleZ)
{
    f32 mtx[4][4];
    f32 sinX, cosX, sinY, cosY, sinZ, cosZ;
    f32 tmp;

    angleX *= degToRad;
    angleY *= degToRad;
    angleZ *= degToRad;
    sinX = func_80033640(angleX);
    cosX = func_80032320(angleX);
    sinY = func_80033640(angleY);
    cosY = func_80032320(angleY);
    sinZ = func_80033640(angleZ);
    cosZ = func_80032320(angleZ);
    tmp = sinX * sinZ;
    mtx[0][0] = cosY * cosZ + sinY * tmp;
    mtx[0][1] = cosX * sinZ;
    mtx[0][2] = -cosZ * sinY + cosY * tmp;
    mtx[0][3] = 0.0f;
    tmp = cosZ * sinX;
    mtx[1][0] = sinY * tmp - cosY * sinZ;
    mtx[1][1] = cosX * cosZ;
    mtx[1][2] = cosY * tmp + sinY * sinZ;
    mtx[1][3] = 0.0f;
    mtx[2][0] = cosX * sinY;
    mtx[2][1] = -sinX;
    mtx[2][2] = cosX * cosY;
    mtx[2][3] = 0.0f;
    mtx[3][0] = 0.0f;
    mtx[3][1] = 0.0f;
    mtx[3][2] = 0.0f;
    mtx[3][3] = 1.0f;
    guMtxF2L(&mtx[0][0], dst);
}

