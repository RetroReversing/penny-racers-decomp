#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    f32 d;
    f32 e;
    f32 f;
    f32 g;
    f32 h;
    f32 i;
} LookAt;

s32 guLookAt(s32, s32, s32, s32, f32, f32, f32, f32, f32, f32);
s32 guPerspective(s32, u16 *, s32, f32, f32, f32, f32);
extern u8 sRowBoard[];
extern s32 D_8011F060;
extern u8 viewIndex;
extern s32 D_80220E40;
extern LookAt savedPoses[];

/* Appends the perspective and look-at display list commands for the current view to the display list at *dlPtr; the matrix slots are offset by D_8011F060. */
void func_8022026C(void **dlPtr)
{
    u16 perspNorm;
    s32 *dl;
    s32 camIdx;
    s32 mtxOff;
    s32 viewOff;

    viewOff = viewIndex * 0x28;
    camIdx = *(s16 *)(sRowBoard + 0x210C + viewOff);
    mtxOff = camIdx << 6;
    guPerspective(mtxOff + D_8011F060, &perspNorm, D_80220E40,
                  (f32) *(s16 *)(sRowBoard + 0x2114 + viewOff) / (f32) *(s16 *)(sRowBoard + 0x2116 + viewOff),
                  10.0f, 4000.0f, 1.0f);
    dl = *dlPtr;
    *dlPtr = dl + 2;
    dl[0] = 0xBC00000E;
    dl[1] = perspNorm;
    dl = *dlPtr;
    *dlPtr = dl + 2;
    dl[0] = 0x01030040;
    dl[1] = mtxOff + D_8011F060;
    mtxOff += 0x300;
    {
        guLookAt(mtxOff + D_8011F060, savedPoses[camIdx].a, savedPoses[camIdx].b, savedPoses[camIdx].c,
                 savedPoses[camIdx].d, savedPoses[camIdx].e, savedPoses[camIdx].f, savedPoses[camIdx].g,
                 savedPoses[camIdx].h, savedPoses[camIdx].i);
    }
    dl = *dlPtr;
    *dlPtr = dl + 2;
    dl[0] = 0x01010040;
    mtxOff += D_8011F060;
    dl[1] = mtxOff;
}
