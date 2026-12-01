#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; u8 xC; u8 padD[0xB]; f32 pos[3]; f32 rot[3]; u8 pad30[0xE]; u16 state; u8 pad40[0x24]; } Obj;
typedef struct { u8 pad0[2]; u16 obj; u8 pad4[0x7C8]; u8 x7CC[0xA4]; u8 x870; u8 pad871[0x7F]; } Car;
typedef struct { f32 x; f32 y; f32 z; f32 at[3]; f32 up[3]; } Cam;
extern Obj D_8011F2F0[];
extern Car sCars[];
extern Cam savedPoses[];
extern f32 D_80167EB4[];
extern f32 D_80167EA4[];
extern f32 D_80167EC4[];
f32 __sinf(f32);
f32 __cosf(f32);
f32 sqrtf(f32);
f32 approxAtan2(f32, f32);
void updateRouteFlags(void *, s32, u8);
void guRotateF(f32 mf[4][4], f32 a, f32 x, f32 y, f32 z);
void guMtxCatF(f32 a[4][4], f32 b[4][4], f32 c[4][4]);
void guMtxXFMF(f32 mf[4][4], f32 x, f32 y, f32 z, f32 *ox, f32 *oy, f32 *oz);

void func_8012FFF0(u16 id) {
    u16 n;
    u16 car;
    u16 obj;
    f32 yaw;
    f32 px;
    f32 py;
    f32 pz;
    f32 rad;
    f32 rx;
    f32 ry;
    f32 rz;
    f32 mb[4][4];
    f32 ma[4][4];
    f32 mc[4][4];
    f32 md[4][4];
    f32 v[3];
    f32 ox;
    f32 oy;
    f32 oz;
    f32 inv;
    f32 pitch;
    f32 dist;
    f32 t;
    f32 t2;
    f32 t3;
    f32 t4;
    f32 ang2;

    n = D_8011F2F0[id].xC;
    car = n / 3;
    obj = sCars[car].obj;
    if (D_8011F2F0[id].state == 0) {
        D_80167EB4[car] = 0.0f;
        D_8011F2F0[id].state = 1;
    }
    D_80167EB4[car] += 0.5f;
    yaw = D_80167EB4[car] + D_8011F2F0[obj].rot[1];
    px = D_8011F2F0[obj].pos[0];
    py = D_8011F2F0[obj].pos[1];
    pz = D_8011F2F0[obj].pos[2];
    if (sCars[car].x870 == 0) {
        savedPoses[n].x = (rad = yaw * 3.14f / 180.0f, t = __sinf(rad) * D_80167EA4[car], t - __sinf(rad) * __sinf(D_80167EC4[car] * 3.14f / 180.0f) * D_80167EA4[car] + px);
        savedPoses[n].y = __sinf(D_80167EC4[car] * 3.14f / 180.0f) * D_80167EA4[car] + py;
        t2 = __cosf(rad) * D_80167EA4[car];
        savedPoses[n].z = t2 - __cosf(rad) * __sinf(D_80167EC4[car] * 3.14f / 180.0f) * D_80167EA4[car] + pz;
    }
    savedPoses[n].at[0] = px;
    savedPoses[n].at[1] = py + 10.0f;
    savedPoses[n].at[2] = pz;
    updateRouteFlags(sCars[car].x7CC, 4, car);
    rx = D_8011F2F0[obj].rot[0];
    ry = D_8011F2F0[obj].rot[1];
    rz = D_8011F2F0[obj].rot[2];
    guRotateF(ma, rx, 1.0f, 0.0f, 0.0f);
    guRotateF(mb, ry, 0.0f, 1.0f, 0.0f);
    guRotateF(mc, rz, 0.0f, 0.0f, 1.0f);
    guMtxCatF(mb, ma, md);
    guMtxCatF(md, mc, md);
    guMtxXFMF(md, 0.0f, 1.0f, 0.0f, &ox, &oy, &oz);
    savedPoses[n - 1].up[0] = savedPoses[n].up[0] = (ox - savedPoses[n].up[0]) * 0.05f + savedPoses[n].up[0];
    savedPoses[n - 1].up[0] = savedPoses[n].up[1] = (oy - savedPoses[n].up[1]) * 0.05f + savedPoses[n].up[1];
    savedPoses[n - 1].up[0] = savedPoses[n].up[2] = (oz - savedPoses[n].up[2]) * 0.05f + savedPoses[n].up[2];
    v[0] = savedPoses[n].at[0] - savedPoses[n].x;
    v[1] = savedPoses[n].at[1] - savedPoses[n].y;
    v[2] = savedPoses[n].at[2] - savedPoses[n].z;
    inv = sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    pitch = 0.0f;
    inv = 1.0f / inv;
    v[0] *= inv;
    v[1] *= inv;
    v[2] *= inv;
    ang2 = approxAtan2(v[2], -v[0]);
    dist = 400.0f;
    savedPoses[n - 1].x = pitch;
    savedPoses[n - 1].y = pitch;
    savedPoses[n - 1].z = pitch;
    t3 = __sinf(ang2) * dist;
        savedPoses[n - 1].at[0] = t3 - __sinf(ang2) * __sinf(pitch) * dist;
    savedPoses[n - 1].at[1] = __sinf(pitch) * dist;
    t4 = __cosf(ang2) * dist;
        savedPoses[n - 1].at[2] = t4 - __cosf(ang2) * __sinf(pitch) * dist;
}

