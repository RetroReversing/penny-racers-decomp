#include "decompdecomp_sync_16e118f9d541e37fa1c8.h"
#line 1 "func.c"
extern void dmaRomToRam(void *, void *, s32);
extern void setupRaceStage(s32, s32);
extern u8 D_1B0E50[];
extern u8 D_1F9030[];
extern s32 D_801CA134;
extern u8 D_8021E1A3;
extern u8 segmentRamStart[];

/* Copies the stage segment from ROM into RAM, then sets up the stage for the current player count. */
void func_8022E6F4(void) {
    dmaRomToRam(D_1B0E50, segmentRamStart, D_1F9030 - D_1B0E50);
    setupRaceStage(D_801CA134, (D_8021E1A3 + 1) & 0xFF);
}
