#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern s16 D_80126FF0;
extern s16 D_80126FF4;
extern u16 objListHead;
extern s16 D_8011F300;
extern s16 D_8011F302;
extern s16 D_8011F2F1;
extern s16 D_80126F9C;

/* Resets the object pool: 0x140 entries of 100 bytes each, with prev/next
 * indices at offsets 0x0F/0x11 of each entry. The free list is linked through
 * all entries, and D_80126F9C is set up as the end entry. */
void func_800DE2E0(void) {
    s32 index;
    u32 offset;

    D_80126FF0 = 0x140;
    D_80126FF4 = 0;
    objListHead = 0xFFFF;
    *(u16 *)((u8 *)&D_8011F300 + 0) = 0xFFFF;
    *(u16 *)((u8 *)&D_8011F300 + 2) = 1;
    *(u8 *)((u8 *)&D_8011F300 - 0xF) = 0;
    index = 1;
    do {
        offset = (((index * 2 + index) << 3) + index) * 4;
        *(u16 *)((u8 *)&D_8011F300 + offset) = index - 1;
        *(u16 *)((u8 *)&D_8011F302 + offset) = index + 1;
        *(u8 *)((u8 *)&D_8011F2F1 + offset) = 0;
        index = index + 1;
    } while (index < 0x13F);
    *(u16 *)((u8 *)&D_80126F9C + 0) = 0x13E;
    *(u16 *)((u8 *)&D_80126F9C + 2) = 0xFFFF;
    *(u8 *)((u8 *)&D_80126F9C - 0xF) = 0;
}
