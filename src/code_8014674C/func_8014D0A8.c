#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern u8 lastMaterial;

/* Appends a combine-mode setup and a fill colour taken from racerTimerFlags for the racer to the display list at *gfxp, then marks lastMaterial as unset. */ void func_8014D0A8(u32 **gfxp, u16 racerId)
{
    u32 *cmd1;
    u32 *cmd0;
    u32 flagOffset;

    cmd0 = *gfxp;
    *gfxp = cmd0 + 2;
    cmd0[0] = 0xB6000000;
    cmd0[1] = 0x2000;
    cmd1 = *gfxp;
    *gfxp = cmd1 + 2;
    cmd1[0] = 0xFA000000;
    flagOffset = (racerId & 0xFFFF) * 100;
    cmd1[1] = racerTimerFlags[flagOffset] | 0xFFFF6400;
    lastMaterial = 0xFF;
}

