#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
s32 loadColorPalette(u16, void *, u8, u8);
extern u8 sCarSlots[];
extern u8 D_8011F2F0[];
extern u8 D_8011F304[];
extern u8 D_80238D24[];
extern u8 D_80238D30[];
extern u8 D_80238D34[];
extern u8 D_80238D38[];
extern u8 D_80238D3C[];
extern u8 D_80238D40[];
extern u8 D_80238D44[];

/* Initialises one car slot (376-byte entries in sCarSlots) from a track setup record: sets its state, runs loadColorPalette on its data, then fills the 7 per-racer rows (stride 0x64 in D_8011F2F0) from the D_80238D24 tables. */
void func_8013DE3C(void *record)
{
    u8 *slot;
    u8 *row;
    u8 *rowData;
    s32 i;
    s32 temp_v1_2;
    u16 temp_v1_16;
    s32 off;

    slot = sCarSlots + *(u16 *)((u8 *)record + 4) * 0x178;
    *(u16 *)slot = 6;
    slot[0x170] = 0;
    temp_v1_16 = *(u16 *)slot;
    loadColorPalette(*(u16 *)(D_8011F304 + *(u16 *)((u8 *)record + 2) * 0x64), (u8 *)record + 0x210, slot[1], (slot + temp_v1_16)[0x16A]);

    i = 1;
    do {
        row = D_8011F2F0 + (*(u16 *)((u8 *)record + 2) + (i & 0xFFFF)) * 0x64;
        temp_v1_2 = i & 0xFFFF;
        rowData = *(u8 **)(row + 0x50);
        off = temp_v1_2 * 0x34;
        *(s32 *)(rowData + 4) = *(s32 *)(D_80238D24 + off);
        *(f32 *)(row + 0x18) = *(f32 *)(D_80238D30 + off);
        *(f32 *)(row + 0x1C) = *(f32 *)(D_80238D34 + off);
        *(f32 *)(row + 0x20) = *(f32 *)(D_80238D38 + off);
        *(f32 *)(row + 0x24) = *(f32 *)(D_80238D3C + off);
        *(f32 *)(row + 0x28) = *(f32 *)(D_80238D40 + off);
        *(f32 *)(row + 0x2C) = *(f32 *)(D_80238D44 + off);
        i = i + 1;
    } while ((u32)(i & 0xFFFF) < 8U);
}
