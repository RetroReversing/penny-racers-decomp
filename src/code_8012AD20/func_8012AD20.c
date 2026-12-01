#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern u8 D_8011F34C[];
extern void *D_80237F90[];

/* Records palette as the buffer for a slot, then copies 16 colours from the selected palette set/index into it. */ void func_8012AD20(s32 slot, u16 *palette, s32 paletteSet, s32 paletteIndex) {
    s32 i;

    *(u16 **)&D_8011F34C[(slot & 0xFFFF) * 0x64] = palette;
    i = 0;
    do {
        palette[i] = ((u16 *)((void **)D_80237F90[paletteSet & 0xFF])[paletteIndex & 0xFF])[i];
        i += 1;
    } while (i < 0x10);
}

