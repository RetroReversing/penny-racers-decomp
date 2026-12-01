#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_8011F2F0[];
extern u8 D_8011F2FD[];

/* Advances one effect object: applies velocity and damping, fades its scale, and marks it for release when its timer runs out. */ void func_8016410C(s32 objId) {
    u8 *effect;
    s32 slot;

    slot = (objId & 0xFFFF) * 100;
    effect = D_8011F2F0 + slot;
    *(f32 *)(effect + 0x44) = *(f32 *)(effect + 0x44) * 0.9f;
    *(f32 *)(effect + 0x48) = *(f32 *)(effect + 0x48) * 0.9f;
    *(f32 *)(effect + 0x4C) = *(f32 *)(effect + 0x4C) * 0.9f;
    *(f32 *)(effect + 0x18) = *(f32 *)(effect + 0x18) + *(f32 *)(effect + 0x44);
    *(f32 *)(effect + 0x1C) = *(f32 *)(effect + 0x1C) + *(f32 *)(effect + 0x48);
    *(f32 *)(effect + 0x20) = *(f32 *)(effect + 0x20) + *(f32 *)(effect + 0x4C);
    *(f32 *)(effect + 0x30) = (1.0f - *(f32 *)(effect + 0x30)) * 0.2f + *(f32 *)(effect + 0x30);
    *(f32 *)(effect + 0x34) = (1.0f - *(f32 *)(effect + 0x34)) * 0.2f + *(f32 *)(effect + 0x34);
    *(f32 *)(effect + 0x38) = (1.0f - *(f32 *)(effect + 0x38)) * 0.2f + *(f32 *)(effect + 0x38);
    effect[0xC] = effect[0xC] - 8;
    if (effect[0xC] < 9) {
        D_8011F2FD[slot] = 2;
    }
}

