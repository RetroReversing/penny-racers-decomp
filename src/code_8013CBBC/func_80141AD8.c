#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_8011F2F0[];
extern u8 D_8011F2FD[];

/* Grows a smoke puff's scale toward 8 with easing, damps its velocity, moves it, fades its alpha by 10 and marks it done below 15. */ void func_80141AD8(s32 entIndex) {
    f32 prevScale;
    f32 scale;
    s32 entOffset;
    u8 *ent;

    entOffset = (entIndex & 0xFFFF) * 0x64;
    ent = D_8011F2F0 + entOffset;
    prevScale = *(f32 *)(ent + 0x30);
    scale = ((8.0f - (*(f32 *)(ent + 0x30))) * 0.2f) + (*(f32 *)(ent + 0x30));
    *(f32 *)(ent + 0x30) = scale;
    *(f32 *)(ent + 0x38) = scale;
    *(f32 *)(ent + 0x34) = scale;
    *(f32 *)(ent + 0x44) = *(f32 *)(ent + 0x44) * 0.9f;
    *(f32 *)(ent + 0x48) = *(f32 *)(ent + 0x48) * 0.9f;
    *(f32 *)(ent + 0x4C) = *(f32 *)(ent + 0x4C) * 0.9f;
    *(f32 *)(ent + 0x18) = *(f32 *)(ent + 0x18) + *(f32 *)(ent + 0x44);
    *(f32 *)(ent + 0x1C) = *(f32 *)(ent + 0x1C) + *(f32 *)(ent + 0x48);
    *(f32 *)(ent + 0x20) = *(f32 *)(ent + 0x20) + *(f32 *)(ent + 0x4C);
    ent[0xC] = ent[0xC] - 0xA;
    if (ent[0xC] < 0xF) {
        D_8011F2FD[entOffset] = 2;
    }
}

