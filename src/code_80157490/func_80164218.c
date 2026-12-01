#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_8011F2F0;
extern u8 D_8011F2FD;

/* Advances one effect object: applies velocity and damping, eases its extra fields toward 1, and releases it when its timer runs out. */ void func_80164218(s32 objId) {
    s32 offset;
    u8 *obj;

    offset = (objId & 0xFFFF) * 0x64;
    obj = &D_8011F2F0 + offset;
    *(f32 *)(obj + 0x44) = *(f32 *)(obj + 0x44) * 0.9f;
    *(f32 *)(obj + 0x48) = *(f32 *)(obj + 0x48) * 0.9f;
    *(f32 *)(obj + 0x4C) = *(f32 *)(obj + 0x4C) * 0.9f;
    *(f32 *)(obj + 0x18) = *(f32 *)(obj + 0x18) + *(f32 *)(obj + 0x44);
    *(f32 *)(obj + 0x1C) = *(f32 *)(obj + 0x1C) + *(f32 *)(obj + 0x48);
    *(f32 *)(obj + 0x20) = *(f32 *)(obj + 0x20) + *(f32 *)(obj + 0x4C);
    *(f32 *)(obj + 0x30) = (1.0f - *(f32 *)(obj + 0x30)) * 0.1f + *(f32 *)(obj + 0x30);
    *(f32 *)(obj + 0x34) = (1.0f - *(f32 *)(obj + 0x34)) * 0.1f + *(f32 *)(obj + 0x34);
    *(f32 *)(obj + 0x38) = (1.0f - *(f32 *)(obj + 0x38)) * 0.1f + *(f32 *)(obj + 0x38);
    obj[0xC] = obj[0xC] - 0xA;
    if (obj[0xC] < 0xF) {
        *(&D_8011F2FD + offset) = 2;
    }
}

