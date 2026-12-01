#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
extern u8 racerTimerFlags[];
extern u8 lastMaterial;

/* Appends a primitive colour taken from racerTimerFlags for the racer, then an 0xB6 command, to the display list at *gfxp, and marks lastMaterial as unset. */ void func_8013DCBC(u32 **gfxp, s32 racerId) {
    u32 *primCmd;
    u32 *modeCmd;

    primCmd = *gfxp;
    *gfxp = primCmd + 2;
    primCmd[0] = 0xFA000000;
    primCmd[1] = racerTimerFlags[(racerId & 0xFFFF) * 0x64] | ~0xFF;
    modeCmd = *gfxp;
    *gfxp = modeCmd + 2;
    modeCmd[0] = 0xB6000000;
    modeCmd[1] = 1;
    lastMaterial = 0xFF;
}

