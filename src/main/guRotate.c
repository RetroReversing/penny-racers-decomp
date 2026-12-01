#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* identical to guRotate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
f32 __cosf(f32);
typedef struct { f32 m[4][4]; } Mtx;
extern f32 kDegToRad;
void guNormalize(f32 *,f32 *,f32 *);
void guMtxIdentF(f32 [4][4]);
void guMtxF2L(f32 [4][4],Mtx *);
f32 __sinf(f32); f32 __cosf(f32);

/* Builds a rotation matrix into m: rotates by angleDeg degrees about the axis (axisX, axisY, axisZ), using Rodrigues' formula. */
void guRotate(Mtx *m, f32 angleDeg, f32 axisX, f32 axisY, f32 axisZ) {
 f32 mf[4][4]; f32 axis_pad[2]; f32 nx, ny, nz; f32 sine, cosine, ab, bc, ca, t; f32 (*p)[4];
 nx = axisX; ny = axisY; nz = axisZ; guNormalize(&nx, &ny, &nz);
 angleDeg = angleDeg * kDegToRad; sine = __sinf(angleDeg); cosine = __cosf(angleDeg);
 t = 1.0f - cosine; ab = (nx * ny) * t; bc = (ny * nz) * t; ca = (nz * nx) * t; p = mf; guMtxIdentF(p); t = nx * nx;
 p[0][0] = t + (cosine * (1.0f - t)); p[2][1] = bc - (nx * sine); p[1][2] = bc + (nx * sine);
 t = ny * ny; p[1][1] = t + (cosine * (1.0f - t)); p[2][0] = ca + (ny * sine); p[0][2] = ca - (ny * sine);
 t = nz * nz; p[2][2] = t + (cosine * (1.0f - t)); p[1][0] = ab - (nz * sine); p[0][1] = ab + (nz * sine); guMtxF2L(p, m);
}
