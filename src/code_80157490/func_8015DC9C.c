#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_8011F2F0[];
extern u8 D_8011F2FD[];
void func_8013E49C(u16);
void setCameraFlyPosition(s32, f32, s32, f32);

/* Per-frame update for a camera fly object (0x64-byte pool entry): life drops by 4, and below 5 it calls func_8013E49C on its target and sets state 2. Each frame it passes a position to setCameraFlyPosition and advances the 0x28 field by 5. */
void func_8015DC9C(s32 flyIndex) {
    s32 idx;
    u8 *obj;
    u8 *sub;
    f32 temp;

    idx = (flyIndex & 0xFFFF) * 100;
    obj = &D_8011F2F0[idx];
    sub = *(u8 **)(obj + 0x60);
    obj[0xC] -= 4;
    if (obj[0xC] < 5) {
        func_8013E49C(*(u16 *)(sub + 0x76));
        D_8011F2FD[idx] = 2;
    }
    temp = *(f32 *)(sub + 0x8) * 0.7f + *(f32 *)(obj + 0x30);
    setCameraFlyPosition(flyIndex & 0xFFFF, temp, *(s32 *)(obj + 0x34), temp);
    *(f32 *)(obj + 0x28) += 5.0f;
}
