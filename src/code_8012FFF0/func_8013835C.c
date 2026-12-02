#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct { u16 pad0; u16 size[4]; u8 padA[0xE]; f32 pos[3]; f32 rot[3]; f32 x30; u8 pad34[4]; f32 x38; u8 pad3C[8]; f32 vel[3]; u8 pad50[0x14]; } Obj;
typedef struct { u8 pad0[0x7D0]; u16 obj; u8 pad[0x11E]; } Car;
typedef struct { u8 x0; u8 flag; u8 pad2[2]; u16 obj; u8 pad6[6]; f32 y; u8 pad10[4]; f32 nx; f32 ax; f32 az; u8 pad20[0x28]; } Hit;
extern Obj D_8011F2F0[];
extern Car sCars[];
void sweepObjectAgainstTrackWide(void *, f32, f32, f32, f32, f32, f32);
f32 approxAtan(f32);
f32 approxAtan2(f32, f32);
f32 sqrtf(f32);

/* Keeps this object attached to its parent object (vel[0]): sweeps the track under the parent, copies its size and rotation, and sets the height and slope from the hit; with no hit it copies the parent's height and marks the size flag. */ void func_8013835C(u16 objIndex) {
    Hit trackHit;
    s32 k;
    Obj *o;
    f32 slopeX;
    f32 v;

    trackHit.obj = sCars[(s32) D_8011F2F0[objIndex].vel[1]].obj;
    sweepObjectAgainstTrackWide(&trackHit, D_8011F2F0[(u16) D_8011F2F0[objIndex].vel[0]].pos[0], D_8011F2F0[(u16) D_8011F2F0[objIndex].vel[0]].pos[1], D_8011F2F0[(u16) D_8011F2F0[objIndex].vel[0]].pos[2], 0.0f, -40.0f, 0.0f);
    D_8011F2F0[objIndex].pos[0] = D_8011F2F0[(u16) D_8011F2F0[objIndex].vel[0]].pos[0] + 0.5f;
    D_8011F2F0[objIndex].pos[2] = D_8011F2F0[(u16) D_8011F2F0[objIndex].vel[0]].pos[2] - 0.5f;
    if (trackHit.flag != 0) {
        for (k = 0; k < 4; k++) {
            D_8011F2F0[objIndex].size[k] = D_8011F2F0[(u16) D_8011F2F0[objIndex].vel[0]].size[k];
        }
        D_8011F2F0[objIndex].pos[1] = trackHit.y;
        D_8011F2F0[objIndex].rot[1] = D_8011F2F0[(u16) D_8011F2F0[objIndex].vel[0]].rot[1];
        slopeX = -trackHit.nx;
        D_8011F2F0[objIndex].rot[2] = approxAtan(slopeX / sqrtf(1.0f - slopeX * slopeX)) * 360.0f / 6.28f;
        D_8011F2F0[objIndex].rot[0] = approxAtan2(trackHit.az, trackHit.ax) * 360.0f / 6.28f;
        o = &D_8011F2F0[objIndex]; D_8011F2F0[objIndex].x30 = o->x38 = D_8011F2F0[objIndex].vel[2] * ((40.0f - (D_8011F2F0[(u16) D_8011F2F0[objIndex].vel[0]].pos[1] - D_8011F2F0[objIndex].pos[1])) / 40.0f);
    } else {
        for (k = 0; k < 4; k++) {
            D_8011F2F0[objIndex].size[k] |= 0x20;
        }
        D_8011F2F0[objIndex].pos[1] = D_8011F2F0[(u16) D_8011F2F0[objIndex].vel[0]].pos[1];
        D_8011F2F0[objIndex].x30 = D_8011F2F0[objIndex].x38 = D_8011F2F0[objIndex].vel[2];
    }
}

