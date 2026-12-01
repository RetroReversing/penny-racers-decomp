#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern char D_8011F2F0[];
extern u8 D_80190CA8;
extern s8 D_80190CAE;
extern u8 D_80190CB2;
extern char D_8021C841[];

/* Steps a racer record through its entry states: drops it into place, then counts its height down. */ void func_8021A214(s32 racerIdx) {
    f32 newHeight;
    u16 state;
    u8 *rec;

    rec = (u8 *)(D_8011F2F0 + (racerIdx & 0xFFFF) * 0x64);
    state = *(u16 *)(rec + 0x3E);
    switch (state) {
    case 0:
        if (D_80190CB2 != 0) {
            *(f32 *)(rec + 0x18) = (f32)*(u8 *)(D_8021C841 + (*rec * 2));
        }
        *(u16 *)(rec + 0x3E) = 0x10;
        return;
    case 16:
        if (*(f32 *)(rec + 0x1C) < 225.0f) {
            D_80190CAE = 0;
            *(u16 *)(rec + 0x3E) = 0x11;
        }
        /* fallthrough */
    case 17:
        if (!(D_80190CA8 & 3)) {
            newHeight = *(f32 *)(rec + 0x1C) - 1.0f;
            *(f32 *)(rec + 0x1C) = newHeight;
            if (newHeight < 0.0f) {
                *(s8 *)(rec + 0xD) = 4;
            }
        }
        return;
    }
}

