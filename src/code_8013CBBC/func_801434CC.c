#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
typedef struct EffectSlot {
    u8 pad00[0xC];
    u8 timer;
    u8 state;
    u8 pad0E[0xA];
    f32 x;
    f32 y;
    f32 z;
    u8 pad24[0x1C];
    u16 type;
    u8 pad42[0x2];
    f32 vx;
    f32 vy;
    f32 vz;
    u8 pad50[0x14];
} EffectSlot;

extern EffectSlot D_8011F2F0[];
extern u8 D_8011F2FD[];

/* Advances effect slot `index` by one frame: damps its horizontal and depth velocity, applies gravity scaled by its type, moves it, and once its timer runs low marks it as fading (state 2). */
void func_801434CC(s32 index) {
    EffectSlot *fx;

    fx = &D_8011F2F0[(u16) index];
    fx->vx *= 0.95f;
    fx->vy -= (f32) fx->type * 0.1f;
    fx->vz *= 0.95f;
    fx->x += fx->vx;
    fx->y += fx->vy;
    fx->z += fx->vz;
    fx->timer -= 0xA;
    if (fx->timer < 0xFU) {
        D_8011F2FD[(u16) index * 0x64] = 2;
    }
}
